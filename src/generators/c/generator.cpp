#include "generator.h"

#include "common/filesystem.h"
#include "common/hash.h"
#include "common/meta.h"
#include "common/parsed_data.h"
#include "common/string_escape.h"
#include "common/strings.h"
#include "generators/c/binding_common.h"
#include "generators/c/module.h"

#include <cppdecl/declarations/data.h>
#include <cppdecl/declarations/parse.h>
#include <cppdecl/declarations/simplify.h>
#include <cppdecl/declarations/to_string.h>

#include <cstdio>
#include <exception>
#include <filesystem>
#include <functional>
#include <iostream>
#include <ranges>
#include <set>
#include <unordered_set>

namespace mrbind::C
{
    Generator::Generator() {}

    Generator::~Generator() {}

    std::optional<std::size_t> Generator::FindCommonGroupIndex(std::size_t a, std::size_t b, std::string *out_error, bool only_allow_input_groups)
    {
        if (out_error)
            *out_error = "";

        if (a == std::size_t(-1))
            return b;
        if (b == std::size_t(-1))
            return a;
        if (a == b)
            return a;

        if (a > b)
            std::swap(a, b); // This helps reduce the number of lookups in `cached_common_group_indices`.

        auto [iter, is_new] = cached_common_group_indices.try_emplace(std::pair(a, b));
        if (!is_new)
            return iter->second;

        // Begin checking possible candidates.

        auto &ret = iter->second;

        // Maybe one of the input groups depends on the other?
        if (!ret && output_groups.at(a).recursive_dep_indices.contains(b))
            ret = a;
        if (!ret && output_groups.at(b).recursive_dep_indices.contains(a))
            ret = b;

        // If we're only allowed to use the input groups, must exit now if we didn't find anything yet.
        if (!ret && only_allow_input_groups)
        {
            if (out_error)
                *out_error = "Neither of the two sub-libraries depends on the other: `" + output_groups.at(a).helper_macro_name_prefix + "` and `" + output_groups.at(b).helper_macro_name_prefix + "`.";
            return ret;
        }

        auto WriteErrorPrefix = [&]
        {
            // Wasn't sure if I should add a trailing newline or not. Decided to add it.
            *out_error = "While trying to find a common sub-library that depends on both `" + output_groups.at(a).helper_macro_name_prefix + "` and `" + output_groups.at(b).helper_macro_name_prefix + "`:\n";
        };

        // Otherwise find a group that depends on both input groups.
        if (!only_allow_input_groups && !ret)
        {
            for (std::size_t i = 0; i < output_groups.size(); i++)
            {
                const OutputGroup &group = output_groups[i];

                if (!group.recursive_dep_indices.contains(a) || !group.recursive_dep_indices.contains(b))
                    continue; // Doesn't depend on both `a` and `b`.

                if (!ret)
                {
                    ret = i; // This is the first match.
                    continue;
                }

                // Check if either the old or the new match subsumes the other, by being its dependency.

                if (group.recursive_dep_indices.contains(*ret))
                    continue; // The old match is better.

                if (output_groups.at(*ret).recursive_dep_indices.contains(i))
                {
                    ret = i; // The new match is better.
                    continue;
                }

                // Neither subsumes the other, complain.
                if (ret)
                {
                    if (out_error)
                    {
                        WriteErrorPrefix();
                        *out_error += "Found at least two candidates, neither of which is a better match than the other (neither is a dependency of the other): `" + output_groups.at(*ret).helper_macro_name_prefix + "` and `" + group.helper_macro_name_prefix + "`.";
                    }
                    ret.reset();
                    return {};
                }
            }
        }

        // Found nothing.
        if (!ret)
        {
            if (out_error)
            {
                WriteErrorPrefix();
                *out_error += "Found no such sublibraries.";
            }
            return {};
        }

        // Success!
        return ret;
    }

    static std::size_t FindGroupIndexForCppdeclEntity(Generator &generator, const auto &entity, const cppdecl::QualifiedName *skipped_root_name)
    {
        if (generator.output_groups.empty())
            return std::size_t(-1); // I don't want to generate a bunch of same-address bindings if there are no groups anyway.

        std::size_t ret = std::size_t(-1);
        (void)entity.template VisitEachComponent<cppdecl::QualifiedName>({}, [&](const cppdecl::QualifiedName &name)
        {
            // Sometimes we get empty names.
            if (name.IsEmpty())
                return cppdecl::VisitResult::recurse;

            // We don't want to visit the root name, as that leads to infinite recursion when we're generating the binding for the same exact entity.
            if (&name == skipped_root_name)
                return cppdecl::VisitResult::recurse;

            // Note, `generator.CppdeclToCode(name)` doesn't work here, since we can't roundtrip `long long` correctly, since cppdecl::ParseQualifiedName()` doesn't understand those.
            // This is annoying. This asks for the `redundant int` flag to be moved to the name.
            if (auto opt = generator.FindTypeBindableWithSameAddressOpt(name))
            {
                if (opt->declared_in_file)
                {
                    // Alas, must generate the file (by calling `declared_in_file()`). I don't think this will cause any issues though, for most usecases it should get generated either way.

                    std::string error;
                    auto new_index = generator.FindCommonGroupIndex(ret, generator.GetOutputGroupForFile(opt->declared_in_file()), &error);
                    if (!new_index)
                        throw std::runtime_error("While trying to choose a suitable sub-library for `" + generator.CppdeclToCode(entity) + "`:\n" + error);

                    ret = *new_index;

                    // If we have an exact match, no need to recurse further.
                    return cppdecl::VisitResult::no_recurse;
                }
            }

            return cppdecl::VisitResult::recurse;
        });
        return ret;
    }

    std::size_t Generator::FindGroupIndexForName(const cppdecl::QualifiedName &name)
    {
        return FindGroupIndexForCppdeclEntity(*this, name, &name);
    }

    std::size_t Generator::FindGroupIndexForType(const cppdecl::Type &type)
    {
        return FindGroupIndexForCppdeclEntity(*this, type, type.IsOnlyQualifiedName() ? &type.simple_type.name : nullptr);
    }

    void Generator::OutputFile::InitRelativeName(Generator &self, std::string new_relative_name, bool is_public)
    {
        relative_name = std::move(new_relative_name);
        if (relative_name.starts_with("./"))
            relative_name = relative_name.substr(2);

        std::filesystem::path relative_output_path = MakePath(relative_name);

        const auto &header_dir = is_public ? self.output_header_dir_path : self.output_source_dir_path;

        header         .full_output_path = PathToString((header_dir                  / relative_output_path).lexically_normal()) + self.extension_header;
        source         .full_output_path = PathToString((self.output_source_dir_path / relative_output_path).lexically_normal()) + self.extension_source;
        internal_header.full_output_path = PathToString((self.output_source_dir_path / relative_output_path).lexically_normal()) + self.extension_internal_header;

        header         .path_for_inclusion = PathToString(relative_output_path.lexically_normal()) + self.extension_header;
        internal_header.path_for_inclusion = PathToString(relative_output_path.lexically_normal()) + self.extension_internal_header;

        { // Decide what directories to create.
            std::filesystem::path cur_path = relative_output_path.lexically_normal();
            while (true)
            {
                cur_path = cur_path.parent_path();
                if (cur_path.empty() || cur_path == ".")
                    break;
                self.directories_to_create.insert((header_dir                  / cur_path).lexically_normal());
                self.directories_to_create.insert((self.output_source_dir_path / cur_path).lexically_normal());
            }
        }

        { // Also come up with the name for the include guard, if we want one.
            // By default we use `#pragma once`, but adding convenience includes is incompatible with it.
            if (self.add_convenience_includes)
            {
                auto ProcessSpecificFile = [&](SpecificFileContents &file)
                {
                    std::string_view view = file.path_for_inclusion;

                    // Sanitizer the original path a bit.
                    // This part is specifically for our `__mrbind_c_details`.
                    while (view.starts_with('_'))
                        view.remove_prefix(1);

                    file.include_guard_name = view;

                    // Convert to uppercase and remove special characters;
                    for (char &ch : file.include_guard_name)
                    {
                        if (cppdecl::IsIdentifierChar(ch)) // Should be close enough.
                        {
                            ch = cppdecl::ToUpper(ch);
                        }
                        else
                        {
                            ch = '_';
                        }
                    }

                    // Add some prefixes.
                    file.include_guard_name = self.MakeDetailHelperMacroName("INCLUDED_" + file.include_guard_name);
                };

                ProcessSpecificFile(header);
                ProcessSpecificFile(internal_header);
            }
        }
    }

    void Generator::OutputFile::InitDefaultContents(InitFlags flags)
    {
        source.preamble += "#include \"" + header.path_for_inclusion + "\"\n";

        if (!bool(flags & InitFlags::no_extern_c))
        {
            header.after_includes += "#ifdef __cplusplus\nextern \"C\" {\n#endif\n";
            header.footer += "#ifdef __cplusplus\n} // extern \"C\"\n#endif\n";
        }

        internal_header.preamble += "#include \"" + header.path_for_inclusion + "\"\n";
    }

    std::size_t Generator::GetOutputGroupForFile(OutputFile &file)
    {
        if (!file.cached_output_group)
        {
            file.cached_output_group = std::size_t(-1);

            for (const auto &[prefix, group_index] : output_dirs_to_group_indices)
            {
                if (file.relative_name.starts_with(prefix))
                {
                    file.cached_output_group = group_index;
                    break;
                }
            }
        }

        return file.cached_output_group.value();
    }

    std::set<std::string, std::less<>> Generator::ParsedFilenameToRelativeNamesForInclusion(const DeclFileName &input)
    {
        std::set<std::string, std::less<>> ret;

        auto HandleString = [&](const std::string &str, bool is_primary)
        {
            std::filesystem::path input_path = std::filesystem::weakly_canonical(MakePath(str));

            std::filesystem::path new_path;
            for (const auto &elem : assumed_include_directories)
            {
                std::filesystem::path candidate = input_path.lexically_relative(elem);

                // Skip this directory if the path is somehow empty, or importantly if the candidate starts with `..`. This apparently can happen.
                if (candidate.empty() || *candidate.begin() == "..")
                    continue;

                if (new_path.empty() || (candidate.native().size() < new_path.native().size()))
                    new_path = std::move(candidate);
            }

            // Check that we found something.
            if (new_path.empty())
            {
                if (is_primary)
                    throw std::runtime_error("I want to include the parsed file `" + str + "` but there is no matching `--assume-include-dir`.");
                else
                    return; // Silently skip unhandled secondary headers. We can have stuff like the standard library headers in there, and we don't want to handle them.
            }

            ret.insert(PathToString(new_path));
        };

        HandleString(input.primary.canonical, true);
        for (const auto &elem : input.extra)
            HandleString(elem.canonical, false);

        return ret;
    }

    // Returns the output file (which includes both header and source) for the given input file.
    // Initializes it on the first access.
    Generator::OutputFile &Generator::GetOutputFile(const DeclFileName &source)
    {
        auto [iter, is_new] = outputs.try_emplace(source.primary.canonical);
        if (!is_new)
            return *iter->second; // Already exists.

        // Get the filename relative to the output directory, without extension.
        std::string rel_name;
        auto prefix_it = path_mappings.find(source.primary.canonical);
        if (prefix_it != path_mappings.end())
        {
            rel_name = prefix_it->second; // Direct match.
        }
        else
        {
            std::filesystem::path source_copy_path = MakePath(source.primary.canonical).parent_path();

            while (true)
            {
                std::string source_copy_str = source_copy_path.string();
                auto it = path_mappings.find(source_copy_str);
                if (it != path_mappings.end())
                {
                    rel_name = it->second;
                    rel_name += source.primary.canonical.substr(source_copy_str.size());

                    // Strip some known extensions.
                    for (const auto &ext : known_input_exts_to_strip)
                    {
                        if (rel_name.ends_with(ext))
                        {
                            rel_name.resize(rel_name.size() - ext.size());
                            break;
                        }
                    }
                    break; // Success.
                }

                // Sic! `.has_parent_path()` seems to always return true, it has a weird spec.
                if (!source_copy_path.has_relative_path())
                    throw std::runtime_error("Couldn't map parsed filename `" + source.primary.canonical + "` to an output filename, no matching `--map-path` found.");

                source_copy_path = source_copy_path.parent_path();
            }
        }

        auto [by_rel_name_iter, by_rel_name_new] = outputs_by_relative_name.try_emplace(rel_name);
        if (!by_rel_name_new)
        {
            // The input filename didn't match, but the resulting relative name did match.
            iter->second = by_rel_name_iter->second;
            return *iter->second;
        }

        iter->second = by_rel_name_iter->second = std::make_shared<OutputFile>();
        OutputFile &file = *iter->second;

        file.InitRelativeName(*this, std::move(rel_name), true);
        file.InitDefaultContents();
        return file;
    }

    Generator::OutputFile &Generator::GetInternalDetailsFile()
    {
        auto [iter, is_new] = outputs.try_emplace("//mrbind_c_details");
        if (!is_new)
            return *iter->second;

        assert(!iter->second);
        iter->second = std::make_shared<OutputFile>();
        OutputFile &file = *iter->second;

        file.InitRelativeName(*this, "__mrbind_c_details", false);
        outputs_by_relative_name.try_emplace(file.relative_name, iter->second);

        file.InitDefaultContents(OutputFile::InitFlags::no_extern_c);
        file.header.stdlib_headers.insert("stdexcept");
        file.header.stdlib_headers.insert("utility"); // For `std::move()`.
        file.header.custom_headers.insert(GetCommonPublicHelpersFile()->header.path_for_inclusion); // For the pass-by enum, and for exception-related stuff below.

        const std::string pass_by_enum_name = GetPassByEnumName();
        const std::string enable_exceptions_macro = GetEnableExceptionsMacro(nullptr);

        file.header.contents +=
            "// Are we compiling with exceptions enabled?\n"
            "#ifndef " + enable_exceptions_macro + "\n"
            "#  ifdef __cpp_exceptions\n"
            "#    define " + enable_exceptions_macro + " 1\n"
            "#  else\n"
            "#    define " + enable_exceptions_macro + " 0\n"
            "#  endif\n"
            "#endif\n"
            "\n"
            "namespace mrbindc_details\n"
            "{\n"
            "    #if " + enable_exceptions_macro + "\n"
            // The specific exception type used here (`std::runtime_error`) must be synced with what `ThrowWithExceptionsDisabled()` is doing.
            "    #define MRBINDC_THROW(message_, .../*result_cpp_type_*/) throw std::runtime_error(+(message_))\n" // `+` forces this to be a string literal. This makes the `#else` branch simpler.
            "    #else\n"
            "    [[noreturn]] " + GetExportMacroForFile(file) + " void ThrowWithExceptionsDisabled(const char *message);\n"
            "    #define MRBINDC_THROW(message_, .../*result_cpp_type_*/) (mrbindc_details::ThrowWithExceptionsDisabled(message_), ((__VA_ARGS__ (*)())0)())\n"
            "    #endif\n"
            "\n"
            "    // Those are used to handle by-value arguments of class types, which are passed as a pointer plus a enum explaining how to handle it.\n"
            "    // The `cpp_type_without_wrapper_` vs `cpp_type_` are different for optionals: `cpp_type_` is either `T` or `std::optional<T>`, while `cpp_type_without_wrapper_` is always the `T` itself.\n"
            "    #define MRBINDC_CLASSARG_DEF_CTOR(param_, .../*cpp_type_*/) param_##_pass_by == " + pass_by_enum_name + "_DefaultConstruct ? (param_ ? MRBINDC_THROW(\"Expected a null pointer to be passed to `\" #param_ \" because `" + pass_by_enum_name + "_DefaultConstruct` was used.\", __VA_ARGS__) : __VA_ARGS__{}) :\n"
            "    #define MRBINDC_CLASSARG_COPY(param_, cpp_type_without_wrapper_, .../*cpp_type_*/) param_##_pass_by == " + pass_by_enum_name + "_Copy ? __VA_ARGS__(*(MRBINDC_IDENTITY cpp_type_without_wrapper_ *)param_) :\n"
            "    #define MRBINDC_CLASSARG_MOVE(param_, cpp_type_without_wrapper_, .../*cpp_type_*/) param_##_pass_by == " + pass_by_enum_name + "_Move ? __VA_ARGS__(std::move(*(MRBINDC_IDENTITY cpp_type_without_wrapper_ *)param_)) :\n"
            "    #define MRBINDC_CLASSARG_DEF_ARG(param_, enum_constant_, default_arg_, .../*cpp_type_*/) param_##_pass_by == enum_constant_ ? (param_ ? MRBINDC_THROW(\"Expected a null pointer to be passed to `\" #param_ \" because `\" #enum_constant_ \"` was used.\", __VA_ARGS__) : __VA_ARGS__(default_arg_)) :\n"
            "    #define MRBINDC_CLASSARG_NO_DEF_ARG(param_, enum_constant_, .../*cpp_type_*/) param_##_pass_by == enum_constant_ ? MRBINDC_THROW(\"Function parameter `\" #param_ \" doesn't support `\" #enum_constant_ \"`.\", __VA_ARGS__) :\n"
            "    #define MRBINDC_CLASSARG_END(param_, .../*cpp_type_*/) true ? MRBINDC_THROW(\"Invalid `" + pass_by_enum_name + "` enum value specified for function parameter `\" #param_ \".\", __VA_ARGS__) : ((__VA_ARGS__ (*)())0)() // We need the dumb fallback to keep the overall type equal to `cpptype_` instead of `void`, which messes things up.\n"
            "\n"
            "    // This is used by the `MRBINDC_CLASSARG_GUARD()` macro, see below.\n"
            "    template <typename T>\n"
            "    struct ClassArgGuard\n"
            "    {\n"
            "        T *ptr = nullptr;\n"
            "        ClassArgGuard(T *new_ptr, " + pass_by_enum_name + " &pass_by)\n"
            "        {\n"
            "            if (pass_by != " + pass_by_enum_name + "_MoveAndDestroy)\n"
            "                return;\n"
            "            ptr = new_ptr;\n"
            "            pass_by = " + pass_by_enum_name + "_Move;\n"
            "        }\n"
            "        ClassArgGuard(const ClassArgGuard &) = delete;\n"
            "        ClassArgGuard &operator=(const ClassArgGuard &) = delete;\n"
            "        ~ClassArgGuard()\n"
            "        {\n"
            "            if (ptr)\n"
            "                delete ptr;\n"
            "        }\n"
            "    };\n"
            "\n"
            "    // This is used to handle `" + pass_by_enum_name + "_MoveAndDestroy`.\n"
            "    #define MRBINDC_CLASSARG_GUARD(param_, .../*cpp_type_without_wrapper_*/) mrbindc_details::ClassArgGuard<__VA_ARGS__> _classarg_guard_##param_((__VA_ARGS__ *)param_, param_##_pass_by)\n"
            "\n"
            "    // Converts an rvalue to an lvalue.\n"
            "    template <typename T> constexpr T &unmove(T &&value) {return static_cast<T &>(value);}\n"
            "} // namespace mrbindc_details\n"
            "\n"
            "\n"
            "#define MRBINDC_IDENTITY(...) __VA_ARGS__\n"
            "\n"
            "#if defined(_MSC_VER) && !defined(__clang__)\n"
            "#define MRBINDC_IGNORE_DEPRECATION(...) _Pragma(\"warning(push)\") _Pragma(\"warning(disable: 4996)\") __VA_ARGS__ _Pragma(\"warning(pop)\")\n"
            "#else\n"
            "#define MRBINDC_IGNORE_DEPRECATION(...) _Pragma(\"GCC diagnostic push\") _Pragma(\"GCC diagnostic ignored \\\"-Wdeprecated-declarations\\\"\") __VA_ARGS__ _Pragma(\"GCC diagnostic pop\")\n"
            "#endif\n"
            "\n"
            "\n"
            "// Define `MRBINDC_BIT_CAST()`. We have several implementations to choose from.\n"
            "// [\n"
            "\n"
            "// std::bit_cast\n"
            "#ifndef MRBINDC_BIT_CAST\n"
            "#if __has_include(<version>)\n"
            "#include <version>\n"
            "#ifdef __cpp_lib_bit_cast\n"
            "#include <bit>\n"
            "#define MRBINDC_BIT_CAST(p_type_, ...) std::bit_cast<MRBINDC_IDENTITY p_type_>(__VA_ARGS__)\n"
            "#endif\n"
            "#endif\n"
            "#endif\n"
            "\n"
            "// __builtin_bit_cast\n"
            "#ifndef MRBINDC_BIT_CAST\n"
            "#ifdef __has_builtin\n"
            "#if __has_builtin(__builtin_bit_cast)\n"
            "#define MRBINDC_BIT_CAST(p_type_, ...) __builtin_bit_cast(MRBINDC_IDENTITY p_type_, __VA_ARGS__) // How this handles commas in the first argument is a mystery, but it does.\n"
            "#endif\n"
            "#endif\n"
            "#endif\n"
            "\n"
            "// reinterpret_cast\n"
            "#ifndef MRBINDC_BIT_CAST\n"
            "#include <type_traits>\n"
            "#define MRBINDC_BIT_CAST(p_type_, ...) (MRBINDC_IDENTITY p_type_ (reinterpret_cast<std::add_lvalue_reference_t<std::add_const_t<MRBINDC_IDENTITY p_type_>>>(mrbindc_details::unmove(__VA_ARGS__))))\n"
            "#endif\n"
            "\n"
            "// ]\n"
        ;

        file.source.stdlib_headers.insert("cstdio");
        file.source.stdlib_headers.insert("cstdlib"); // For `std::abort()`.
        file.source.contents +=
            "#if !" + enable_exceptions_macro + "\n"
            "void mrbindc_details::ThrowWithExceptionsDisabled(const char *message)\n"
            "{\n"
            // You might thing, why not call the handler here?
            // But if `enable_exceptions_macro == false`, there's no handler to call.
            // We could change our handler system to exist even with `-fno-exceptions`, solely for the internal exceptions, but shrug.
            "    std::fputs(message, stderr);\n"
            "    std::abort();\n"
            "}\n"
            "#endif\n";

        if (enable_exceptions_support)
        {
            const std::string handler_typedef = MakePublicHelperName("ExceptionHandlerFuncPtr");
            const std::string handler_func = MakePublicHelperName("GetCurrentExceptionHandler") + "()";
            const std::string handler_data = MakePublicHelperName("GetCurrentExceptionHandlerUserData") + "()";

            // We already do this at the beginning of this function.
            // file.header.custom_headers.insert(GetCommonPublicHelpersFile()->header.path_for_inclusion);

            file.header.stdlib_headers.insert("exception"); // For `std::exception_ptr`.
            file.header.stdlib_headers.insert("type_traits"); // For `std::is_void_v`.

            file.header.contents +=
                "\n"
                "\n"
                "// Exceptions support:\n"
                "\n"
                "#if " + enable_exceptions_macro + "\n"
                "#  define MRBINDC_TRY(...) return mrbindc_details::CatchExceptions([&]{__VA_ARGS__});\n"
                "#else\n"
                "#  define MRBINDC_TRY(...) __VA_ARGS__\n"
                "#endif\n"
                "\n"
                "#if " + enable_exceptions_macro + "\n"
                "namespace mrbindc_details\n"
                "{\n"
                // Exporting this for other sub-libraries.
                "    " + GetExportMacroForFile(file) + " void CatchExceptionsLow(void (*func)(void *data), void *data);\n"
                "\n"
                "    template <typename F>\n"
                "    auto CatchExceptions(F &&func)\n"
                "    {\n"
                "        if (" + handler_func + ")\n"
                "        {\n"
                "            using R = decltype(func());\n"
                "            if constexpr (std::is_void_v<R>)\n"
                "            {\n"
                "                CatchExceptionsLow([](void *f){(*reinterpret_cast<decltype(&func)>(f))();}, &func);\n"
                "            }\n"
                "            else\n"
                "            {\n"
                "                R ret{};\n"
                "                auto lambda = [&]{ret = func();};\n"
                "                CatchExceptionsLow([](void *f){(*reinterpret_cast<decltype(&lambda)>(f))();}, &lambda);\n"
                "                return ret;\n"
                "            }\n"
                "        }\n"
                "        else\n"
                "        {\n"
                "            return func();\n"
                "        }\n"
                "    }\n"
                "\n"
                // Exporting this for other sub-libraries.
                "    // This will be thrown when exiting the current `std::function` callback.\n"
                "    " + GetExportMacroForFile(file) + " extern std::exception_ptr *queued_exception_for_callbacks;\n"
                "}\n"
                "#endif\n"
                ;

            file.source.stdlib_headers.insert("exception");
            file.source.stdlib_headers.insert("string");
            file.source.stdlib_headers.insert("vector");
            file.source.contents +=
                "\n"
                "#if " + enable_exceptions_macro + "\n"
                "void mrbindc_details::CatchExceptionsLow(void (*func)(void *data), void *data)\n"
                "{\n"
                "    try\n"
                "    {\n"
                "        func(data);\n"
                "    }\n"
                "    catch (std::exception &e)\n"
                "    {\n"
                "        std::vector<std::string> messages; // Just in case, make this own the messages.\n"
                "        std::vector<const char *> type_names;\n"
                "\n"
                "        messages.push_back(e.what());\n"
                "        type_names.push_back(typeid(e).name());\n"
                "\n"
                "        auto lambda = [&](auto &self, std::exception &e) -> void\n"
                "        {\n"
                "            try\n"
                "            {\n"
                "                std::rethrow_if_nested(e);\n"
                "            }\n"
                "            catch (std::exception &sub_e)\n"
                "            {\n"
                "                messages.push_back(sub_e.what());\n"
                "                type_names.push_back(typeid(sub_e).name());\n"
                "                self(self, sub_e);\n"
                "            }\n"
                "            catch (...)\n"
                "            {\n"
                "                messages.push_back(\"Unknown exception.\\n\");\n"
                "            }\n"
                "        };\n"
                "        lambda(lambda, e);\n"
                "\n"
                "        std::vector<const char *> message_ptrs;\n"
                "        message_ptrs.reserve(messages.size());\n"
                "        for (const std::string &message : messages)\n"
                "            message_ptrs.push_back(message.c_str());\n"
                "        message_ptrs.push_back(nullptr);\n"
                "\n"
                "        type_names.push_back(nullptr);\n"
                "\n"
                "        " + handler_func + "(message_ptrs.data(), type_names.data(), " + handler_data + ");\n"
                "    }\n"
                "    catch (...)\n"
                "    {\n"
                "        const char *const messages[2] = {\"Unknown exception.\\n\", nullptr};\n"
                "        const char *const type_names[1] = {nullptr};\n"
                "        " + handler_func + "(messages, type_names, " + handler_data + ");\n"
                "    }\n"
                "}\n"
                "\n"
                "std::exception_ptr *mrbindc_details::queued_exception_for_callbacks = nullptr;\n"
                "#endif\n"
            ;
        }

        return file;
    }

    std::string Generator::GetPassByEnumName()
    {
        return MakePublicHelperName("PassBy");
    }

    Generator::OutputFile *Generator::GetCommonPublicHelpersFile(bool can_create)
    {
        bool is_new = false;
        OutputFile *file = GetPublicHelperFile("common", &is_new, {}, can_create);
        if (!file)
            return nullptr;
        if (!is_new)
            return file;

        // The custom 64-bit typedefs.
        if (custom_typedef_for_uint64_t_pointing_to_size_t)
        {
            file->header.contents +=
                "#ifdef __APPLE__\n"
                "#include <stddef.h>\n"
                "typedef ptrdiff_t " + MakePublicHelperName("int64_t") + ";\n"
                "typedef size_t " + MakePublicHelperName("uint64_t") + ";\n"
                "#else\n"
                "#include <stdint.h>\n"
                "typedef int64_t " + MakePublicHelperName("int64_t") + ";\n"
                "typedef uint64_t " + MakePublicHelperName("uint64_t") + ";\n"
                "#endif\n"
                "\n"
            ;
        }

        { // The pass-by enum.
            std::string name = GetPassByEnumName();

            file->header.contents +=
                "\ntypedef enum " + name + "\n"
                "{\n"
                // This must be synced with `CInterop::PassBy`. (Which in turn needs to be synced with more stuff.)
                // The ABI of this enum is important at least for C#.
                "    " + name + "_DefaultConstruct, // Default-construct this parameter, the associated pointer must be null.\n"
                "    " + name + "_Copy, // Copy the object into the function. For most types this doesn't modify the input object, so feel free to cast away constness from it if needed.\n"
                "    " + name + "_Move, // Move the object into the function. The input object remains alive and still needs to be manually destroyed after.\n"
                "    " + name + "_MoveAndDestroy, // Same as `Move`, but also destroy the pointer after moving from it.\n"
                "    " + name + "_DefaultArgument, // If this function has a default argument value for this parameter, uses that; illegal otherwise. The associated pointer must be null.\n"
                "    " + name + "_NoObject, // This is used to pass no object to the function (functions supporting this will document this fact). This is used e.g. for C++ `std::optional<T>` parameters.\n"
                "} " + name + ";\n"
            ;
        }

        { // Memory management functions.
            for (bool is_array : {false, true})
            {
                { // Allocate.
                    EmitFuncParams emit;

                    emit.c_comment = "/// Allocates `n` bytes of memory, which can then be freed using `" + GetMemoryDeallocFuncName(is_array, nullptr).c + "()`.";
                    if (is_array)
                    {
                        emit.c_comment +=
                            "\n/// For most purposes this is equivalent to `" + GetMemoryAllocFuncName(false, nullptr).c + "()` and `" + GetMemoryDeallocFuncName(false, nullptr).c + "()`, but the deallocation functions are not interchangable."
                            "\n/// This is a bit weird, but we have to have separate deallocation functions for arrays and non-arrays, because ASAN complains otherwise."
                            "\n/// So the allocation functions must be provided separately for both too.";
                    }

                    emit.name = GetMemoryAllocFuncName(is_array, nullptr);

                    emit.cpp_return_type = cppdecl::Type::FromSingleWord("void").AddModifier(cppdecl::Pointer{});

                    emit.params.push_back({
                        .name = "num_bytes",
                        .cpp_type = cppdecl::Type::FromSingleWord("size_t"),
                    });

                    emit.cpp_called_func = "operator new";
                    if (is_array)
                        emit.cpp_called_func += "[]";

                    EmitFunction(*file, emit);
                }

                { // Deallocate.
                    EmitFuncParams emit;

                    emit.c_comment = "/// Deallocates memory that was previously allocated with `" + GetMemoryAllocFuncName(is_array, nullptr).c + "()`. Does nothing if the pointer is null.";

                    emit.name = GetMemoryDeallocFuncName(is_array, nullptr);

                    emit.is_noexcept = true; // `operator delete` is noexcept, but `operator new` isn't. This must be synced with C#.

                    emit.params.push_back({
                        .name = "ptr",
                        .cpp_type = cppdecl::Type::FromSingleWord("void").AddModifier(cppdecl::Pointer{}),
                    });

                    emit.cpp_called_func = "operator delete";
                    if (is_array)
                        emit.cpp_called_func += "[]";

                    EmitFunction(*file, emit);
                }
            }
        }

        // Exception handling.
        if (enable_exceptions_support)
        {
            cppdecl::Type c_simple_exception_handler_funcptr_type = cppdecl::Type::FromSingleWord("void");
            c_simple_exception_handler_funcptr_type.AddModifier(cppdecl::Function{});
            c_simple_exception_handler_funcptr_type.As<cppdecl::Function>()->params.push_back(cppdecl::Decl{.type = cppdecl::Type::FromSingleWord("char").AddQualifiers(cppdecl::CvQualifiers::const_).AddModifier(cppdecl::Pointer{}), .name = cppdecl::QualifiedName::FromSingleWord("message")});
            c_simple_exception_handler_funcptr_type.AddModifier(cppdecl::Pointer{});

            cppdecl::Type c_exception_handler_funcptr_type = cppdecl::Type::FromSingleWord("void");
            c_exception_handler_funcptr_type.AddModifier(cppdecl::Function{});
            c_exception_handler_funcptr_type.As<cppdecl::Function>()->params.push_back(cppdecl::Decl{.type = cppdecl::Type::FromSingleWord("char").AddQualifiers(cppdecl::CvQualifiers::const_).AddModifier(cppdecl::Pointer{}).AddQualifiers(cppdecl::CvQualifiers::const_).AddModifier(cppdecl::Pointer{}), .name = cppdecl::QualifiedName::FromSingleWord("messages")});
            c_exception_handler_funcptr_type.As<cppdecl::Function>()->params.push_back(cppdecl::Decl{.type = cppdecl::Type::FromSingleWord("char").AddQualifiers(cppdecl::CvQualifiers::const_).AddModifier(cppdecl::Pointer{}).AddQualifiers(cppdecl::CvQualifiers::const_).AddModifier(cppdecl::Pointer{}), .name = cppdecl::QualifiedName::FromSingleWord("type_names")});
            c_exception_handler_funcptr_type.As<cppdecl::Function>()->params.push_back(cppdecl::Decl{.type = cppdecl::Type::FromSingleWord("void").AddModifier(cppdecl::Pointer{}), .name = cppdecl::QualifiedName::FromSingleWord("userdata")});
            c_exception_handler_funcptr_type.AddModifier(cppdecl::Pointer{});

            const std::string typedef_name_simple_handler = MakePublicHelperName("SimpleExceptionHandlerFuncPtr");
            const std::string typedef_name_handler = MakePublicHelperName("ExceptionHandlerFuncPtr");
            const std::string enable_exceptions_macro = GetEnableExceptionsMacro(nullptr);

            file->header.contents +=
                "\n"
                "/// The detailed exception handler. Receives NULL-terminated arrays of exception messages and type names.\n"
                "/// `messages` always has at least one element. If there are no nested exceptions, it will have exactly one element.\n"
                "/// `type_names` always has either the same size as `messages`, or one less element if the last exception has an unknown type (then the corresponding message is a placeholder).\n"
                "/// If the handler doesn't terminate the application, the function that threw the exception will return zero.\n"
                "/// If the handler is null, we don't attempt to catch exceptions. Then if the throwing function is called from C++ the callee might be able to catch the exception normally (unless the library is compiled with MSVC with `/EHc`).\n"
                "typedef " + CppdeclToCode(cppdecl::Decl{.type = c_exception_handler_funcptr_type, .name = cppdecl::QualifiedName::FromSingleWord(typedef_name_handler)}) + ";\n"
                "\n"
                "/// The simple exception handler. Only receives the exception message, which is never null. When several exceptions are nested, their messages are joined with newlines.\n"
                "/// If the handler doesn't terminate the application, the function that threw the exception will return zero.\n"
                "/// If the handler is null, we don't attempt to catch exceptions. Then if the throwing function is called from C++ the callee might be able to catch the exception normally (unless the library is compiled with MSVC with `/EHc`).\n"
                "typedef " + CppdeclToCode(cppdecl::Decl{.type = c_simple_exception_handler_funcptr_type, .name = cppdecl::QualifiedName::FromSingleWord(typedef_name_simple_handler)}) + ";\n"
                ;

            file->source.custom_headers.insert(GetInternalDetailsFile().header.path_for_inclusion); // For the `enable_exceptions_macro` macro.
            file->source.stdlib_headers.insert("cstdio"); // For `std::fprintf()`
            file->source.stdlib_headers.insert("cstdlib"); // For `std::abort()`.
            file->source.stdlib_headers.insert("stdexcept"); // For `std::rutime_error`.
            file->source.stdlib_headers.insert("string"); // For `std::string`.
            file->source.contents +=
                "\n"
                // Also not hiding this when exceptions are disabled, again for simplicity.
                "static void _default_exception_handler(const char *const *messages, const char *const *type_names, void *userdata)\n"
                "{\n"
                "    (void)type_names;\n"
                "    (void)userdata;\n"
                "\n"
                "    std::fputs(\"Uncaught C++ exception:\\n\", stderr);\n"
                "\n"
                "    while (*messages)\n"
                "        std::fprintf(stderr, \"%s\\n\", *messages++);\n"
                "\n"
                "    std::abort();\n"
                "}\n"
                "\n"
                "#if " + enable_exceptions_macro + "\n"
                "static void _simple_exception_handler(const char *const *messages, const char *const *type_names, void *userdata)\n"
                "{\n"
                "    (void)type_names;\n"
                "\n"
                "    std::string combined_message = *messages++;\n"
                "\n"
                "    while (*messages)\n"
                "    {\n"
                "        combined_message += '\\n';\n"
                "        combined_message += *messages++;\n"
                "    }\n"
                "\n"
                "    reinterpret_cast<" + typedef_name_simple_handler + ">(userdata)(combined_message.c_str());\n"
                "}\n"
                "\n"
                "static " + typedef_name_handler + " _current_exception_handler = _default_exception_handler;\n"
                "static void *_current_exception_handler_userdata = nullptr;\n"
                "#endif\n"
                ;


            const auto default_handler_getter_name = MakeFreeFuncName("GetDefaultExceptionHandler");
            const auto setter_name = MakeFreeFuncName("SetExceptionHandler");

            std::string exceptions_enabled_name;

            { // Check if the C++ library is compiled with exceptions enabled.
                EmitFuncParams emit;

                emit.c_comment =
                    "/// Returns true if the C++ code was compiled with exceptions enabled.\n"
                    "/// If this returns false, most other exception-related functions will do nothing.";

                emit.name = MakeFreeFuncName("ExceptionSupportEnabled");
                exceptions_enabled_name = emit.name.c;

                emit.name.ignore_in_interop = true;

                emit.is_noexcept = true;

                emit.cpp_return_type = cppdecl::Type::FromSingleWord("bool");

                emit.cpp_called_func = enable_exceptions_macro;
                emit.cpp_called_func_parens = {};

                EmitFunction(*file, emit);
            }

            { // Get default handler.
                EmitFuncParams emit;

                emit.c_comment =
                    "/// Returns the default exception handler.\n"
                    "/// The default handler prints the exception message to stderr and calls `abort();`.";

                emit.name = default_handler_getter_name;
                emit.name.ignore_in_interop = true;

                emit.is_noexcept = true;

                emit.cpp_return_type = cppdecl::Type::FromSingleWord(typedef_name_handler);
                emit.use_return_type_as_is = true;

                emit.cpp_called_func = "_default_exception_handler";
                emit.cpp_called_func_parens = {};

                EmitFunction(*file, emit);
            }

            { // Get the current handler.
                EmitFuncParams emit;

                emit.c_comment =
                    "/// Returns the current exception handler.\n"
                    "/// By default this returns the same handler as `" + default_handler_getter_name.c + "()`.";

                emit.name = MakeFreeFuncName("GetCurrentExceptionHandler");
                emit.name.ignore_in_interop = true;

                emit.is_noexcept = true;

                emit.cpp_return_type = cppdecl::Type::FromSingleWord(typedef_name_handler);
                emit.use_return_type_as_is = true;

                emit.cpp_extra_statements = "#if " + enable_exceptions_macro;
                emit.cpp_extra_code_after = "#else\nreturn nullptr;\n#endif";

                emit.cpp_called_func = "_current_exception_handler";
                emit.cpp_called_func_parens = {};

                EmitFunction(*file, emit);
            }

            { // Get the current handler userdata.
                EmitFuncParams emit;

                emit.c_comment = "/// Returns the current exception handler user data pointer. Null by default.";

                emit.name = MakeFreeFuncName("GetCurrentExceptionHandlerUserData");
                emit.name.ignore_in_interop = true;

                emit.is_noexcept = true;

                emit.cpp_return_type = cppdecl::Type::FromSingleWord("void").AddModifier(cppdecl::Pointer{});

                emit.cpp_extra_statements = "#if " + enable_exceptions_macro;
                emit.cpp_extra_code_after = "#else\nreturn nullptr;\n#endif";

                emit.cpp_called_func = "_current_exception_handler_userdata";
                emit.cpp_called_func_parens = {};

                EmitFunction(*file, emit);
            }

            { // Set the current handler.
                EmitFuncParams emit;

                emit.c_comment = "/// Sets the current exception handler. This is not thread-safe.";

                emit.name = setter_name;
                emit.name.ignore_in_interop = true;

                emit.is_noexcept = true;

                emit.params.push_back({
                    .name = "func",
                    .cpp_type = cppdecl::Type::FromSingleWord(typedef_name_handler),
                    .use_type_as_is = true,
                });

                emit.params.push_back({
                    .name = "userdata",
                    .cpp_type = cppdecl::Type::FromSingleWord("void").AddModifier(cppdecl::Pointer{}),
                });

                emit.cpp_extra_statements = "#if " + enable_exceptions_macro;
                emit.cpp_extra_code_after = "#else\n(void)func;\n(void)userdata;\n#endif";

                emit.cpp_called_func = "_current_exception_handler = @1@;\n_current_exception_handler_userdata = @2@";

                EmitFunction(*file, emit);
            }

            { // Set the current handler (simple).
                EmitFuncParams emit;

                emit.c_comment = "/// Sets the current exception handler, using the simplified interface. This is not thread-safe.";

                emit.name = MakeFreeFuncName("SetSimpleExceptionHandler");
                emit.name.ignore_in_interop = true;

                emit.is_noexcept = true;

                emit.params.push_back({
                    .name = "func",
                    .omit_from_call = true,
                    .cpp_type = cppdecl::Type::FromSingleWord(typedef_name_simple_handler),
                    .use_type_as_is = true,
                });

                emit.cpp_extra_statements = "#if " + enable_exceptions_macro;
                emit.cpp_extra_code_after = "#else\n(void)func;\n#endif";

                emit.cpp_called_func = "if (func)\n    " + setter_name.c + "(_simple_exception_handler, reinterpret_cast<void *>(func));\nelse\n    " + setter_name.c + "(nullptr, nullptr)";
                emit.cpp_called_func_parens = {};

                EmitFunction(*file, emit);
            }

            std::string throw_func_name;
            { // Throw a C++ exception.
                EmitFuncParams emit;

                emit.c_comment =
                    "/// Throws a C++ exception with the specified message.\n"
                    "/// This is intended to be used from callbacks passed to C++.\n"
                    "/// This doesn't directly call our C exception handling callbacks. Those are only called if this is used called in a callback (unrelated to exception handling), and the resulting exception would leak into the C code.\n"
                    "/// If `" + exceptions_enabled_name + "() == false`, terminates the application."
                    ;

                emit.name = MakeFreeFuncName("ThrowException");
                throw_func_name = emit.name.c;

                emit.name.ignore_in_interop = true;

                emit.is_noexcept = true; // Because we want to disable exception handling, not because it's actually noexcept.

                emit.params.push_back({
                    .name = "message",
                    // No need to allocate a full `std::string`, and exceptions don't accept a `std::string_view`, so might as well pass a raw pointer as is.
                    .cpp_type = cppdecl::Type::FromSingleWord("char").AddQualifiers(cppdecl::CvQualifiers::const_).AddModifier(cppdecl::Pointer{}),
                    .use_type_as_is = true,
                });

                emit.cpp_extra_statements = "#if " + enable_exceptions_macro;
                emit.cpp_extra_code_after = "#else\nstd::fprintf(stderr, \"Attempt to throw an exception, but the library was compiled with no exception support. The exception was:\\n%s\\n\", message);\nstd::abort();\n#endif";

                emit.cpp_called_func = "throw std::runtime_error";

                EmitFunction(*file, emit);
            }

            { // Throw a C++ exception on the next callback exit.
                EmitFuncParams emit;

                emit.c_comment =
                    "/// When called from a callback passed to `std::function`, copies the string, and throws a C++ exception with this message when the callback finishes executing.\n"
                    "/// Must not be executed outside of a callback.\n"
                    "/// This is an alternative to `" + throw_func_name + "()` that can be used if the callback is passed from a language that can't tolerate C++ exceptions being thrown across the language boundary with C++."
                    ;

                emit.name = MakeFreeFuncName("ThrowExceptionOnCallbackExit");
                emit.name.ignore_in_interop = true;

                emit.is_noexcept = true; // Because we want to disable exception handling, not because it's actually noexcept.

                emit.params.push_back({
                    .name = "message",
                    // No need to allocate a full `std::string`, and exceptions don't accept a `std::string_view`, so might as well pass a raw pointer as is.
                    .cpp_type = cppdecl::Type::FromSingleWord("char").AddQualifiers(cppdecl::CvQualifiers::const_).AddModifier(cppdecl::Pointer{}),
                    .use_type_as_is = true,
                });

                emit.cpp_extra_statements = "#if " + enable_exceptions_macro;
                emit.cpp_extra_code_after = "#else\nstd::fprintf(stderr, \"Attempt to throw an exception on a callback exit, but the library was compiled with no exception support. The exception was:\\n%s\\n\", message);\nstd::abort();\n#endif";

                emit.cpp_called_func =
                    "if (mrbindc_details::queued_exception_for_callbacks)\n"
                    "{\n"
                    "    *mrbindc_details::queued_exception_for_callbacks = std::make_exception_ptr(std::runtime_error(@1@));\n"
                    "}\n"
                    "else\n"
                    "{\n"
                    "    std::fprintf(stderr, \"Attempt to throw an exception on a callback exit, but no callback is running. The exception was:\\n%s\\n\", message);\n"
                    "    std::abort();\n"
                    "}\n"
                ;

                EmitFunction(*file, emit);
            }
        }

        { // The deprecation macro.
            const std::string deprecated_macro = GetDeprecationMacroName(false);
            const std::string deprecated_macro_reason = GetDeprecationMacroName(true);

            file->header.contents +=
                "\n"
                "// The deprecation attribute.\n"
                "#if !defined(" + deprecated_macro + ") && !defined(" + deprecated_macro_reason + ")\n"
                "#  if defined(__cplusplus) // C++:\n"
                "#    ifdef __has_cpp_attribute\n"
                "#      if __has_cpp_attribute(deprecated)\n"
                "#        define " + deprecated_macro + " [[deprecated]]\n"
                "#        ifdef _MSC_VER\n"
                "#          define " + deprecated_macro_reason + "(str) [[deprecated(\"is deprecated: \" str)]] // When using this form, MSVC just dumps the entity name and the message, without telling you that it is a deprecation warning. So we add this part ourselves.\n"
                "#        else\n"
                "#          define " + deprecated_macro_reason + "(str) [[deprecated(str)]]\n"
                "#        endif\n"
                "#      endif\n"
                "#    endif\n"
                "#  elif defined(_MSC_VER) // C in MSVC. It has a buggy `__has_c_attribute`, so needs to be special-cased.\n"
                "#    if _MSC_VER >= 1937 && __STDC_VERSION__ >= 202312 // Funnily enough, MSVC doesn't even define `__STDC_VERSION__` in `/std:clatest` mode in 1936, but does define it in if you pass `/std:c17`. 1937 does define it in both cases (through the value for C23 is supposed to be one less than what it reports, `202311`). This also coincides with `[[deprecated]]` getting implemented in C.\n"
                "#      define " + deprecated_macro + " [[deprecated]]\n"
                "#      define " + deprecated_macro_reason + "(str) [[deprecated(\"is deprecated: \" str)]] // When using this form, MSVC just dumps the entity name and the message, without telling you that it is a deprecation warning. So we add this part ourselves.\n"
                "#    else // Fall back to the non-standard syntax.\n"
                "#      define " + deprecated_macro + " __declspec(deprecated)\n"
                "#      define " + deprecated_macro_reason + "(str) __declspec(deprecated(\"is deprecated: \" str)) // When using this form, MSVC just dumps the entity name and the message, without telling you that it is a deprecation warning. So we add this part ourselves.\n"
                "#    endif\n"
                "#  else // C not in MSVC:\n"
                "#    if defined(__has_c_attribute) && (__STDC_VERSION__ >= 202311 || !defined(__GNUC__)) // Don't trust the `__has_c_attribute()` alone, as new attributes might warn when used in old C, even if the compiler reports them as supported. So if we have `__GNUC__` and an old C version, prefer the non-standard syntax instead. If the C version is old, but this isn't `__GNUC__`, then we have no syntax to fall back to, so we just use this one.\n"
                "#      if __has_c_attribute(deprecated)\n"
                "#        define " + deprecated_macro + " [[deprecated]]\n"
                "#        define " + deprecated_macro_reason + "(str) [[deprecated(str)]]\n"
                "#      endif\n"
                "#    endif\n"
                "#    if !defined(" + deprecated_macro + ") && defined(__GNUC__)\n"
                "#      define " + deprecated_macro + " __attribute__((__deprecated__))\n"
                "#      define " + deprecated_macro_reason + "(str) __attribute__((__deprecated__(str)))\n"
                "#    endif\n"
                "#  endif\n"
                "#  ifndef " + deprecated_macro + " // If nothing above has worked, just expand to nothing.\n"
                "#    define " + deprecated_macro + "\n"
                "#  endif\n"
                "#  ifndef " + deprecated_macro_reason + "\n"
                "#    define " + deprecated_macro_reason + "(str) " + deprecated_macro + "\n"
                "#  endif\n"
                "#endif\n";
        }

        return file;
    }

    bool Generator::IsCommonPublicHelpersHeader(std::string_view path_for_inclusion)
    {
        auto header = GetCommonPublicHelpersFile(false);
        return header && header->header.path_for_inclusion == path_for_inclusion;
    }

    Generator::OutputFile *Generator::GetPublicHelperFileForGroup(std::size_t group_index, std::string_view name, bool *is_new, OutputFile::InitFlags init_flags, bool can_create)
    {
        std::string group_str;
        const OutputGroup *group = nullptr;
        if (group_index != std::size_t(-1))
        {
            group = &output_groups.at(group_index);
            group_str = PathToString(group->primary_relative_file_dir) + "//";
        }

        const std::string map_key = "//" + group_str + std::string(name);

        if (!can_create && !outputs.contains(map_key)) // Double map access, but oh well!
            return nullptr;

        auto [iter, iter_is_new] = outputs.try_emplace(map_key);
        if (is_new)
            *is_new = iter_is_new;

        if (!iter_is_new)
            return &*iter->second;

        assert(!iter->second);
        iter->second = std::make_shared<OutputFile>();
        OutputFile &ret = *iter->second;

        std::string full_name = PathToString((group ? group->primary_relative_file_dir : helper_header_relative_dir) / name);

        // Shorten the name if needed.
        if (max_output_filename_len != 0 && full_name.size() > max_output_filename_len)
        {
            // Only hashing the suffix for no particular reason. Except perhaps if you have similar filenames that are too long (with different prefixes
            //   of the same length), this will give them the same hashes, which is good for consistency between them?
            auto hash = Hash(std::string_view(full_name).substr(max_output_filename_len));

            full_name.resize(max_output_filename_len);
            full_name += "__";

            // Add the hash.
            char buffer[100];
            std::snprintf(buffer, sizeof buffer, "%x", (unsigned int)hash);
            std::string_view view = buffer;
            if (view.size() > hash_len_in_long_output_filenames)
                view.remove_prefix(view.size() - hash_len_in_long_output_filenames);
            full_name += view;
        }

        ret.InitRelativeName(*this, std::move(full_name), true);
        outputs_by_relative_name.try_emplace(ret.relative_name, iter->second);

        ret.InitDefaultContents(init_flags);

        return &ret;
    }

    std::string Generator::GetExportMacroForFile(OutputFile &target_file)
    {
        // This function could be changed later to depend on the `target_file` path, e.g. if we want multiple separate export files for multiple libraries in the output.
        // Then we could also use different macro names, and so on.

        std::string macro_name = MakePublicHelperMacroNameForFile(target_file, "API");

        bool file_is_new = false;
        OutputFile &file = *GetPublicHelperFileForFile(&target_file, "exports", &file_is_new, Generator::OutputFile::InitFlags::no_extern_c);

        target_file.header.custom_headers.insert(file.header.path_for_inclusion);

        if (file_is_new)
        {
            known_export_headers.insert(file.header.path_for_inclusion);

            file.header.contents +=
                "#ifndef " + macro_name + "\n"
                "#  ifdef _WIN32\n"
                "#    ifdef " + GetBuildLibraryMacroForFile(target_file) + "\n"
                "#      define " + macro_name + " __declspec(dllexport)\n"
                "#    else\n"
                "#      define " + macro_name + " __declspec(dllimport)\n"
                "#    endif\n"
                "#  else\n"
                "#    define " + macro_name + " __attribute__((__visibility__(\"default\")))\n"
                "#  endif\n"
                "#endif\n"
            ;
        }

        return macro_name;
    }

    std::string Generator::GetBuildLibraryMacroForFile(OutputFile &target_file)
    {
        // This function could be changed later to depend on the `target_file` path, e.g. if we want multiple separate export files for multiple libraries in the output.
        // Then we could also use different macro names, and so on.

        (void)target_file;
        return MakePublicHelperMacroNameForFile(target_file, "BUILD_LIBRARY");
    }

    // Only call this if `enable_exceptions_support` is true.
    std::string Generator::GetEnableExceptionsMacro(OutputFile *target_file)
    {
        if (target_file)
            target_file->source.custom_headers.insert(GetInternalDetailsFile().header.path_for_inclusion);
        return MakePublicHelperMacroName("ENABLE_EXCEPTIONS");
    }

    std::string Generator::GetDisableConvenienceIncludesMacro()
    {
        return MakePublicHelperMacroName("DISABLE_CONVENIENCE_INCLUDES");
    }

    std::string Generator::GetDeprecationMacroName(bool with_message)
    {
        return MakePublicHelperMacroName(with_message ? "DEPRECATED_REASON" : "DEPRECATED");
    }

    std::string Generator::GetDeprecationMacro(OutputFile &target_file, std::string_view message)
    {
        target_file.header.custom_headers.insert(GetCommonPublicHelpersFile()->header.path_for_inclusion);
        return message.empty() ? GetDeprecationMacroName(false) : GetDeprecationMacroName(true) + "(" + EscapeQuoteString(message) + ")";
    }

    bool Generator::TypeNameIsCBuiltIn(const cppdecl::QualifiedName &name, cppdecl::IsBuiltInTypeFlags flags, bool allow_scalar_typedefs) const
    {
        if (name.IsBuiltInTypeName(flags))
            return true;

        if (allow_scalar_typedefs && bool(flags & cppdecl::IsBuiltInTypeFlags::allow_integral))
        {
            // Not handling the `std::` namespace on those typedefs. Firstly because the parser doesn't emit it anyway in the canonical types
            //   (and those typedefs should only appear in the canonical types when `--canonicalize-to-fixed-size-typedefs` is used).
            // And secondly because this function is called "C builtin" after all, and is supposed to exclude C++.
            const std::string_view word = name.AsSingleWord();

            // If you decide to add `size_t` and such here, then `FindTypeBindableWithSameAddressOpt()` will probably need a change of logic
            //   to use `stddef.h` for those, since now it only uses `stdint.h` for those.

            if (
                word == "int8_t"  || word == "uint8_t" ||
                word == "int16_t" || word == "uint16_t" ||
                word == "int32_t" || word == "uint32_t" ||
                word == "int64_t" || word == "uint64_t"
            )
            {
                return true;
            }
        }

        return false;
    }

    const Generator::TypeBindableWithSameAddress &Generator::AddNewTypeBindableWithSameAddress(const cppdecl::QualifiedName &cpp_type_name, TypeBindableWithSameAddress desc)
    {
        // We used to have some extra logic here, but now there isn't much.

        CheckForBannedTypes(cppdecl::Type::FromQualifiedName(cpp_type_name));

        std::string cpp_str = CppdeclToCode(cpp_type_name);
        auto [iter, is_new] = types_bindable_with_same_address.try_emplace(std::move(cpp_str), std::move(desc));
        if (!is_new)
            throw std::runtime_error("Duplicate type-bindable-with-same_address: " + cpp_str); // The key is not moved on failure.

        return iter->second;
    }

    const Generator::TypeBindableWithSameAddress &Generator::FindTypeBindableWithSameAddress(const cppdecl::QualifiedName &type_name, bool can_invent_new_bindings)
    {
        if (auto ret = FindTypeBindableWithSameAddressOpt(type_name, can_invent_new_bindings))
            return *ret;
        else
            throw std::runtime_error("Don't know what to do with type `" + CppdeclToCode(type_name) + "`: how to forward-declare it or what header to include.");
    }

    const Generator::TypeBindableWithSameAddress *Generator::FindTypeBindableWithSameAddressOpt(const cppdecl::QualifiedName &type_name, bool can_invent_new_bindings)
    {
        std::string type_name_str = CppdeclToCode(type_name);

        auto iter = types_bindable_with_same_address.find(type_name_str);
        if (iter != types_bindable_with_same_address.end())
            return &iter->second;


        CheckForBannedTypes(cppdecl::Type::FromQualifiedName(type_name));


        // Bool.
        // This intentionally excludes the `_Bool` spelling. We simply don't bind it for now, who needs it anyway?
        // And the parser should rewrite it to `bool` regardless.
        if (type_name.AsSingleWord() == "bool")
            return &AddNewTypeBindableWithSameAddress(type_name, {.declared_in_c_stdlib_file = "stdbool.h", .needs_reinterpret_cast = false});
        // Built-in types.
        if (TypeNameIsCBuiltIn(type_name, cppdecl::IsBuiltInTypeFlags::allow_all & ~cppdecl::IsBuiltInTypeFlags::allow_bool))
        {
            // Need to specify `custom_c_type_name` here for `long long` to be correctly printed with a space, instead of being replaced with `long_long`.
            return &AddNewTypeBindableWithSameAddress(type_name, {.custom_c_type_name = type_name_str, .needs_reinterpret_cast = false});
        }

        // Try find a regular bindable type, maybe it has `IsBindableWithSameAddress() == true`.
        if (auto bindable_type = FindBindableTypeOpt(ParseTypeOrThrow(type_name_str), false, can_invent_new_bindings))
        {
            if (bindable_type->IsBindableWithSameAddress())
                return &AddNewTypeBindableWithSameAddress(type_name, bindable_type->bindable_with_same_address);
        }

        // `FindBindableTypeOpt()` can accidentally instantiate the binding for us, despite returning false.
        // So re-test that we still have no binding. Failure to do so will cause `AddNewTypeBindableWithSameAddress()` below to complain
        //   about duplicate bindings. (E.g. about `std::ostream`, so seemingly only for the same-addr-only ones? But maybe a coincidence.)
        // This is lame, but I don't see any other way (since our `IsSimplyBindable...()` must call `FindTypeBindableWithSameAddressOpt()` to support
        //   types like `int32_t` for our `--expose-as-struct`).
        iter = types_bindable_with_same_address.find(type_name_str);
        if (iter != types_bindable_with_same_address.end())
            return &iter->second;

        // Ask the modules.
        for (const auto &m : modules)
        {
            if (auto opt = m->GetTypeBindableWithSameAddress(*this, type_name, type_name_str))
                return &AddNewTypeBindableWithSameAddress(type_name, *opt);
        }

        return nullptr;
    }

    const Generator::TypeBindableWithSameAddress &Generator::FindTypeBindableWithSameAddress(const std::string &type_name_str, bool can_invent_new_bindings)
    {
        return FindTypeBindableWithSameAddress(ParseQualNameOrThrow(type_name_str), can_invent_new_bindings);
    }

    const Generator::TypeBindableWithSameAddress *Generator::FindTypeBindableWithSameAddressOpt(const std::string &type_name_str, bool can_invent_new_bindings)
    {
        return FindTypeBindableWithSameAddressOpt(ParseQualNameOrThrow(type_name_str), can_invent_new_bindings);
    }

    void Generator::ForEachNonBuiltInNestedTypeInType(const cppdecl::Type &type, const std::function<void(const cppdecl::QualifiedName &cpp_type_name, bool need_definition)> func)
    {
        // The reason why this visits `Type` instead of `QualifiedName` is because we need to know if a type is an array or not,
        //   because arrays in C (unlike in C++) need their element types to be complete, which is something `FillDefaultTypeDependencies()` needs to know.
        (void)type.VisitEachComponent<cppdecl::Type>(
            cppdecl::VisitFlags::no_visit_nontype_names | cppdecl::VisitFlags::no_recurse_into_names,
            [&](const cppdecl::Type &simple_type)
            {
                if (!simple_type.simple_type.name.IsEmpty() && !TypeNameIsCBuiltIn(simple_type.simple_type.name, cppdecl::IsBuiltInTypeFlags::allow_all & ~cppdecl::IsBuiltInTypeFlags::allow_bool))
                    func(simple_type.simple_type.name, simple_type.Is<cppdecl::Array>(simple_type.modifiers.size() - 1)); // The underflow is fine here, because `Is()` silently returns false on out-of-range indices.
                return cppdecl::VisitResult{};
            }
        );
    }

    bool Generator::IsSimplyBindableIndirectReinterpret(const cppdecl::Type &type)
    {
        if (!FindTypeBindableWithSameAddressOpt(type.simple_type.name))
            return false; // Some weird-ass type that can't be reinterpreted into a C type.

        bool already_checked_arrays = false;

        for (std::size_t i = 0; const auto &mod : type.modifiers)
        {
            bool ok = std::visit(Overload{
                [&](const cppdecl::Pointer &)
                {
                    return true; // Ok.
                },
                [&](const cppdecl::Reference &)
                {
                    return false; // Nah, no references in C.
                },
                [&](const cppdecl::MemberPointer &)
                {
                    return false; // Nah, no member pointers in C.
                },
                [&](const cppdecl::Array &)
                {
                    // Make sure the array element size has a known size.

                    if (already_checked_arrays)
                        return true; // Ok.

                    // This isn't strictly necessary, but is purely an optimization.
                    already_checked_arrays = true;

                    cppdecl::Type elem_type = type;
                    // Remove the modifiers that we've already visited.
                    elem_type.modifiers.erase(elem_type.modifiers.begin(), elem_type.modifiers.begin() + std::ptrdiff_t(i));

                    // The size needs to match for the array to be bindable.
                    return bool(FindSameSizeAndAlignmentOpt(elem_type));
                },
                [&](const cppdecl::Function &elem)
                {
                    std::optional<bool> noexcept_ = elem.IsNoexcept();

                    // `!noexcept_ || *noexcept_` means "conditionally or unconditionally `noexcept`".
                    // Conditional noexcept-ness shouldn't be possible at this point, we could assert on it.
                    if (!noexcept_ || *noexcept_ || elem.cv_quals != cppdecl::CvQualifiers{} || elem.ref_qual != cppdecl::RefQualifier::none)
                        return false; // C++-style qualifiers not allowed.

                    // Trailing return type is fine, because we can just not use it by passing a flag to `ToCode`.

                    // Check all parameters.
                    return std::all_of(elem.params.begin(), elem.params.end(), [&](const auto &param)
                    {
                        // Some trivially bindable type?
                        return IsSimplyBindableDirect(param.type);
                    });
                },
            }, mod.var);

            if (!ok)
                return false;

            i++;
        }

        return true;
    }

    bool Generator::IsSimplyBindableIndirect(const cppdecl::Type &type)
    {
        if (!IsSimplyBindableIndirectReinterpret(type))
            return false;

        if (auto opt = FindTypeBindableWithSameAddressOpt(type.simple_type.name, false))
            return !opt->needs_reinterpret_cast;

        return false; // This should be unreachable.
    }

    bool Generator::IsSimplyBindableDirectCast(const cppdecl::Type &type)
    {
        if (type.Is<cppdecl::Pointer>() && IsSimplyBindableIndirectReinterpret(type))
            return true;

        if (type.modifiers.empty())
        {
            // A parsed enum?
            if (auto iter = parsed_type_info.find(CppdeclToCode(type));
                iter != parsed_type_info.end() && iter->second.IsEnum()
            )
            {
                return true;
            }

            // A builtin type? Or something like `int32_t`.
            // A bit sketchy, but this needs to pass for `int32_t` for it to work as a member of an `--expose-as-struct` struct.
            if (auto opt = FindTypeBindableWithSameAddressOpt(type.simple_type.name, false); opt && !opt->needs_reinterpret_cast)
                return true;
        }

        return false; // Nope.
    }

    bool Generator::IsSimplyBindableDirect(const cppdecl::Type &type)
    {
        bool ret = IsSimplyBindableDirectCast(type);

        // This is a bit sketchy, but we need to allow both the built-in types AND things like `int32_t` (for `--expose-as-struct` struct members).
        if (ret && FindTypeBindableWithSameAddress(type.simple_type.name, false).needs_reinterpret_cast)
            ret = false;

        assert(!ret || IsSimplyBindableIndirect(type)); // This being true should automatically imply `IsSimplyBindableIndirect` in all cases.
        return ret;
    }

    void Generator::CheckForBannedTypes(const cppdecl::Type &type)
    {
        if (reject_long_and_long_long)
        {
            (void)type.VisitEachComponent<cppdecl::QualifiedName>(
                cppdecl::VisitFlags::no_visit_nontype_names,
                [](const cppdecl::QualifiedName &name)
                {
                    std::string_view word = name.AsSingleWord();
                    if (word == "long" || word == "long long")
                    {
                        throw std::runtime_error("`--reject-long-and-long-long` was specified, but the type `" + std::string(word) + "` fas found in the input. Assuming you run the parser with `--canonicalize-to-fixed-size-typedefs`, this means you should replace `" + std::string(word) + "` in the parsed code with a standard typedef of the same size.");
                    }

                    return cppdecl::VisitResult{};
                }
            );
        }
    }

    void Generator::ExtraHeaders::InsertToFile(OutputFile &file, InsertHeadersMode mode) const
    {
        if (bool(mode & InsertHeadersMode::insert_to_header))
            file.header.stdlib_headers.insert(stdlib_in_header_file.begin(), stdlib_in_header_file.end());
        if (bool(mode & InsertHeadersMode::insert_to_source))
            file.source.stdlib_headers.insert(stdlib_in_source_file.begin(), stdlib_in_source_file.end());

        if (bool(mode & InsertHeadersMode::insert_to_header))
        {
            std::unordered_set<std::string> header_custom;
            if (custom_in_header_file)
                header_custom = custom_in_header_file();
            file.header.custom_headers.insert(std::make_move_iterator(header_custom.begin()), std::make_move_iterator(header_custom.end()));
        }

        if (bool(mode & InsertHeadersMode::insert_to_source))
        {
            std::unordered_set<std::string> source_custom;
            if (custom_in_source_file)
                source_custom = custom_in_source_file();
            file.source.custom_headers.insert(std::make_move_iterator(source_custom.begin()), std::make_move_iterator(source_custom.end()));
        }
    }

    void Generator::ExtraHeaders::MergeFrom(const ExtraHeaders &other)
    {
        stdlib_in_header_file.insert(other.stdlib_in_header_file.begin(), other.stdlib_in_header_file.end());
        stdlib_in_source_file.insert(other.stdlib_in_source_file.begin(), other.stdlib_in_source_file.end());

        for (auto m : {&ExtraHeaders::custom_in_header_file, &ExtraHeaders::custom_in_source_file})
        {
            if (!(other.*m))
            {
                // Nothing.
            }
            else if (!(this->*m))
            {
                this->*m = other.*m;
            }
            else
            {
                this->*m = [n1 = std::move(this->*m), n2 = std::move(other.*m)]
                {
                    auto ret = n1();
                    auto extra = n2();
                    ret.insert(std::make_move_iterator(extra.begin()), std::make_move_iterator(extra.end()));
                    return ret;
                };
            }
        }
    }

    const Generator::BindableType &Generator::FindBindableType(const cppdecl::Type &type, bool remove_sugar, bool can_invent_new_bindings)
    {
        return FindBindableType_Mutable(type, remove_sugar, can_invent_new_bindings);
    }

    const Generator::BindableType *Generator::FindBindableTypeOpt(const cppdecl::Type &type, bool remove_sugar, bool can_invent_new_bindings)
    {
        return FindBindableTypeOpt_Mutable(type, remove_sugar, can_invent_new_bindings);
    }

    Generator::BindableType &Generator::FindBindableType_Mutable(const cppdecl::Type &type, bool remove_sugar, bool can_invent_new_bindings)
    {
        if (auto *ret = FindBindableTypeOpt_Mutable(type, remove_sugar, can_invent_new_bindings))
            return *ret;
        else
            throw std::runtime_error("Don't know how to bind type `" + CppdeclToCode(type) + "`" + (remove_sugar ? " (with syntax sugar removed)" : "") + ".");
    }

    Generator::BindableType *Generator::FindBindableTypeOpt_Mutable(const cppdecl::Type &type, bool remove_sugar, bool can_invent_new_bindings)
    {
        // Complain if we've got a top-level const type.
        // I don't think this ever happens for the parsed code alone, since `EmitFunction()` automatically strips top-level constness
        //   from the return types and the parameter types.
        // The one place where this did happen is in our custom binding for `std::shared_ptr<const T>`, and even there it wasn't intended.
        // So I think it's better to make this a hard error here, to catch any other such cases in custom bindings.
        if (type.IsConst())
            throw std::logic_error("Internal error: `Generator::FindBindableType()` shouldn't be given top-level const types. This shouldn't happen regardless of the input C++ code.");

        const std::string type_str = CppdeclToCode(type);

        auto &map = remove_sugar ? bindable_cpp_types_nosugar : bindable_cpp_types;

        { // Find existing type.
            // Here we don't use `.try_emplace()` because we might throw later, and in that case we don't want to insert anything.
            auto iter = map.FindMutable(type_str);
            if (iter != map.Map().end())
                return &iter->second;
        }

        // Make sure the type is legal.
        CheckForBannedTypes(type);

        auto InsertNewType = [&](BindableType new_binding) -> BindableType *
        {
            return &map.TryEmplace(type_str, std::move(new_binding)).first;
        };

        // Ask the modules first.
        // We need this to be able to override the default bindings in some cases, for the types otherwise handled by `MakeSimpleTypeBinding()`.
        // For now we don't even ask the modules about desugared types, that seems unnecessary. If one day it turns out to be necessary,
        //   `Module::GetBindableType()` will need a `bool remove_sugar`, OR alternatively we'd need a second function for that.
        for (const auto &m : modules)
        {
            if (!remove_sugar)
            {
                // Strictly with sugar.
                if (auto opt = m->GetBindableType(*this, type, type_str))
                    return InsertNewType(*opt);
            }

            // Maybe without sugar.
            if (auto opt = m->GetBindableTypeMaybeWithoutSugar(*this, type, type_str, remove_sugar))
                return InsertNewType(*opt);
        }


        // Invent a new binding.
        if (can_invent_new_bindings)
        {
            // This handles all the `IsSimplyBindable{Direct{,Cast},Indirect{,Reinterpret}}` types.
            if (auto opt = MakeSimpleTypeBinding(*this, type))
            {
                // If we're dumping the interop JSON, as a courtesy also generate bindings for the pointer/reference target types.
                // Hopefully this doesn't have any unforeseen side effects...
                if (type.Is<cppdecl::Pointer>() || type.Is<cppdecl::Reference>())
                {
                    cppdecl::Type type_copy = type;

                    // Remove all modifiers at the same time. We don't need intermediate pointers and references, since those are emitted to the JSON anyway.
                    type_copy.modifiers.clear();

                    // Remove `const` at the same time, since `FindBindableType()` considers top-level const types an internal error.
                    type_copy.RemoveQualifiers(cppdecl::CvQualifiers::const_);

                    // Not sure if propagating `remove_sugar` makes sense here, so I won't by default. It'll probably never matter.
                    // This is opt because we have types that are not bindable directly, e.g. `std::istream`,`std::ostream`.
                    //   I could come up with a fancy way of rejecting them here, but it's easier to ignore the errors.
                    (void)FindBindableTypeOpt(type_copy);
                }

                return InsertNewType(*opt);
            }

            // Maybe a class?
            // This binds the same way regardless of sugar.
            if (type.IsOnlyQualifiedName())
            {
                // A parsed class?
                if (auto iter = parsed_type_info.find(type_str); iter != parsed_type_info.end())
                {
                    if (auto class_desc = std::get_if<ParsedTypeInfo::ClassDesc>(&iter->second.input_type))
                    {
                        if (!class_desc->is_same_layout_struct)
                            return InsertNewType(MakeByValueParsedClassBinding(*this, type.simple_type.name, iter->second.c_type_str, class_desc->traits));
                        else
                            return InsertNewType(MakeBitCastClassBinding(*this, type.simple_type.name, iter->second.c_type_str, class_desc->traits, {.size = class_desc->parsed->type_size, .alignment = class_desc->parsed->type_alignment}));
                    }
                }
                // A custom desugared class based on a sugared one?
                else if (remove_sugar)
                {
                    if (auto opt = FindBindableTypeOpt(type); opt && opt->is_heap_allocated_class)
                    {
                        cppdecl::Type c_type = type;
                        ReplaceAllNamesInTypeWithCNames(c_type);
                        return InsertNewType(MakeByValueParsedClassBinding(*this, type.simple_type.name, CppdeclToCode(c_type), opt->traits.value()));
                    }
                }
            }
        }


        // Don't know how to bind this.
        return nullptr;
    }

    Generator::TypeTraits Generator::FindTypeTraits(cppdecl::Type type)
    {
        auto ret = FindTypeTraitsOpt(type);
        if (!ret)
            throw std::runtime_error("The type traits for type `" + CppdeclToCode(type) + "` were queried, but I don't know this type.");
        return *ret;
    }

    std::optional<Generator::TypeTraits> Generator::FindTypeTraitsOpt(cppdecl::Type type)
    {
        // Remove any array extents.
        bool was_array = type.Is<cppdecl::Array>();
        while (type.Is<cppdecl::Array>())
            type.RemoveModifier();

        auto binding = FindBindableTypeOpt(cppdecl::Type(type).RemoveQualifiers(cppdecl::CvQualifiers::const_));
        if (!binding)
            return {};

        // If the `.traits` is null, this is intentionally a hard error, since it should never be null.
        Generator::TypeTraits ret = binding->traits.value();

        // Make const and array types non-assignable.
        if (type.IsConst() || was_array)
            ret.MakeNonAssignable();

        return ret;
    }

    Generator::TypeSizeAndAlignment Generator::FindSameSizeAndAlignment(cppdecl::Type type)
    {
        if (auto opt = FindSameSizeAndAlignmentOpt(type))
            return *opt;
        else
            throw std::runtime_error("Unable to determine the size and alignment (shared between C and C++) of type: `" + CppdeclToCode(type) + "`.");
    }

    std::optional<Generator::TypeSizeAndAlignment> Generator::FindSameSizeAndAlignmentOpt(cppdecl::Type type)
    {
        // Custom behavior for pointers.
        if (type.Is<cppdecl::Pointer>())
        {
            if (!IsSimplyBindableDirect(type))
                return {}; // Just in case, abort if this point is to some weird type.

            return TypeSizeAndAlignment{.size = data.platform_info.pointer_size, .alignment = data.platform_info.pointer_alignment};
        }

        // Custom behavior for arrays.
        if (auto arr = type.As<cppdecl::Array>())
        {
            // Make sure we know the size.
            if (arr->size.tokens.size() != 1)
                return {};
            auto size_lit = std::get_if<cppdecl::NumericLiteral>(&arr->size.tokens.front());
            if (!size_lit)
                return {};
            auto size = size_lit->ToInteger();
            if (!size)
                return {};
            if (*size == 0)
                return {}; // Can't determine anything for empty arrays, since on libc++ they copy the size and alignment from `T`, instead of using an empty type.

            // Remove the array.
            type.RemoveModifier();

            auto opt = FindSameSizeAndAlignmentOpt(type);
            if (!opt)
                return {};
            opt->size *= *size; // Multiply the size by the number of elements.
            return opt;
        }

        // Strip const and reference.
        if (type.Is<cppdecl::Reference>())
            type.RemoveModifier();
        type.RemoveQualifiers(cppdecl::CvQualifiers::const_);

        // Check the resulting type.
        auto opt = FindBindableTypeOpt(type);
        if (!opt)
            return {};
        return opt->c_cpp_size_and_alignment; // This is also an optional.
    }

    void Generator::FillDefaultTypeDependencies(const cppdecl::Type &source, BindableType &target)
    {
        ForEachNonBuiltInNestedTypeInType(source, [&](const cppdecl::QualifiedName &cpp_type_name, bool need_definition)
        {
            // Could validate that the type is known here here, but for now I'd rather do it lazily on use.
            // Not sure which way is better. Doing it lazily sounds a tiny bit more flexible?

            std::string cpp_type_str = CppdeclToCode(cpp_type_name);

            if (target.param_usage)
                target.param_usage->same_addr_bindable_type_dependencies[cpp_type_str].need_header |= need_definition;
            if (target.param_usage_with_default_arg)
                target.param_usage_with_default_arg->same_addr_bindable_type_dependencies[cpp_type_str].need_header |= need_definition;
            if (target.return_usage)
                target.return_usage->same_addr_bindable_type_dependencies[cpp_type_str].need_header |= need_definition;
        });
    }

    void Generator::ApplyTypeDependenciesToFile(OutputFile &file, const std::unordered_map<std::string, BindableType::SameAddrBindableTypeDependency> &deps)
    {
        for (const auto &dep : deps)
        {
            auto &dep_info = FindTypeBindableWithSameAddress(dep.first);

            // Calling `declared_in_file()` might create the file that defines this type, which is a good thing.
            if (dep_info.declared_in_file)
                (void)dep_info.declared_in_file();

            auto [iter, is_new] = file.header.forward_declarations_and_inclusions.try_emplace(dep.first);
            iter->second.need_header |= dep.second.need_header;
            if (is_new)
                iter->second.declared_in_same_file = dep_info.declared_in_file && &dep_info.declared_in_file() == &file;
        }
    }

    static void UnadjustFixedSizeTypedefsInCppdeclEntityAfterParsing(const Generator &generator, auto &input)
    {
        if (!generator.custom_typedef_for_uint64_t_pointing_to_size_t)
            return; // Nothing to do.

        // Unadjust our own typedefs back to `[u]int64_t`, for `--canonicalize-size_t-to-uint64_t`.

        std::string signed_name = generator.MakePublicHelperName("int64_t");
        std::string unsigned_name = generator.MakePublicHelperName("uint64_t");

        (void)input.template VisitEachComponent<cppdecl::QualifiedName>(
            cppdecl::VisitFlags::no_visit_nontype_names,
            [&](cppdecl::QualifiedName &name)
            {
                const std::string_view word = name.AsSingleWord();

                if (word == signed_name)
                    name = cppdecl::QualifiedName::FromSingleWord("int64_t");
                if (word == unsigned_name)
                    name = cppdecl::QualifiedName::FromSingleWord("uint64_t");

                return cppdecl::VisitResult{};
            }
        );
    }

    const cppdecl::Type &Generator::ParseTypeOrThrow(const std::string &str) const
    {
        auto [iter, is_new] = cached_parsed_types.try_emplace(str);
        if (!is_new)
            return iter->second;

        std::string_view view = str;
        auto ret = cppdecl::ParseType(view);
        if (auto error = std::get_if<cppdecl::ParseError>(&ret))
            throw std::runtime_error("Unable to parse type `" + str + "`, error at offset " + std::to_string(view.data() - str.data()) + ": " + error->message);
        if (!view.empty())
            throw std::runtime_error("Unable to parse type `" + str + "`, junk starting at offset " + std::to_string(view.data() - str.data()) + ".");
        auto &ret_type = std::get<cppdecl::Type>(ret);
        UnadjustFixedSizeTypedefsInCppdeclEntityAfterParsing(*this, ret_type);
        iter->second = std::move(ret_type);
        return iter->second;
    }

    const cppdecl::QualifiedName &Generator::ParseQualNameOrThrow(const std::string &str) const
    {
        auto [iter, is_new] = cached_parsed_qual_names.try_emplace(str);
        if (!is_new)
            return iter->second;

        std::string_view view = str;
        auto ret = cppdecl::ParseQualifiedName(view);
        if (auto error = std::get_if<cppdecl::ParseError>(&ret))
            throw std::runtime_error("Unable to parse qualified name `" + str + "`, error at offset " + std::to_string(view.data() - str.data()) + ": " + error->message);
        if (!view.empty())
            throw std::runtime_error("Unable to parse qualified name `" + str + "`, junk starting at offset " + std::to_string(view.data() - str.data()) + ".");
        auto &ret_name = std::get<cppdecl::QualifiedName>(ret);
        UnadjustFixedSizeTypedefsInCppdeclEntityAfterParsing(*this, ret_name);
        iter->second = std::move(ret_name);
        return iter->second;
    }

    const cppdecl::TemplateArgumentList &Generator::ParseTargListOrThrow(const std::string &str) const
    {
        auto [iter, is_new] = cached_parsed_targ_lists.try_emplace(str);
        if (!is_new)
            return iter->second;

        std::string_view view = str;
        auto ret = cppdecl::ParseTemplateArgumentList(view);
        if (auto error = std::get_if<cppdecl::ParseError>(&ret))
            throw std::runtime_error("Unable to parse template argument list `" + str + "`, error at offset " + std::to_string(view.data() - str.data()) + ": " + error->message);
        if (!view.empty())
            throw std::runtime_error("Unable to parse template argument list `" + str + "`, junk starting at offset " + std::to_string(view.data() - str.data()) + ".");
        auto &ret_list = std::get<std::optional<cppdecl::TemplateArgumentList>>(ret);
        if (!ret_list)
            throw std::runtime_error("Expected a non-empty template argument list.");
        UnadjustFixedSizeTypedefsInCppdeclEntityAfterParsing(*this, *ret_list);
        iter->second = std::move(*ret_list);
        return iter->second;
    }

    const cppdecl::PseudoExpr &Generator::ParseExprOrThrow(const std::string &str) const
    {
        auto [iter, is_new] = cached_parsed_pseudoexprs.try_emplace(str);
        if (!is_new)
            return iter->second;

        std::string_view view = str;
        auto ret = cppdecl::ParsePseudoExpr(view);
        if (auto error = std::get_if<cppdecl::ParseError>(&ret))
            throw std::runtime_error("Unable to parse expression `" + str + "`, error at offset " + std::to_string(view.data() - str.data()) + ": " + error->message);
        if (!view.empty())
            throw std::runtime_error("Unable to parse expression `" + str + "`, junk starting at offset " + std::to_string(view.data() - str.data()) + ".");
        auto &ret_expr = std::get<cppdecl::PseudoExpr>(ret);
        UnadjustFixedSizeTypedefsInCppdeclEntityAfterParsing(*this, ret_expr);
        iter->second = std::move(ret_expr);
        return iter->second;
    }

    template <typename T>
    static const T &AdjustFixedSizeTypedefsInCppdeclEntityBeforeToCode(const Generator &generator, const T &input, T &storage)
    {
        if (!generator.custom_typedef_for_uint64_t_pointing_to_size_t)
            return input; // Nothing to do.

        // Adjust `[u]int64_t` to our own typedefs, for `--canonicalize-size_t-to-uint64_t`.

        storage = input;

        (void)storage.template VisitEachComponent<cppdecl::QualifiedName>(
            cppdecl::VisitFlags::no_visit_nontype_names,
            [&](cppdecl::QualifiedName &name)
            {
                const std::string_view word = name.AsSingleWord();

                if (word == "int64_t")
                    name = cppdecl::QualifiedName::FromSingleWord(generator.MakePublicHelperName("int64_t"));
                else if (word == "uint64_t")
                    name = cppdecl::QualifiedName::FromSingleWord(generator.MakePublicHelperName("uint64_t"));

                return cppdecl::VisitResult{};
            }
        );

        return storage;
    }

    std::string Generator::CppdeclToCode(const cppdecl::Type &input, cppdecl::ToCodeFlags extra_flags, std::size_t skip_first_modifiers) const
    {
        cppdecl::Type storage;
        return cppdecl::ToCode(AdjustFixedSizeTypedefsInCppdeclEntityBeforeToCode(*this, input, storage), cppdecl::ToCodeFlags::canonical_c_style | extra_flags, skip_first_modifiers);
    }

    std::string Generator::CppdeclToCode(const cppdecl::QualifiedName &input, cppdecl::ToCodeFlags extra_flags) const
    {
        cppdecl::QualifiedName storage;
        return cppdecl::ToCode(AdjustFixedSizeTypedefsInCppdeclEntityBeforeToCode(*this, input, storage), cppdecl::ToCodeFlags::canonical_c_style | extra_flags);
    }

    std::string Generator::CppdeclToCode(const cppdecl::Decl &input, cppdecl::ToCodeFlags extra_flags) const
    {
        cppdecl::Decl storage;
        return cppdecl::ToCode(AdjustFixedSizeTypedefsInCppdeclEntityBeforeToCode(*this, input, storage), cppdecl::ToCodeFlags::canonical_c_style | extra_flags);
    }

    std::string Generator::CppdeclToCode(const cppdecl::PseudoExpr &input, cppdecl::ToCodeFlags extra_flags) const
    {
        cppdecl::PseudoExpr storage;
        return cppdecl::ToCode(AdjustFixedSizeTypedefsInCppdeclEntityBeforeToCode(*this, input, storage), cppdecl::ToCodeFlags::canonical_c_style | extra_flags);
    }

    std::string Generator::CppdeclToCode(const cppdecl::SimpleType &input, cppdecl::ToCodeFlags extra_flags, cppdecl::CvQualifiers ignore_cv_quals) const
    {
        cppdecl::SimpleType storage;
        return cppdecl::ToCode(AdjustFixedSizeTypedefsInCppdeclEntityBeforeToCode(*this, input, storage), cppdecl::ToCodeFlags::canonical_c_style | extra_flags, ignore_cv_quals);
    }

    std::string Generator::CppdeclToCode(const cppdecl::TemplateArgumentList &input, cppdecl::ToCodeFlags extra_flags) const
    {
        cppdecl::TemplateArgumentList storage;
        return cppdecl::ToCode(AdjustFixedSizeTypedefsInCppdeclEntityBeforeToCode(*this, input, storage), cppdecl::ToCodeFlags::canonical_c_style | extra_flags);
    }

    std::string Generator::CppdeclToCodeForComments(cppdecl::Type input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return CppdeclToCode(input);
    }

    std::string Generator::CppdeclToCodeForComments(cppdecl::QualifiedName input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return CppdeclToCode(input);
    }

    std::string Generator::CppdeclToCodeForComments(cppdecl::Decl input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return CppdeclToCode(input);
    }

    std::string Generator::CppdeclToCodeForComments(cppdecl::PseudoExpr input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return CppdeclToCode(input);
    }

    std::string Generator::CppdeclToCodeForComments(cppdecl::SimpleType input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return CppdeclToCode(input);
    }

    std::string Generator::CppdeclToCodeForComments(cppdecl::TemplateArgumentList input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return CppdeclToCode(input);
    }

    static void CppdeclAdjustForPrettyPrintingLow(const Generator &generator, auto &target)
    {
        for (const auto &m : generator.modules)
            m->AdjustForCommentsAndInterop(generator, &target);
    }

    void Generator::CppdeclAdjustForCommentsAndIdentifiers(cppdecl::Type &target) const
    {
        CppdeclAdjustForPrettyPrintingLow(*this, target);
    }

    void Generator::CppdeclAdjustForCommentsAndIdentifiers(cppdecl::QualifiedName &target) const
    {
        CppdeclAdjustForPrettyPrintingLow(*this, target);
    }

    void Generator::CppdeclAdjustForCommentsAndIdentifiers(cppdecl::Decl &target) const
    {
        CppdeclAdjustForPrettyPrintingLow(*this, target);
    }

    void Generator::CppdeclAdjustForCommentsAndIdentifiers(cppdecl::PseudoExpr &target) const
    {
        CppdeclAdjustForPrettyPrintingLow(*this, target);
    }

    void Generator::CppdeclAdjustForCommentsAndIdentifiers(cppdecl::SimpleType &target) const
    {
        CppdeclAdjustForPrettyPrintingLow(*this, target);
    }

    void Generator::CppdeclAdjustForCommentsAndIdentifiers(cppdecl::TemplateArgumentList &target) const
    {
        CppdeclAdjustForPrettyPrintingLow(*this, target);
    }

    std::string Generator::CppdeclToIdentifier(cppdecl::Type input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return cppdecl::ToString(input, cppdecl::ToStringFlags::identifier);
    }

    std::string Generator::CppdeclToIdentifier(cppdecl::QualifiedName input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return cppdecl::ToString(input, cppdecl::ToStringFlags::identifier);
    }

    std::string Generator::CppdeclToIdentifier(cppdecl::Decl input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return cppdecl::ToString(input, cppdecl::ToStringFlags::identifier);
    }

    std::string Generator::CppdeclToIdentifier(cppdecl::PseudoExpr input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return cppdecl::ToString(input, cppdecl::ToStringFlags::identifier);
    }

    std::string Generator::CppdeclToIdentifier(cppdecl::SimpleType input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return cppdecl::ToString(input, cppdecl::ToStringFlags::identifier);
    }

    std::string Generator::CppdeclToIdentifier(cppdecl::TemplateArgumentList input) const
    {
        CppdeclAdjustForCommentsAndIdentifiers(input);
        return cppdecl::ToString(input, cppdecl::ToStringFlags::identifier);
    }

    std::string Generator::RoundtripDefaultArgumentForComments(const std::string &str)
    {
        try
        {
            return CppdeclToCodeForComments(ParseExprOrThrow(str));
        }
        catch (...)
        {
            std::clog << "mrbind_gen_c: warning: Cppdecl failed to parse default argument expression `" << str << "`. Leaving it unadjusted.\n";
            return str;
        }
    }

    std::string Generator::CppTypeNameToCTypeName(const cppdecl::QualifiedName &cpp_name)
    {
        if (auto ret = CppTypeNameToCTypeNameOpt(cpp_name))
            return std::move(*ret);
        else
            throw std::runtime_error("Unable to translate C++ type name to C, this type isn't known: `" + CppdeclToCode(cpp_name) + "`.");
    }

    std::optional<std::string> Generator::CppTypeNameToCTypeNameOpt(const cppdecl::QualifiedName &cpp_name)
    {
        const auto *info = FindTypeBindableWithSameAddressOpt(cpp_name);
        if (!info)
            return {};

        if (info->custom_c_type_name.empty())
            return CppdeclToIdentifier(cpp_name);
        else
            return info->custom_c_type_name;
    }


    void Generator::ReplaceAllNamesInTypeWithCNames(cppdecl::Type &type)
    {
        (void)type.VisitEachComponent<cppdecl::QualifiedName>(
            cppdecl::VisitFlags::no_visit_nontype_names | cppdecl::VisitFlags::no_recurse_into_names,
            [&](cppdecl::QualifiedName &name)
            {
                name = cppdecl::QualifiedName::FromSingleWord(CppTypeNameToCTypeName(name));
                return cppdecl::VisitResult{};
            }
        );
    }

    // Indents a string by the number of `levels` (each is currently 4 whitespaces).
    // Only inserts them after each `\n`. Not at the beginning.
    std::string Generator::IndentString(std::string_view str, int levels, bool indent_first_line, bool indent_trailing_newline)
    {
        std::string ret;
        if (indent_first_line)
        {
            for (int i = 0; i < levels; i++)
                ret += "    ";
        }

        for (const char &ch : str)
        {
            ret += ch;

            if (ch == '\n' && (indent_trailing_newline || &ch != &str.back()))
            {
                for (int i = 0; i < levels; i++)
                    ret += "    ";
            }
        }
        return ret;
    }

    bool Generator::OverloadedOperatorShouldBeEmittedAsFreeFunction(std::string_view name) const
    {
        const std::string_view original_name = name;

        if (!cppdecl::ConsumeWord(name, "operator"))
            throw std::logic_error("Internal error: Expected `" + std::string(original_name) + "` to be the name of an overloaded operator and begin with the word `operator`, but it doesn't.");
        cppdecl::TrimLeadingWhitespace(name); // Just in case.

        if (
            name == "->" ||
            name == "->*" ||
            name == "()" ||
            name == "[]" ||
            (
                // Any assignment, including the simple `=` assignment.
                name.ends_with('=') &&
                // But excluding comparisons!
                name != "==" &&
                name != "!=" &&
                name != "<=" &&
                name != ">="
            )
        )
        {
            // Those should be the class methods.
            return false;
        }

        return true;
    }

    std::string Generator::MakeFreeFuncNameForOverloadedOperator(const ClassEntity *enclosing_class, std::variant<const FuncEntity *, const ClassMethod *> parsed_func, bool fallback) const
    {
        // This currently ignores `overload_suffix`, which is intentional.

        return std::visit([&](const auto &elem)
        {
            static constexpr bool is_method = std::is_same_v<std::remove_cvref_t<decltype(elem)>, const ClassMethod *>;
            assert(bool(enclosing_class) == is_method);

            // There should be at least one parameter at this point, possibly `this`.
            assert(elem->IsOverloadedOperator());
            // This function should only handle operators that should be free functions
            assert(elem->params.size() <= 2);

            const std::string_view op_token = elem->GetOverloadedOperatorToken();

            // Later in this function we'll call `MakePublicHelperName()` on this.
            std::string ret;

            bool is_iostream_shift = false;

            // Unary operators that can also be binary need custom names to avoid conflicts with their binary versions.
            if (ret.empty() && (elem->params.size() + is_method) == 1)
            {
                if (op_token == "+")
                    ret = "pos";
                else if (op_token == "-")
                    ret = "neg";
                else if (op_token == "*")
                    ret = "deref";
                else if (op_token == "&")
                    ret = "addressof"; // Ugh! Who overloads this?
            }
            // Left-shifting to an ostream reference should have a custom pretty name.
            static const cppdecl::Type ostream_ref_type = cppdecl::Type::FromQualifiedName(cppdecl::QualifiedName{}.AddPart("std").AddPart("ostream")).AddModifier(cppdecl::Reference{});
            static const cppdecl::Type istream_ref_type = cppdecl::Type::FromQualifiedName(cppdecl::QualifiedName{}.AddPart("std").AddPart("istream")).AddModifier(cppdecl::Reference{});
            if (ret.empty() && !is_method && op_token == "<<" && ParseTypeOrThrow(elem->params.front().type.canonical) == ostream_ref_type)
            {
                ret = "print";
                is_iostream_shift = true;
            }
            // Similarly right-shifting from an istream reference.
            else if (ret.empty() && !is_method && op_token == ">>" && ParseTypeOrThrow(elem->params.front().type.canonical) == istream_ref_type)
            {
                ret = "input";
                is_iostream_shift = true;
            }
            // If none of the above applied, proceed normally.
            if (ret.empty())
            {
                ret = cppdecl::TokenToIdentifier(op_token, true);

                // Post-increments/decrements need custom names too.
                // We consider the pre-increments/decrements the base versions that don't need any prefixes.
                if (elem->IsPostIncrOrDecr())
                    ret = "post_" + ret;
            }

            // Add the parameter types to the name, including the `this` parameter.

            std::string first_type_str;
            bool first = true;
            auto HandleParamType = [&](cppdecl::Type param_type)
            {
                const bool this_is_first = first;
                first = false;

                // Skip the `int` parameter of the post-increments/decrements.
                if (!this_is_first && elem->IsPostIncrOrDecr())
                    return;
                // Skip the first parameter of `<<`/`>>` applied to iostreams.
                if (this_is_first && is_iostream_shift)
                    return;

                // Remove cvref from the parameter type. This shouldn't introduce any ambiguities, but will make the name look a lot nicer.
                if (!fallback)
                {
                    if (param_type.Is<cppdecl::Reference>())
                        param_type.RemoveModifier();
                    param_type.RemoveQualifiers(cppdecl::CvQualifiers::const_);
                }

                std::string param_type_str = CppdeclToIdentifier(param_type);

                if (this_is_first)
                    first_type_str = param_type_str;
                // If the second operand has the same type as the first, don't emit it.
                // Note that we can have at most two parameters here, as asserted above.
                else if (first_type_str == param_type_str)
                    return;

                ret += '_';
                ret += param_type_str;
            };

            if constexpr (is_method)
            {
                if (enclosing_class)
                {
                    cppdecl::Type this_param_type = ParseTypeOrThrow(enclosing_class->full_type);

                    // Add the proper constness to the `this` parameter.
                    if (elem->is_const)
                        this_param_type.AddQualifiers(cppdecl::CvQualifiers::const_);

                    // Add referenceness.
                    // Is it possible that neither condition triggers? Not sure, but this way of handling it should be fine.
                    if (elem->ref_qualifier == RefQualifier::rvalue)
                        this_param_type.AddModifier(cppdecl::Reference{.kind = cppdecl::RefQualifier::rvalue});
                    else // `lvalue` or `none` (which counts as lvalue for our purposes)
                        this_param_type.AddModifier(cppdecl::Reference{});

                    HandleParamType(this_param_type);
                }
            }

            for (const FuncParam &param : elem->params)
                HandleParamType(ParseTypeOrThrow(param.type.canonical));

            return MakePublicHelperName(ret);
        }, parsed_func);
    }

    bool Generator::FieldTypeUsableInSameLayoutStruct(const cppdecl::Type &cpp_type)
    {
        if (cpp_type.IsEffectivelyConst())
            return false; // It's easier to ban this entirely.

        if (!FindSameSizeAndAlignmentOpt(cpp_type))
            return false;

        return true;
    }

    void Generator::AddDependenciesToFileForFieldOfSameLayoutStruct(cppdecl::Type cpp_type, OutputFile &file)
    {
        // Remove all array extents.
        while (cpp_type.Is<cppdecl::Array>())
            cpp_type.RemoveModifier();

        // If `FieldTypeUsableInSameLayoutStruct()` returned true, I assume we can just grab some random usage and get the dependency information from it.
        // I'm arbitrarily picking the return usage. Those shouldn't throw at this point, if `FieldTypeUsableInSameLayoutStruct()` has returned true.
        const BindableType &binding = FindBindableType(cpp_type);
        binding.return_usage.value().AddDependenciesToFile(*this, file);
    }

    static Generator::ExtraHeaders TryFindCppHeaders(Generator &generator, const auto &entity)
    {
        Generator::ExtraHeaders ret;

        std::unordered_set<std::string> custom_in_source_file;

        // Can't use `Generator::ForEachNonBuiltInNestedTypeInType()` here, because that uses `no_recurse_into_names`, while here we need only `no_recurse_into_nontype_names`.
        // Consider e.g. how we process `std::vector<T>`. Here we do need to visit `T`, and `no_recurse_into_names` would prevent that.
        (void)entity.template VisitEachComponent<cppdecl::QualifiedName>(
            cppdecl::VisitFlags::no_visit_nontype_names | cppdecl::VisitFlags::no_recurse_into_nontype_names,
            [&](cppdecl::QualifiedName name)
            {
                // Those are here primarily as a little optimization. Even without this, `parsed_type_info.find()` below should find nothing for those types.
                if (name.IsEmpty() || generator.TypeNameIsCBuiltIn(name))
                    return cppdecl::VisitResult{};

                auto lambda = [&](auto &self) -> const Generator::CachedIncludesForType &
                {
                    auto [cache_iter, is_new] = generator.cached_cpp_includes_for_cpp_type_names.try_emplace(generator.CppdeclToCode(name));

                    if (is_new)
                    {
                        if (auto parsed_iter = generator.parsed_type_info.find(generator.CppdeclToCode(name)); parsed_iter != generator.parsed_type_info.end())
                        {
                            // A parsed type.

                            auto headers = generator.ParsedFilenameToRelativeNamesForInclusion(parsed_iter->second.GetParsedFileName());
                            cache_iter->second.generated.insert(std::make_move_iterator(headers.begin()), std::make_move_iterator(headers.end()));
                        }
                        else if (auto custom_iter = generator.custom_cpp_includes_for_names.find(generator.CppdeclToCode(
                            [&]{
                                // Remove template arguments at all levels. This is intentional (though probably not very useful).
                                cppdecl::QualifiedName name_copy = name;
                                for (auto &part : name_copy.parts)
                                    part.template_args = {};
                                return name_copy;
                            }()));
                            custom_iter != generator.custom_cpp_includes_for_names.end()
                        )
                        {
                            // A header specified in `--custom-cpp-include-for-name`.
                            // Mildly annoying to lump those into `stdlib`, but we don't have a separate category for them.
                            cache_iter->second.stdlib.insert(custom_iter->second);
                        }
                        else
                        {
                            // Perhaps a custom type? Ask the modules.
                            // Most of the time this is completely useless, since those headers will be already included by the parsed C++ headers
                            //   that we are including in our source files.
                            // Not always though. This fails for template instantiations, which are all collected into one generated header
                            //   corresponding to the C++ header that has the template declaration, and that might not include all the necessary
                            //   headers for all the specializations.

                            for (const auto &m : generator.modules)
                            {
                                if (auto header_name = m->GetCppIncludeForQualifiedName(generator, name))
                                {
                                    cache_iter->second.stdlib.insert(*header_name);
                                    break;
                                }
                            }
                        }

                        // If we didn't find anything by this point, retry with the last unqualified part removed.
                        if (name.parts.size() > 1)
                        {
                            name.parts.pop_back();
                            cache_iter->second.MergeFrom(self(self));
                        }
                    }

                    // If we don't find anything, this will be an empty struct, which is fine.
                    return cache_iter->second;
                };
                const auto &result = lambda(lambda);

                custom_in_source_file.insert(result.generated.begin(), result.generated.end());
                ret.stdlib_in_source_file.insert(result.stdlib.begin(), result.stdlib.end());

                return cppdecl::VisitResult{};
            }
        );

        ret.custom_in_source_file = [value = std::move(custom_in_source_file)]{return value;};
        return ret;
    }

    Generator::ExtraHeaders Generator::TryFindHeadersForCppTypeForSourceFile(const cppdecl::Type &type)
    {
        return TryFindCppHeaders(*this, type);
    }

    Generator::ExtraHeaders Generator::TryFindHeadersForCppNameForSourceFile(const cppdecl::QualifiedName &name)
    {
        return TryFindCppHeaders(*this, name);
    }

    void Generator::EmitFuncParams::AddParamsFromParsedFunc(Generator &self, const std::vector<FuncParam> &new_params)
    {
        params.reserve(params.size() + new_params.size());
        for (const FuncParam &new_param : new_params)
        {
            Param &param = params.emplace_back();
            param.name = new_param.name ? *new_param.name : "";
            param.cpp_type = self.ParseTypeOrThrow(new_param.type.canonical);

            if (new_param.default_argument)
            {
                Param::DefaultArg &arg = param.default_arg.emplace();
                arg.cpp_expr = new_param.default_argument->as_cpp_expression;
                arg.original_spelling = new_param.default_argument->original_spelling;
            }
        }
    }

    void Generator::EmitFuncParams::RemoveIntParamFromPostIncrOrDecr()
    {
        params.pop_back();
        // I'd rather have a custom type of parameter for this purpose, instead of somethinng completely separate.
        extra_args_after.push_back("0");
    }

    void Generator::EmitFuncParams::AddThisParam(cppdecl::Type new_class, ThisParamKind kind)
    {
        Param &param = params.emplace_back();
        param.kind = kind.kind;
        param.remove_sugar = true;
        param.cpp_type = std::move(new_class);
        if (kind.is_const)
            param.cpp_type.AddQualifiers(cppdecl::CvQualifiers::const_);
        param.cpp_type.AddModifier(cppdecl::Reference{.kind = kind.is_rvalue ? cppdecl::RefQualifier::rvalue : cppdecl::RefQualifier::lvalue});
        param.name = "_this";
    }

    void Generator::EmitFuncParams::AddThisParamFromParsedClass(Generator &self, const ClassEntity &new_class, ThisParamKind kind)
    {
        Param &param = params.emplace_back();
        param.kind = kind.kind;
        param.remove_sugar = true;
        param.cpp_type = self.ParseTypeOrThrow(new_class.full_type);
        if (kind.is_const)
            param.cpp_type.AddQualifiers(cppdecl::CvQualifiers::const_);
        if (kind.kind != Param::Kind::static_)
            param.cpp_type.AddModifier(cppdecl::Reference{.kind = kind.is_rvalue ? cppdecl::RefQualifier::rvalue : cppdecl::RefQualifier::lvalue});
        param.name = "_this";
    }

    void Generator::EmitFuncParams::SetReturnTypeFromParsedFunc(Generator &self, const BasicReturningFunc &new_func)
    {
        cpp_return_type = self.ParseTypeOrThrow(new_func.return_type.canonical);

        // This can arrive `const` from the parser if it's `const` in the input.
        // I'm doing this here instead of in `EmitFunction()`, because custom bindings should never do this.
        // `EmitFunction()` happens to throw on const return types, so this won't go unnoticed.
        cpp_return_type.RemoveQualifiers(cppdecl::CvQualifiers::const_);
    }

    void Generator::EmitFuncParams::SetLifetimesFromParsedFunc(const BasicFunc &new_func, bool is_member_func_or_ctor, bool is_ctor)
    {
        auto TranslateVariant = [&](LifetimeRelation::Variant var)
        {
            if (auto param = std::get_if<LifetimeRelation::Param>(&var))
            {
                if (is_member_func_or_ctor && !is_ctor)
                    param->index++; // Offset the index to make way for the `this` parameter. It's optional for constructors, we don't add it for parsed ones.
            }

            return var;
        };

        lifetimes = new_func.lifetimes.TranslateVariants(TranslateVariant);
    }

    void Generator::EmitFuncParams::SetFromParsedFunc(Generator &self, const FuncEntity &new_func, bool is_class_friend, std::span<const NamespaceEntity *const> new_using_namespace_stack)
    {
        mark_deprecated = new_func.deprecation_message;
        silence_deprecation |= bool(new_func.deprecation_message);
        is_noexcept = new_func.is_noexcept;

        SetLifetimesFromParsedFunc(new_func, false, false);

        AddParamsFromParsedFunc(self, new_func.params);
        if (new_func.IsPostIncrOrDecr())
            RemoveIntParamFromPostIncrOrDecr();

        name.c = self.overloaded_names.at(&new_func).name;

        const cppdecl::QualifiedName qual_name      = self.ParseQualNameOrThrow(new_func.qual_name);
        const cppdecl::QualifiedName full_qual_name = self.ParseQualNameOrThrow(new_func.full_qual_name);

        // Need this for `custom_typedef_for_uint64_t_pointing_to_size_t` to kick in.
        const std::string full_qual_name_fixed = self.CppdeclToCode(full_qual_name);
        const std::string full_qual_name_fixed_deco = self.CppdeclToCodeForComments(full_qual_name);
        const std::string qual_name_fixed_deco = self.CppdeclToCodeForComments(qual_name);


        if (new_func.IsOverloadedOperator())
        {
            name.cpp_for_interop = CInterop::FuncKinds::Operator{
                .token = std::string(new_func.GetOverloadedOperatorToken()),
                .name = qual_name_fixed_deco,
                .full_name = full_qual_name_fixed_deco,
                .is_post_incr_or_decr = new_func.IsPostIncrOrDecr(),
            };
        }
        else
        {
            name.cpp_for_interop = CInterop::FuncKinds::Regular{
                .name = qual_name_fixed_deco,
                .full_name = full_qual_name_fixed_deco,
            };
        }

        SetReturnTypeFromParsedFunc(self, new_func);


        // Might need this at least for the custom `[u]int64_t` typedefs.
        extra_headers.MergeFrom(self.TryFindHeadersForCppNameForSourceFile(full_qual_name));

        if (new_func.is_rewritten_comparison)
        {
            // Can't use the function call syntax, have to use the operator syntax.

            auto op_token = new_func.GetOverloadedOperatorToken();

            // Special-case `!=`. This doesn't matter for C++20 users, but fixes pre-C++20 usage (where the only point of the rewrites is to get `!=` from `==`, since there's no `<=>`).
            // We can't do `!a.operator==(b)` since we don't know if the underlying operator is `==` or `<=>`, and it's easier to not forward this information.
            if (op_token == "!=")
                cpp_called_func = "!(@1@ == @2@)";
            else
                cpp_called_func = "@1@ " + std::string(op_token) + " @2@";
        }
        else if (is_class_friend)
        {
            // Skip the qualifiers, but keep the template arguments. The template arguments might matter in some cases.
            // The qualifiers must be skipped because friend functions are normally only reachable via ADL.
            // Roundtrip the name through cppdecl to adjust the template arguments, if necessary.
            cpp_called_func = self.CppdeclToCode(self.ParseQualNameOrThrow(new_func.name + std::string(new_func.TemplateArguments())));
        }
        else if (new_func.IsOverloadedOperator() || self.skip_template_arguments_on_functions.contains(new_func.name))
        {
            // Skip the template arguments, as they could cause some unwanted instantiations.
            // We could also skip the qualifiers, and but that doesn't do anything useful (other than looking nice), and could break
            //   some poorly written code.
            // We don't roundtrip this through cppdecl, since there are no template arguments to adjust.
            cpp_called_func = "::" + new_func.qual_name;
        }
        else
        {
            cpp_called_func = "::" + full_qual_name_fixed; // Adding leading `::` to avoid ADL, just in case.
        }

        if (new_func.comment)
        {
            c_comment = new_func.comment->text_with_slashes;
            c_comment += '\n';
        }
        c_comment += "/// Generated from function `";
        c_comment += full_qual_name_fixed_deco;
        c_comment += "`.";

        using_namespace_stack = new_using_namespace_stack;
    }

    void Generator::EmitFuncParams::SetFromParsedClassCtor(Generator &self, const ClassEntity &new_class, const ClassCtor &new_ctor, std::span<const NamespaceEntity *const> new_using_namespace_stack)
    {
        mark_deprecated = new_ctor.deprecation_message;
        silence_deprecation |= bool(new_ctor.deprecation_message);
        is_noexcept = new_ctor.is_noexcept;

        SetLifetimesFromParsedFunc(new_ctor, true, true);

        AddParamsFromParsedFunc(self, new_ctor.params);

        // A pretty fallback parameter name for copy/move ctors (especially useful if they are generated implicitly, since those don't have a parameter name).
        if (new_ctor.kind != CopyMoveKind::none && params.at(0).name.empty())
            params.at(0).name = "_other";

        const cppdecl::Type cpp_type = self.ParseTypeOrThrow(new_class.full_type);
        const std::string cpp_type_str = self.CppdeclToCode(cpp_type);
        const std::string cpp_type_str_deco = self.CppdeclToCodeForComments(cpp_type);

        if (new_ctor.kind != CopyMoveKind::none)
        {
            // Special member functions have fixed names.

            // Intentionally not using `FindTypeBindableWithSameAddress()` here, since this is only for parsed types.
            name.c = self.CppdeclToIdentifier(self.ParseTypeOrThrow(new_class.full_type));
            // Yes, not the nicest names if the user chooses `PassBy_DefaultConstruct`, but that's not a likely case, since we emit the default constructor separately for clarity.
            name.c += "_ConstructFromAnother";

            // Rewrite the parameter to be a non-reference.
            assert(params.at(0).cpp_type.Is<cppdecl::Reference>());
            params.at(0).cpp_type.RemoveModifier();
            params.at(0).cpp_type.RemoveQualifiers(cppdecl::CvQualifiers::const_);
        }
        else
        {
            name.c = self.overloaded_names.at(&new_ctor).name;
        }
        name.cpp_for_interop = CInterop::MethodKinds::Constructor{
            .is_copying_ctor = new_ctor.kind != CopyMoveKind::none,
            .is_explicit = new_ctor.is_explicit,
            .template_args = new_ctor.template_args ? self.CppdeclToCodeForComments(self.ParseTargListOrThrow(*new_ctor.template_args)) : "",
        };

        cpp_return_type = cpp_type;

        cpp_called_func = cpp_type_str;

        if (new_ctor.comment)
        {
            c_comment = new_ctor.comment->text_with_slashes;
            c_comment += '\n';
        }
        c_comment += "/// Generated from constructor `";
        c_comment += cpp_type_str_deco;
        c_comment += "::";
        c_comment += self.CppdeclToCodeForComments(cppdecl::QualifiedName::FromSinglePart(cppdecl::UnqualifiedName{.var = cpp_type.simple_type.name.parts.back().var, .template_args = {}}));
        c_comment += "`.";

        using_namespace_stack = new_using_namespace_stack;
    }

    void Generator::EmitFuncParams::SetFromParsedClassMethod(Generator &self, const ClassEntity &new_class, const ClassMethod &new_method, std::span<const NamespaceEntity *const> new_using_namespace_stack)
    {
        mark_deprecated = new_method.deprecation_message;
        silence_deprecation |= bool(new_method.deprecation_message);
        is_noexcept = new_method.is_noexcept;

        SetLifetimesFromParsedFunc(new_method, true, false);

        mark_virtual = new_method.is_virtual;
        if (new_method.inherited_from)
            inherited_from = new_method.inherited_from->base;

        cppdecl::Type cpp_type = self.ParseTypeOrThrow(new_class.full_type);
        const std::string cpp_type_str = self.CppdeclToCode(cpp_type);
        const std::string cpp_type_str_deco = self.CppdeclToCodeForComments(cpp_type);

        AddThisParamFromParsedClass(self, new_class, {new_method.is_const, new_method.ref_qualifier == RefQualifier::rvalue, new_method.is_static});
        AddParamsFromParsedFunc(self, new_method.params);
        if (new_method.IsPostIncrOrDecr())
            RemoveIntParamFromPostIncrOrDecr();

        // A pretty fallback parameter name for copy/move assignments (especially useful if they are generated implicitly, since those don't have a parameter name).
        if (new_method.assignment_kind != CopyMoveKind::none && params.at(1).name.empty())
            params.at(1).name = "_other";

        const cppdecl::QualifiedName name_parsed = self.ParseQualNameOrThrow(new_method.name);
        const cppdecl::QualifiedName full_name_parsed = self.ParseQualNameOrThrow(new_method.full_name);

        // Need this for `custom_typedef_for_uint64_t_pointing_to_size_t` to kick in.
        const std::string full_name_fixed = self.CppdeclToCode(full_name_parsed);
        const std::string full_name_fixed_deco = self.CppdeclToCodeForComments(full_name_parsed);
        const std::string name_fixed_deco = self.CppdeclToCodeForComments(name_parsed);

        // Special assignments have fixed names.
        if (new_method.assignment_kind != CopyMoveKind::none)
        {
            // Intentionally not using `FindTypeBindableWithSameAddress()` here, since this is only for parsed types.
            name.c = self.CppdeclToIdentifier(self.ParseTypeOrThrow(new_class.full_type));
            // Yes, not the nicest names if the user chooses `PassBy_DefaultConstruct`, but that's not a likely case, since we emit the default constructor separately for clarity.
            name.c += "_AssignFromAnother";

            name.cpp_for_interop = CInterop::MethodKinds::Operator{.token = "=", .is_copying_assignment = true};

            // Rewrite the parameter to be a non-reference.
            // Note that here (unlike in the constructors) this has to be conditional, because assignments take accept parameters by value.
            if (params.at(1).cpp_type.Is<cppdecl::Reference>())
            {
                params.at(1).cpp_type.RemoveModifier();
                params.at(1).cpp_type.RemoveQualifiers(cppdecl::CvQualifiers::const_);

                // If this is a weird type that's copy-assignable but not move-assignable, unmove the argument!
                const auto &traits = self.FindTypeTraits(params.at(1).cpp_type);
                if (bool(traits.copy_assignable) && !bool(traits.move_assignable))
                {
                    // Include the details header.
                    extra_headers.custom_in_source_file = [next = std::move(extra_headers.custom_in_source_file), &self]
                    {
                        std::unordered_set<std::string> ret;
                        if (next)
                            ret = next();
                        ret.insert(self.GetInternalDetailsFile().header.path_for_inclusion);
                        return ret;
                    };

                    params.at(1).postprocess_argument = [](std::string_view str){return "mrbindc_details::unmove(" + std::string(str) + ")";};
                }
            }
        }
        else
        {
            name.c = self.overloaded_names.at(&new_method).name;

            if (new_method.IsOverloadedOperator())
            {
                name.cpp_for_interop = CInterop::MethodKinds::Operator{
                    .token = std::string(new_method.GetOverloadedOperatorToken()),
                    .is_post_incr_or_decr = new_method.IsPostIncrOrDecr(),
                };
            }
            else
            {
                name.cpp_for_interop = CInterop::MethodKinds::Regular{
                    .name = name_fixed_deco,
                    .full_name = full_name_fixed_deco,
                };
            }
        }

        SetReturnTypeFromParsedFunc(self, new_method);

        // Might need this at least for the custom `[u]int64_t` typedefs.
        extra_headers.MergeFrom(self.TryFindHeadersForCppNameForSourceFile(full_name_parsed));

        if (new_method.is_rewritten_comparison)
        {
            // See `SetFromParsedFunc()` for explanation.

            auto op_token = new_method.GetOverloadedOperatorToken();

            if (op_token == "!=")
                cpp_called_func = "!(@this@ == @1@)";
            else
                cpp_called_func = "@this@ " + std::string(new_method.GetOverloadedOperatorToken()) + " @1@";
        }
        else if (new_method.IsOverloadedOperator())
        {
            cpp_called_func = new_method.name; // Skip template arguments. We don't roundtrip this through cppdecl, since there are no template arguments to adjust.
        }
        else
        {
            cpp_called_func = full_name_fixed;
        }

        if (new_method.comment)
        {
            c_comment = new_method.comment->text_with_slashes;
            c_comment += '\n';
        }
        c_comment += "/// Generated from method `";
        c_comment += cpp_type_str_deco;
        c_comment += "::";
        c_comment += full_name_fixed_deco;
        c_comment += "`.";

        using_namespace_stack = new_using_namespace_stack;
    }

    void Generator::EmitFuncParams::SetFromParsedClassConvOp(Generator &self, const ClassEntity &new_class, const ClassConvOp &new_conv_op, std::span<const NamespaceEntity *const> new_using_namespace_stack)
    {
        mark_deprecated = new_conv_op.deprecation_message;
        silence_deprecation |= bool(new_conv_op.deprecation_message);
        is_noexcept = new_conv_op.is_noexcept;

        mark_virtual = new_conv_op.is_virtual;
        if (new_conv_op.inherited_from)
            inherited_from = new_conv_op.inherited_from->base;

        const cppdecl::Type cpp_type = self.ParseTypeOrThrow(new_class.full_type);
        const std::string cpp_type_str = self.CppdeclToCode(cpp_type);
        const std::string cpp_type_str_deco = self.CppdeclToCodeForComments(cpp_type);

        AddThisParamFromParsedClass(self, new_class, {new_conv_op.is_const, new_conv_op.ref_qualifier == RefQualifier::rvalue});

        // Check that this is callable with no arguments.
        // The actual C++ at the time of writing doesn't allow any parameters at all, even with default arguments,
        //   but logically it makes no sense for me to require that, so I don't.
        if (!new_conv_op.IsCallableWithNumArgs(0))
            throw std::runtime_error("The conversion operator should have no parameters, but the parsed data has some.");

        SetReturnTypeFromParsedFunc(self, new_conv_op);
        const std::string target_cpp_type_str = self.CppdeclToCode(cpp_return_type);
        const std::string target_cpp_type_str_deco = self.CppdeclToCodeForComments(cpp_return_type);

        name.c = self.parsed_type_info.at(cpp_type_str).c_type_str;
        name.c += "_ConvertTo_";
        name.c += self.CppdeclToIdentifier(self.ParseTypeOrThrow(new_conv_op.return_type.canonical));

        name.cpp_for_interop = CInterop::MethodKinds::ConversionOperator{
            .is_explicit = new_conv_op.is_explicit,
        };

        cpp_called_func = "(" + target_cpp_type_str + ")(@this@)";

        if (new_conv_op.comment)
        {
            c_comment = new_conv_op.comment->text_with_slashes;
            c_comment += '\n';
        }
        c_comment += "/// Generated from conversion operator `";
        c_comment += cpp_type_str_deco;
        c_comment += "::operator ";
        c_comment += target_cpp_type_str_deco;
        c_comment += "`.";

        using_namespace_stack = new_using_namespace_stack;
    }

    bool Generator::EmitFuncParams::SetAsFieldAccessor(Generator &self, const ClassEntity &new_class, const ClassField &new_field, FieldAccessorKind kind, CInterop::ClassField *interop_field)
    {
        is_noexcept = true;

        const cppdecl::Type field_type = self.ParseTypeOrThrow(new_field.type.canonical);
        const cppdecl::QualifiedName class_cpp_type = self.ParseQualNameOrThrow(new_class.full_type);
        const std::string class_cpp_type_str = self.CppdeclToCode(class_cpp_type);
        const std::string class_cpp_type_str_deco = self.CppdeclToCodeForComments(class_cpp_type);

        cppdecl::QualifiedName full_name_parsed = self.ParseQualNameOrThrow(new_field.full_name);

        // Need this for `custom_typedef_for_uint64_t_pointing_to_size_t` to kick in.
        const std::string full_name_fixed = self.CppdeclToCode(full_name_parsed);
        const std::string full_name_fixed_deco = self.CppdeclToCodeForComments(full_name_parsed);

        extra_headers.MergeFrom(self.TryFindHeadersForCppNameForSourceFile(full_name_parsed));

        // Store the interop info.
        if (interop_field)
        {
            field_accessor.emplace();
            field_accessor->interop_field = interop_field;
            field_accessor->kind = kind;
        }

        auto SetFuncName = [&](std::string_view new_name)
        {
            name.c = self.parsed_type_info.at(class_cpp_type_str).c_type_str;
            name.c += '_';
            name.c += new_name;
            name.c += '_';
            name.c += self.CppdeclToIdentifier(full_name_parsed);
        };

        // Special handling for the function returning the array size, if this is an array.
        if (kind == FieldAccessorKind::array_size)
        {
            if (!field_type.Is<cppdecl::Array>())
                return false;

            AddThisParamFromParsedClass(self, new_class, ThisParamKind::Static{});

            // Not `int64_t`, that would be a bit silly, even if we use `--canonicalize-to-fixed-size-typedefs`.
            // In our standard containers we also use `size_t`. That's intended.
            cpp_return_type = cppdecl::Type::FromSingleWord("size_t");

            SetFuncName("GetSize");

            // I guess we could hardcode the returned size instead, but this looks better to me.
            extra_headers.stdlib_in_source_file.insert("type_traits"); // For `std::extent_v`.
            cpp_called_func = "std::extent_v<decltype(@this@::" + full_name_fixed + ")>";

            c_comment += "/// Returns the size of the array member of class `";
            c_comment += class_cpp_type_str_deco;
            c_comment += "` named `";
            c_comment += full_name_fixed_deco;
            c_comment += "`. The size is `";
            c_comment += self.CppdeclToCodeForComments(field_type.As<cppdecl::Array>()->size);
            c_comment += "`.";

            return true;
        }

        const bool is_const = kind == FieldAccessorKind::getter;
        if (!is_const && field_type.IsEffectivelyConst())
            return false; // No setters and mutable getters for const (and reference) fields.

        const bool is_setter = kind == FieldAccessorKind::setter;
        if (!is_setter)
            cpp_return_type = field_type;

        // Setters additionally need assignability.
        // This kinda makes the `.IsEffectivelyConst()` check above redundant, but I guess it's still an optimization, so let's keep it.
        // Also reject arrays, because those obviously can't be assigned, but `FindTypeTraits()` will throw on them.
        if (is_setter && (field_type.Is<cppdecl::Array>() || !bool(self.FindTypeTraits(field_type).move_assignable)))
            return false;

        AddThisParamFromParsedClass(self, new_class, {is_const, false, new_field.is_static});

        SetFuncName(is_setter ? "Set" : is_const ? "Get" : "GetMutable");

        const bool is_array = field_type.Is<cppdecl::Array>();

        if (is_setter)
        {
            // Add the parameter for the setter.
            params.push_back({
                .name = "value",
                .cpp_type = field_type,
                .reference_assigned = full_name_fixed_deco, // Since the field names are written to the output description decorated, we use the decorated spelling here too.
            });

            // Not using `@this@.` here because this can be a static data member too!
            // And it's inserted automatically anyway.
            cpp_called_func = full_name_fixed + " = @1@";
        }
        else
        {
            if (!new_field.is_static)
                lifetimes.ReturnsReferenceToSubobject();

            // Replace arrays with references to their first elements.
            // Using a reference instead of a pointer here to get a nice comment telling the user that it'll never be null (which is true).
            if (is_array)
                cpp_return_type.RemoveModifier();

            // Make the return type a (possibly const) reference if not already a reference.
            if (!cpp_return_type.Is<cppdecl::Reference>())
            {
                if (is_const)
                {
                    // Arrays need to have constness inserted in the element type.
                    if (cpp_return_type.Is<cppdecl::Array>())
                        cpp_return_type.AddQualifiers(cppdecl::CvQualifiers::const_, 1);
                    else if (auto quals = cpp_return_type.GetQualifiersMut())
                        *quals |= cppdecl::CvQualifiers::const_;
                }
                cpp_return_type.AddModifier(cppdecl::Reference{});
            }

            cpp_called_func = full_name_fixed;
            if (is_array)
                cpp_called_func += "[0]";

            cpp_called_func_parens = {};
        }


        if (new_field.comment)
        {
            c_comment = new_field.comment->text_with_slashes;
            c_comment += '\n';
        }
        c_comment += "/// " + std::string(is_setter ? "Modifies" : is_const ? "Returns a pointer to" : "Returns a mutable pointer to") + " a member variable of class `";
        c_comment += class_cpp_type_str_deco;
        c_comment += "` named `";
        c_comment += full_name_fixed_deco;
        c_comment += "`.";
        if (is_array)
            c_comment += " This is a pointer to the first element of an array.";

        // No namespace stack is needed, because there are no default arguments involved.

        return true;
    }

    Generator::EmittedFunctionStrings Generator::EmitFunctionAsStrings(OutputFile &file, const EmitFuncParams &params)
    {
        EmittedFunctionStrings ret;

        { // Handle the lifetime stuff.
            // If a type of a parameter or the return type can't refer to anything, we prune the lifetime information about it.
            // Including it in the first place is legal for codegen convenience.
            // Note that by-value classes can still refer to stuff, so we don't prune them here.
            // This is best effort, we might fail to prune something, but this isn't a big deal. It'll just emit some extra noise in the comments,
            //   and the consumers of the interop info are expected to filter this by themselves anyway.
            auto TypeHasNoLifetime = [&](const cppdecl::Type &type) -> bool
            {
                return type.IsBuiltInType();
            };

            // Merge the per-parameter properties into `ret.lifetimes`.
            ret.lifetimes = params.lifetimes;
            for (int i = 0; const auto &param : params.params)
            {
                if (param.reference_returned)
                {
                    if (param.kind != EmitFuncParams::Param::Kind::normal)
                        ret.lifetimes.ReturnsReferenceToSubobject();
                    else
                        ret.lifetimes.ReturnsReferenceToParam(i);
                }
                if (std::holds_alternative<std::string>(param.reference_assigned) || (std::holds_alternative<bool>(param.reference_assigned) && std::get<bool>(param.reference_assigned)))
                {
                    if (param.kind != EmitFuncParams::Param::Kind::normal)
                        throw std::runtime_error("The `this` parameter can't use the `reference_assigned` annotation.");

                    if (!params.name.IsConstructor() && params.params.front().kind == EmitFuncParams::Param::Kind::normal)
                        throw std::runtime_error("A lifetime annotation refers to `this`, but this is not a member function. For those annotation purposes, constructors don't count as member functions.");
                    ret.lifetimes.AssignsReferenceToParam(i, std::holds_alternative<std::string>(param.reference_assigned) ? std::get<std::string>(param.reference_assigned) : "");
                }
                if (std::holds_alternative<std::string>(param.reference_appended) || (std::holds_alternative<bool>(param.reference_appended) && std::get<bool>(param.reference_appended)))
                {
                    if (param.kind != EmitFuncParams::Param::Kind::normal)
                        throw std::runtime_error("The `this` parameter can't use the `reference_appended` annotation.");

                    if (!params.name.IsConstructor() && params.params.front().kind == EmitFuncParams::Param::Kind::normal)
                        throw std::runtime_error("A lifetime annotation refers to `this`, but this is not a member function. For those annotation purposes, constructors don't count as member functions.");
                    ret.lifetimes.AppendsReferenceToParam(i, std::holds_alternative<std::string>(param.reference_appended) ? std::get<std::string>(param.reference_appended) : "");
                }

                // Prune lifetimes related to this parameter if its type can't have lifetime properties.
                if (TypeHasNoLifetime(param.cpp_type))
                    ret.lifetimes.RemoveMatching(LifetimeRelation::Param{.index = i});

                i++;
            }

            const bool is_ctor = params.name.IsConstructor();

            // Prune lifetimes related to the return value if the return type can't have lifetime properties.
            if (!is_ctor && TypeHasNoLifetime(params.cpp_return_type))
                ret.lifetimes.RemoveMatching(LifetimeRelation::ReturnValue{});

            // Validate that we aren't doing anything stupid.

            // Does this function return void?
            // We COULD check `IsBuiltInTypeName()` here, but I think it's better not to.
            // This allows redundant attributes in custom functions, without having to actively check if they're actually redundant or not.
            if (!is_ctor && params.cpp_return_type.AsSingleWord() == "void" && ret.lifetimes.ContainsVariant(LifetimeRelation::ReturnValue{}))
                throw std::runtime_error("This function returns void, but has lifetime annotations referring to its return value.");

            // Is this a constructor with annotations mentioning the return value? Those should refer to `this` instead.
            if (is_ctor && ret.lifetimes.ContainsVariant(LifetimeRelation::ReturnValue{}))
                throw std::runtime_error("This is a constructor, but has lifetime annotations referring to the return value. To refer to the constructed object, use `ThisObject` instead.");

            // Do we have a `Param` referring to this?
            if (!params.params.empty() && params.params.front().kind != EmitFuncParams::Param::Kind::normal && ret.lifetimes.ContainsVariant(LifetimeRelation::Param{.index = 0}))
                throw std::runtime_error("This function has a `this` parameter and lifetime annotations referring directly to that parameter, which isn't something we allow. The annotations instead should use `ThisObject`.");
        }

        cppdecl::Function new_func;

        if (!params.c_comment.empty())
        {
            assert(!params.c_comment.ends_with('\n'));
            ret.comment += params.c_comment;
            ret.comment += '\n';
        }

        // This is for setting up guards before anything can throw.
        std::string body_pre_pre;

        // This is just a copy of `params.cpp_extra_statements`, but we also replace placeholders in it, if any.
        std::string body_pre;
        if (!params.cpp_extra_statements.empty())
        {
            body_pre += IndentString(params.cpp_extra_statements, 1, false);
        }

        std::string body_return = params.cpp_called_func;

        // Should we wrap the entire function body in deprecation-silencing pragmas?
        // We need to it for the entire body, because GCC apprently doesn't support injecting `_Pragma()` into arbitrary places in expressions (duh!).
        // We additionally update this variable based on the parameter types and the return type. If any of them needs this, we add the pragmas.
        bool should_silence_deprecation = params.silence_deprecation;

        // Assemble the parameter and argument lists.
        bool first_arg_in_call_expr = true;
        bool seen_this_param = false;
        bool seen_any_placeholders = false;

        auto AppendArgument = [&](std::string_view arg_expr)
        {
            if (first_arg_in_call_expr)
            {
                first_arg_in_call_expr = false;
                body_return += params.cpp_called_func_parens.begin;
            }
            else
                body_return += ',';

            body_return += "\n    ";
            body_return += arg_expr;
        };

        // Extra args before.
        for (const auto &arg : params.extra_args_before)
            AppendArgument(arg);

        // At least one default C++ argument, not counting the ones we skip because of being trivial (null pointers and such).
        bool has_any_useful_default_args = false;

        // Do a pre-pass over C++ parameters to generate their fixed names.
        // We need this here, since the primary pass might need the names of future parameters to show them in the lifetime comments.
        for (std::size_t i_onebased_nothis = 1; const auto &param : params.params)
        {
            const bool is_this_param = param.kind != EmitFuncParams::Param::Kind::normal;

            EmittedFunctionStrings::ParamInfo &out_param_info = ret.params_info.emplace_back();
            out_param_info.fixed_name = !param.name.empty() ? param.name : is_this_param ? "_this" : "_" + std::to_string(i_onebased_nothis);

            if (!is_this_param)
                i_onebased_nothis++;
        }

        // Appends a comment to the output, that describes the lifetime properties of `target`.
        // This lambda has to be called for all valid targets to emit all necessary information.
        // If `allow == false`, will throw if anything matches `target`, instead of printing it.
        auto InsertLifetimeCommentFor = [&](const LifetimeRelation::Variant &target, bool allow = true)
        {
            auto WriteLifetimeComment = [&](const std::string &comment)
            {
                ret.comment += comment;
                ret.comment_lifetimes += comment;
            };

            auto WriteVariantDesc = [&](const LifetimeRelation::Variant &var)
            {
                std::visit(Overload{
                    [&](const LifetimeRelation::ThisObject &)
                    {
                        if (params.name.IsConstructor())
                        {
                            WriteLifetimeComment("the constructed object");
                        }
                        else
                        {
                            assert(!params.params.empty() && params.params.at(0).kind != EmitFuncParams::Param::Kind::normal);
                            WriteLifetimeComment("this object");
                        }
                    },
                    [&](const LifetimeRelation::ReturnValue &)
                    {
                        assert(!params.name.IsConstructor());
                        WriteLifetimeComment("the return value");
                    },
                    [&](const LifetimeRelation::Param &param)
                    {
                        assert(params.params.at(std::size_t(param.index)).kind == EmitFuncParams::Param::Kind::normal);
                        WriteLifetimeComment("the parameter `" + ret.params_info.at(std::size_t(param.index)).fixed_name + "`");
                    },
                }, var);
            };

            for (const LifetimeRelation &lifetime : ret.lifetimes.relations)
            {
                if (lifetime.target != target)
                    continue;

                if (!allow)
                    throw std::logic_error("Internal error: Invalid lifetime annotation on this function.");

                WriteLifetimeComment("/// The reference to ");

                if (lifetime.only_nested)
                    WriteLifetimeComment("things referred to by ");

                WriteVariantDesc(lifetime.target);

                if (lifetime.only_nested)
                    WriteLifetimeComment(" (if any)");

                WriteLifetimeComment(" might be preserved ");
                WriteLifetimeComment(std::holds_alternative<LifetimeRelation::ClassSubobject>(lifetime.key) ? "as " : "in ");

                WriteVariantDesc(lifetime.holder);

                if (auto key = std::get_if<std::string>(&lifetime.key); key && !key->empty())
                    WriteLifetimeComment(" in element `" + *key + "`");

                WriteLifetimeComment(".\n");

                // I'd say "Make sure it doesn't dangle." here, but this will look meaningless in Python/C#/etc.
            }
        };

        // For each C++ parameter...
        std::size_t i = 0;
        std::size_t i_onebased_nothis = 1; // This counter doesn't increment on `this` parameters, and is 1-based for user-friendliness.
        for (const auto &param : params.params)
        {
            const bool is_this_param = param.kind != EmitFuncParams::Param::Kind::normal;

            try
            {
                EmittedFunctionStrings::ParamInfo &out_param_info = ret.params_info.at(i);

                const auto &param_name_fixed = out_param_info.fixed_name;

                std::string arg_expr;
                if (param.custom_argument_spelling)
                    arg_expr = param.custom_argument_spelling(param_name_fixed);

                // Remove top-level constness from parameter types, to simplify the rest of the code.
                // It seems we don't need to decay the params manually, the parser seems to already emit them in the decayed form.
                out_param_info.fixed_type = cppdecl::Type(param.cpp_type).RemoveQualifiers(cppdecl::CvQualifiers::const_);
                const cppdecl::Type param_cpp_type_fixed = out_param_info.fixed_type;

                if (param.kind == EmitFuncParams::Param::Kind::static_)
                {
                    // Nothing.
                }
                else if (!param.use_type_as_is)
                {
                    const BindableType &bindable_param_type = FindBindableType(param_cpp_type_fixed, param.remove_sugar);
                    if (!bindable_param_type.param_usage && !bindable_param_type.param_usage_with_default_arg)
                        throw std::runtime_error("Unable to bind this function because this type can't be bound as a parameter.");

                    const std::optional<std::string> useless_default_arg_message =
                        param.default_arg && bindable_param_type.is_useless_default_argument
                        ? bindable_param_type.is_useless_default_argument(param.default_arg->original_spelling)
                        : std::nullopt;

                    const bool has_useful_default_arg = param.default_arg && !useless_default_arg_message;
                    out_param_info.has_useful_default_arg = has_useful_default_arg;

                    if (has_useful_default_arg && !bindable_param_type.param_usage_with_default_arg)
                        throw std::runtime_error("Unable to bind this function because this parameter has a default argument, but the binding for its type doesn't support default arguments.");

                    if (has_useful_default_arg)
                        has_any_useful_default_args = true;

                    // Include C++ headers for the C++ parameter type. This usually isn't necessary, but helps
                    //   if the parsed code is sloppy about what headers it includes, and perhaps in some other cases.
                    TryFindHeadersForCppTypeForSourceFile(param.cpp_type).InsertToFile(file);

                    const BindableType::ParamUsageWithDefaultArg *const param_usage_defarg = has_useful_default_arg || !bindable_param_type.param_usage ? &bindable_param_type.param_usage_with_default_arg.value() : nullptr;
                    const auto &param_usage = param_usage_defarg ? *param_usage_defarg : bindable_param_type.param_usage.value();

                    // Declare or include the dependencies of the parameter.
                    param_usage.AddDependenciesToFile(*this, file);

                    // Update the deprecation flag.
                    if (param_usage.silence_deprecation)
                        should_silence_deprecation = true;

                    // Update the pre-pre part of the body.
                    if (param_usage.early_non_throwing_statements)
                    {
                        std::string str = param_usage.early_non_throwing_statements(param_name_fixed);
                        if (!str.empty())
                        {
                            assert(str.ends_with('\n'));
                            body_pre_pre += str;
                        }
                    }


                    for (const auto &c_param : param_usage.c_params)
                    {
                        auto &new_param = new_func.params.emplace_back();
                        new_param.type = c_param.c_type;
                        new_param.name.parts.emplace_back(param_name_fixed + c_param.name_suffix);

                        out_param_info.c_params.push_back(new_param);
                    }

                    // Custom comment?
                    // This seems to look better when inserted before the explanation about the default argument.
                    if (param_usage.append_to_comment)
                    {
                        std::string str = param_usage.append_to_comment(param_name_fixed, has_useful_default_arg, false);
                        if (!str.empty())
                        {
                            ret.comment += str;
                            ret.comment += '\n';
                        }
                    }

                    // Comment about the default argument.
                    if (has_useful_default_arg)
                    {
                        ret.comment += "/// Parameter `";
                        ret.comment += param_name_fixed;
                        ret.comment += "` has a default argument: `";
                        ret.comment += RoundtripDefaultArgumentForComments(param.default_arg->original_spelling);
                        ret.comment += "`, ";
                        if (!param_usage_defarg->explanation_how_to_use_default_arg)
                            throw std::logic_error("Internal error: Bad usage: `ParamUsageWithDefaultArg::explanation_how_to_use_default_arg` is not set.");
                        ret.comment += param_usage_defarg->explanation_how_to_use_default_arg(param_name_fixed, false, false); // Always passing `use_wrapper = false, is_returned_from_callback = false` here. Something else can be passed by wrappers, or something else.
                        ret.comment += " to use it.\n";
                    }
                    else if (useless_default_arg_message && !useless_default_arg_message->empty())
                    {
                        // Note, this isn't printed if `useless_default_arg_message()` returns an empty string, which is a legal way to indicate
                        //   a useless default argument (as opposed to an empty optional, which marks the default argument as useful instead).
                        ret.comment += "/// Parameter `" + param_name_fixed + "` defaults to " + *useless_default_arg_message + " in C++.\n";
                    }

                    // Comment about lifetime, if any.
                    InsertLifetimeCommentFor(LifetimeRelation::Param{.index = int(i)});

                    if (!param.custom_argument_spelling && param.kind != EmitFuncParams::Param::Kind::static_ && !param.omit_from_call)
                        arg_expr = param_usage.CParamsToCpp(file.source, param_name_fixed, has_useful_default_arg ? BindableType::ParamUsage::DefaultArgVar(param.default_arg->cpp_expr) : BindableType::ParamUsage::DefaultArgNone{});
                }
                else
                {
                    if (param.default_arg)
                        throw std::logic_error("Internal error: Bad usage: `EmitFuncParams::Param::use_type_as_is == true` is incompatible with a non-null `default_arg`.");

                    if (!param.custom_argument_spelling && param.kind != EmitFuncParams::Param::Kind::static_ && !param.omit_from_call)
                        arg_expr = param_name_fixed;

                    auto &new_param = new_func.params.emplace_back();
                    new_param.type = param_cpp_type_fixed;
                    new_param.name = cppdecl::QualifiedName::FromSingleWord(param_name_fixed);

                    out_param_info.c_params.push_back(new_param);
                }

                if (param.omit_from_call)
                {
                    assert(arg_expr.empty());
                }
                else
                {
                    switch (param.kind)
                    {
                      case EmitFuncParams::Param::Kind::normal:
                        // Keep `arg_expr` as is.
                        break;
                      case EmitFuncParams::Param::Kind::this_ref:
                        assert(!arg_expr.empty());
                        break;
                      case EmitFuncParams::Param::Kind::static_:
                        assert(arg_expr.empty());
                        // Emit the type instead.
                        {
                            cppdecl::Type type_fixed = param.cpp_type;
                            // Remove reference-ness. At the time of writing this, those should always be references, but just in case,
                            //   I'm making this conditional and handle pointers too. Shrug.
                            if (type_fixed.Is<cppdecl::Reference>() || type_fixed.Is<cppdecl::Pointer>())
                                type_fixed.RemoveModifier();
                            arg_expr = CppdeclToCode(type_fixed);
                        }
                        break;
                    }

                    if (param.postprocess_argument)
                        arg_expr = param.postprocess_argument(arg_expr);
                }

                // Append the argument to the call, if enabled.
                if (!param.omit_from_call)
                {
                    if (is_this_param)
                    {
                        if (seen_this_param)
                            throw std::logic_error("Internal error: Bad usage: More than one `this` parameter in the function to emit.");
                        else if (i_onebased_nothis > 1)
                            throw std::logic_error("Internal error: Bad usage: `this` parameter must be the first parameter in the function to emit.");
                        else
                            seen_this_param = true;
                    }

                    std::string placeholder = is_this_param ? "@this@" : "@" + std::to_string(i_onebased_nothis) + "@";

                    if (params.cpp_called_func.find(placeholder) != std::string::npos || body_pre.find(placeholder) != std::string::npos)
                    {
                        body_return = Strings::Replace(body_return, placeholder, arg_expr);
                        body_pre = Strings::Replace(body_pre, placeholder, arg_expr);
                        seen_any_placeholders = true;
                    }
                    else if (!params.cpp_called_func.empty())
                    {
                        if (param.kind == EmitFuncParams::Param::Kind::static_)
                        {
                            body_return = arg_expr + "::" + body_return;
                        }
                        else if (param.kind == EmitFuncParams::Param::Kind::this_ref)
                        {
                            body_return = arg_expr + "." + body_return;
                        }
                        else
                        {
                            AppendArgument(arg_expr);
                        }
                    }
                }

                i++;
                if (!is_this_param)
                    i_onebased_nothis++; // Don't count the this parameter.
            }
            catch (...)
            {
                std::throw_with_nested(std::runtime_error("While processing parameter " + (is_this_param ? "`this`" : std::to_string(i_onebased_nothis) + (seen_this_param ? " (not counting `this`)" : "")) + " of type `" + CppdeclToCode(param.cpp_type) + "`:"));
            }
        }

        // Extra args after.
        for (const auto &arg : params.extra_args_after)
            AppendArgument(arg);

        // Finalize arguments.
        if (
            !params.cpp_called_func.empty() &&
            // If every argument uses a placeholder, and there is at least one placeholder, don't bother adding the `()` at the end.
            (!seen_any_placeholders || !first_arg_in_call_expr)
        )
        {
            if (first_arg_in_call_expr)
                body_return += params.cpp_called_func_parens.begin;
            else
                body_return += "\n";
            body_return += params.cpp_called_func_parens.end;
        }


        ret.decl.name.parts.emplace_back(params.name.c);
        ret.decl.type.modifiers.emplace_back(std::move(new_func));

        // Handle the return type.
        try
        {
            cppdecl::Type c_return_type;

            if (!params.use_return_type_as_is)
            {
                // Remove top-level constness from the return type, to simplify the rest of the code.
                const cppdecl::Type cpp_return_type_fixed = cppdecl::Type(params.cpp_return_type).RemoveQualifiers(cppdecl::CvQualifiers::const_);

                // Figure out the return type.
                const BindableType &bindable_return_type = FindBindableType(cpp_return_type_fixed, params.remove_return_type_sugar);
                if (!bindable_return_type.return_usage)
                    throw std::runtime_error("Unable to bind this function because this type can't be bound as a return type.");

                // Include C++ headers for the C++ return type. This usually isn't necessary, but helps
                //   if the parsed code is sloppy about what headers it includes, and perhaps in some other cases.
                TryFindHeadersForCppTypeForSourceFile(params.cpp_return_type).InsertToFile(file);

                // Declare or include the dependencies of the return type.
                bindable_return_type.return_usage->AddDependenciesToFile(*this, file);

                // Update the deprecation flag.
                if (bindable_return_type.return_usage->silence_deprecation)
                    should_silence_deprecation = true;

                // Custom comment?
                if (bindable_return_type.return_usage->append_to_comment)
                {
                    ret.comment += bindable_return_type.return_usage->append_to_comment(""); // This is not a callback, so we pass an empty string.
                    ret.comment += '\n';
                }

                body_return = bindable_return_type.return_usage->MakeReturnExpr(file.source, body_return);

                c_return_type = bindable_return_type.return_usage->c_type;
            }
            else
            {
                c_return_type = params.cpp_return_type;

                // Remove top-level constness from the return type, to simplify the rest of the code.
                c_return_type.RemoveQualifiers(cppdecl::CvQualifiers::const_);
            }

            ret.decl.type.AppendType(c_return_type);

            if (params.make_return_expr)
            {
                body_return = params.make_return_expr(body_return);
            }
            else if (!body_return.empty())
            {
                if (c_return_type.AsSingleWord() != "void")
                    body_return = "return " + body_return; // The `return` is optional only for clarity. We could make unconditional.

                body_return += ';';
            }
        }
        catch (...)
        {
            std::throw_with_nested(std::runtime_error("While processing the return type:"));
        }

        { // Append non-parameter-specific lifetime information to the comment.
            // Note that for constructors, we allow `ThisObject` but don't allow `ReturnValue`.
            InsertLifetimeCommentFor(LifetimeRelation::ThisObject{}, (!params.params.empty() && params.params.front().kind == EmitFuncParams::Param::Kind::this_ref) || params.name.IsConstructor());
            InsertLifetimeCommentFor(LifetimeRelation::ReturnValue{}, !params.name.IsConstructor());

            for (const auto &removed_keys : ret.lifetimes.removed_keys)
            {
                if (removed_keys.second.empty())
                {
                    assert(false); // This isn't a big deal, but still it's uncool to have an empty set here. Why is it empty?
                    continue;
                }

                ret.comment += "/// When this function is called, ";
                std::visit(Overload{
                    [&](const LifetimeRelation::ThisObject &)
                    {
                        ret.comment += "this object";
                    },
                    [&](const LifetimeRelation::ReturnValue &)
                    {
                        ret.comment += "the return value";
                    },
                    [&](const LifetimeRelation::Param &param)
                    {
                        ret.comment += "the parameter `" + ret.params_info.at(std::size_t(param.index)).fixed_name + "`";
                    },
                }, removed_keys.first);

                const bool all_refs = removed_keys.second.contains("");
                ret.comment += " will drop ";
                if (all_refs)
                    ret.comment += "any ";
                ret.comment += "object references it held previously";

                if (!all_refs)
                {
                    ret.comment += " in ";

                    bool first = true;
                    for (const auto &key : removed_keys.second)
                    {
                        if (!std::exchange(first, false))
                            ret.comment += ", ";

                        ret.comment += "`";
                        ret.comment += key;
                        ret.comment += "`";
                    }
                }

                ret.comment += ".\n";
            }
        }

        // The trailing custom comment, if any.
        if (!params.c_comment_trailing.empty())
        {
            ret.comment += params.c_comment_trailing;
            ret.comment += '\n';
        }

        // Insert the function-wide extra includes.
        params.extra_headers.InsertToFile(file);


        { // Assemble the returned body.
            ret.body += "{\n";

            const bool catch_exceptions = enable_exceptions_support && !params.is_noexcept;

            // Begin `try`.
            if (catch_exceptions)
            {
                file.source.custom_headers.insert(GetInternalDetailsFile().header.path_for_inclusion);
                ret.body += "    MRBINDC_TRY(\n";
            }

            // Add the `using namespace`s, in case the default arguments miss some qualifiers.
            if (has_any_useful_default_args && data.platform_info.default_arguments_need_using_namespace)
            {
                for (const NamespaceEntity *ns : params.using_namespace_stack)
                {
                    if (!ns->name)
                        continue; // An anonymous namespace.
                    ret.body += "    using namespace ";
                    ret.body += *ns->name;
                    ret.body += ";\n";
                }
            }

            // Silence deprecation if needed.
            if (should_silence_deprecation)
            {
                ret.body += "    MRBINDC_IGNORE_DEPRECATION(\n";
                file.source.custom_headers.insert(GetInternalDetailsFile().header.path_for_inclusion);
            }

            if (!body_pre_pre.empty())
            {
                assert(body_pre_pre.ends_with('\n'));
                ret.body += Strings::Indent(body_pre_pre);
            }

            if (!body_pre.empty())
            {
                ret.body += "    ";
                ret.body += body_pre;
                ret.body += "\n";
            }

            if (!body_return.empty())
            {
                ret.body += Strings::Indent(body_return);
                ret.body += "\n";
            }

            if (!params.cpp_extra_code_after.empty())
            {
                ret.body += IndentString(params.cpp_extra_code_after, 1, true);
                ret.body += "\n";
            }

            // End silencing deprecation.
            if (should_silence_deprecation)
                ret.body += "    ) // MRBINDC_IGNORE_DEPRECATION\n";

            // End `try`.
            if (catch_exceptions)
            {
                file.source.custom_headers.insert(GetInternalDetailsFile().header.path_for_inclusion);
                ret.body += "    ) // MRBINDC_TRY\n";
            }

            ret.body += "}";
        }

        // Adjust the comment.
        generated_comments_adjuster.Adjust(ret.comment);

        { // Assemble the attributes.
            // The deprecation attribute.
            if (params.mark_deprecated)
            {
                ret.attributes += GetDeprecationMacro(file, *params.mark_deprecated);
                ret.attributes += params.mark_deprecated->empty() ? ' ' : '\n'; // Line break only if we have a message.
            }
        }

        return ret;
    }

    Generator::EmitFuncParams::Name Generator::GetMemoryDeallocFuncName(bool is_array, OutputFile *file)
    {
        if (file)
            file->header.custom_headers.insert(GetCommonPublicHelpersFile()->header.path_for_inclusion);
        EmitFuncParams::Name ret;
        ret.c = MakePublicHelperName(is_array ? "FreeArray" : "Free");
        ret.ignore_in_interop = true;
        return ret;
    }

    Generator::EmitFuncParams::Name Generator::GetMemoryAllocFuncName(bool is_array, OutputFile *file)
    {
        if (file)
            file->header.custom_headers.insert(GetCommonPublicHelpersFile()->header.path_for_inclusion);
        EmitFuncParams::Name ret;
        ret.c = MakePublicHelperName(is_array ? "AllocArray" : "Alloc");
        ret.ignore_in_interop = true;
        return ret;
    }

    Generator::EmitFuncParams::Name Generator::MakeMemberFuncName(std::string_view c_type_name, std::string func_name, std::optional<CInterop::MethodKindVar> interop_var) const
    {
        Generator::EmitFuncParams::Name ret;
        ret.c = c_type_name;
        ret.c += '_';
        ret.c += func_name;

        assert(cppdecl::IsValidIdentifier(func_name));
        ret.cpp_for_interop = interop_var ? std::move(*interop_var) : CInterop::MethodKinds::Regular{.name = func_name, .full_name = std::move(func_name)};
        return ret;
    }

    std::string Generator::ConstMethodVariant(std::string name) const
    {
        // This and `MutableMethodVariant()` should be synced with what `ResolveOverloadAmbiguities()` is doing.
        return name;
    }

    std::string Generator::MutableMethodVariant(std::string name) const
    {
        // This and `ConstMethodVariant()` should be synced with what `ResolveOverloadAmbiguities()` is doing.
        return name + "_mut";
    }

    std::string Generator::MaybeConstMethodVariant(std::string name, bool is_const) const
    {
        return is_const ? ConstMethodVariant(std::move(name)) : MutableMethodVariant(std::move(name));
    }

    Generator::EmitFuncParams::Name Generator::GetClassDestroyFuncName(std::string_view c_type_name, bool is_array) const
    {
        auto ret = MakeMemberFuncName(c_type_name, (is_array ? "DestroyArray" : "Destroy"));
        ret.ignore_in_interop = true;
        return ret;
    }

    Generator::EmitFuncParams::Name Generator::GetClassPtrOffsetFuncName(std::string_view c_type_name, bool is_const) const
    {
        auto ret = MakeMemberFuncName(c_type_name, (is_const ? "OffsetPtr" : "OffsetMutablePtr"));
        ret.ignore_in_interop = true;
        return ret;
    }

    Generator::EmitFuncParams::Name Generator::MakeFreeFuncName(std::string name, std::optional<CInterop::FuncKindVar> var) const
    {
        EmitFuncParams::Name ret;
        ret.c = MakePublicHelperName(name);

        assert(cppdecl::IsValidIdentifier(name));
        ret.cpp_for_interop = var ? std::move(*var) : CInterop::FuncKinds::Regular{.name = name, .full_name = std::move(name)};
        return ret;
    }

    std::string Generator::GetDestroyFuncNameForType(cppdecl::Type type, bool is_array)
    {
        type.RemoveQualifiers(cppdecl::CvQualifiers::const_);

        const bool is_qual_name_only = type.IsOnlyQualifiedName();

        std::optional<std::string> c_name;

        bool is_same_layout_struct = false;
        if (is_qual_name_only)
        {
            if (auto opt = FindTypeBindableWithSameAddressOpt(type.simple_type.name); opt && opt->declared_in_file)
            {
                // Don't allow exposed structs, those don't get their own deallocation functions.
                if (auto iter = parsed_type_info.find(CppdeclToCode(type.simple_type.name)); iter != parsed_type_info.end())
                {
                    if (auto cl = std::get_if<ParsedTypeInfo::ClassDesc>(&iter->second.input_type))
                    {
                        if (cl->is_same_layout_struct)
                            is_same_layout_struct = true;
                    }
                }

                if (!is_same_layout_struct)
                {
                    // This shouldn't fail at this point.
                    c_name = CppTypeNameToCTypeName(type.simple_type.name);

                    // Might as well force-generate the file for the deleter function.
                    (void)opt->declared_in_file();
                }
            }
        }

        if (c_name)
        {
            // This is a type that we bind. It SHOULD have its own deallocation function generated.

            // Make sure it's destructible, because otherwise there will be no deallocation function.
            // This will also throw if `FindBindableType` doesn't find anything, which is fine, and I don't see how it could possibly happen anyway.
            if (!bool(FindTypeTraits(type).destructible))
                throw std::runtime_error("Type `" + CppdeclToCode(type) + "` doesn't have an accessible destructor, so we can't bind a `std::unique_ptr` with it as the element type.");

            return GetClassDestroyFuncName(*c_name, is_array).c;
        }
        else if (
            // This is a rough heuristic to allow only trivially destructible types.
            // If this fails, or comes up in some other place too, we probably need to add a specialized function. (To `cppdecl::Type`? Or where?)
            // Might name it `IsScalar()` or something, since all those types seem to be scalars. (Need to decide where to handle `std::nullptr_t`, since it's a scalar type,
            //   but isn't handled by `IsBuiltInTypeName()`, because it isn't, well, built-in.)
            // And also we use `TypeNameIsCBuiltIn()`, but this should probably handle C++ types too (like `std::nullptr_t`?).
            // We we'll either another function or somet flag for `TypeNameIsCBuiltIn()`?
            is_same_layout_struct ||
            type.AsSingleWord() == "void" ||
            type.Is<cppdecl::Pointer>() ||
            (
                type.IsOnlyQualifiedName() &&
                TypeNameIsCBuiltIn(type.simple_type.name, cppdecl::IsBuiltInTypeFlags::allow_arithmetic, true)
            )
        )
        {
            // Those are trivially destructible, so recommend the generic deallocation functions.

            return GetMemoryDeallocFuncName(is_array, nullptr).c;
        }
        else
        {
            throw std::runtime_error("Not sure what deallocation function to use for type: `" + CppdeclToCode(type) + "`.");
        }
    }

    void Generator::EmitFunction(OutputFile &file, const EmitFuncParams &params)
    {
        try
        {
            EmittedFunctionStrings strings = EmitFunctionAsStrings(file, params);
            std::string new_decl_str = CppdeclToCode(strings.decl);

            file.header.contents += '\n';
            file.header.contents += strings.comment;
            file.header.contents += strings.attributes;
            file.header.contents += GetExportMacroForFile(file);
            file.header.contents += ' ';
            file.header.contents += new_decl_str;
            file.header.contents += ";\n";

            file.source.contents += '\n';
            file.source.contents += new_decl_str;
            file.source.contents += '\n';
            file.source.contents += strings.body;
            file.source.contents += '\n';

            // Some validation for interop that should happen even if we don't dump the interop description.
            if (!params.name.ignore_in_interop)
            {
                if (params.mark_as_returning_pointer_to_array && !params.cpp_return_type.Is<cppdecl::Pointer>())
                    throw std::runtime_error("The function is marked as returning a pointer to an array element, but the return type isn't a pointer.");

                for (std::size_t i = 0; i < params.params.size(); i++)
                {
                    if (params.params[i].mark_as_pointer_to_array && !params.params[i].cpp_type.Is<cppdecl::Pointer>())
                        throw std::runtime_error("The parameter " + std::to_string(i) + " is marked as a pointer to an array element, but the parameter type isn't a pointer.");
                }
            }

            // Dump function description!
            if (output_desc && !params.name.ignore_in_interop)
            {
                // NOTE: Everywhere in here you must use `CppdeclToCodeForComments()` instead of just `CppdeclToCode()`.

                const bool is_member = !params.params.empty() && (params.params.front().kind == EmitFuncParams::Param::Kind::this_ref || params.params.front().kind == EmitFuncParams::Param::Kind::static_);

                if (!is_member && params.mark_virtual)
                    throw std::runtime_error("Only class member functions can be marked virtual.");

                CInterop::BasicFuncLike *func_like = nullptr;

                if (is_member)
                {
                    // A member function, or possibly a field accessor.

                    CInterop::BasicClassMethodLike *method_like = nullptr;

                    if (params.field_accessor)
                    {
                        std::optional<CInterop::ClassField::Accessor> CInterop::ClassField::* accessor_memptr = nullptr;

                        switch (params.field_accessor->kind)
                        {
                            case EmitFuncParams::FieldAccessorKind::getter:         accessor_memptr = &CInterop::ClassField::getter_const;      break;
                            case EmitFuncParams::FieldAccessorKind::mutable_getter: accessor_memptr = &CInterop::ClassField::getter_mutable;    break;
                            case EmitFuncParams::FieldAccessorKind::setter:         accessor_memptr = &CInterop::ClassField::setter;            break;
                            case EmitFuncParams::FieldAccessorKind::array_size:     accessor_memptr = &CInterop::ClassField::getter_array_size; break;
                        }

                        std::optional<CInterop::ClassField::Accessor> &new_accessor = params.field_accessor->interop_field->*accessor_memptr;
                        if (new_accessor)
                            throw std::runtime_error("This function is a duplicate field accessor.");

                        method_like = &new_accessor.emplace();
                        func_like = method_like;
                    }
                    else
                    {
                        CInterop::ClassMethod &new_method = FindClassDescForInterop(params.params.front().cpp_type).methods.emplace_back();
                        func_like = &new_method;
                        method_like = &new_method;

                        new_method.var = std::get<CInterop::MethodKindVar>(params.name.cpp_for_interop); // If this throws, someone has set the wrong `cpp_for_interop` type.
                    }

                    assert(!params.params.empty());
                    method_like->is_static = params.params.front().kind == EmitFuncParams::Param::Kind::static_;
                    method_like->is_virtual = params.mark_virtual;
                    method_like->inherited_from = params.inherited_from;
                }
                else if (auto method = std::get_if<CInterop::MethodKindVar>(&params.name.cpp_for_interop); method && std::holds_alternative<CInterop::MethodKinds::Constructor>(*method))
                {
                    // Custom behavior for constructors. Let them work without the static-member-function-like dummy function parameters.
                    // Determine the target class from the constructor return type.

                    CInterop::ClassMethod &new_method = FindClassDescForInterop(params.cpp_return_type).methods.emplace_back();
                    func_like = &new_method;

                    // Force insert the static-method-like dummy `this` parameter, for consistency.
                    func_like->params.insert(func_like->params.begin(), CInterop::FuncParam{
                        .cpp_type = CppdeclToCodeForComments(params.cpp_return_type),
                        .name = "_this",
                        .name_or_placeholder = "_this",
                        .is_this_param = true,
                        .c_params = {}, // Empty for constructors.
                    });

                    // Shift parameter indices in the lifetime information to handle the new parameter.
                    strings.lifetimes = strings.lifetimes.TranslateVariants([&](LifetimeRelation::Variant var)
                    {
                        if (auto param = std::get_if<LifetimeRelation::Param>(&var))
                            param->index++;
                        return var;
                    });

                    new_method.var = std::get<CInterop::MethodKindVar>(params.name.cpp_for_interop); // If this throws, someone has set the wrong `cpp_for_interop` type.
                    new_method.is_static = true; // Constructors are considered static.
                }
                else
                {
                    // A non-member function.

                    CInterop::Function &new_func = output_desc->functions.emplace_back();
                    func_like = &new_func;

                    new_func.output_file = MakeOutputFileDescForInterop(file);

                    // If this throws, someone has set the wrong `cpp_for_interop` type.
                    // If you get this on a constructor, you probably forgot to pass `CInterop::MethodKinds::Constructor{}` to `MakeMemberFuncName()`.
                    new_func.var = std::get<CInterop::FuncKindVar>(params.name.cpp_for_interop);
                }

                { // The comment.
                    // Note, not using `strings.comment`, so various C-specific generated annotations are not exposed there.

                    assert(!params.c_comment.starts_with('\n'));
                    assert(!params.c_comment.ends_with('\n'));

                    func_like->comment.c_style = params.c_comment;
                    func_like->comment.c_style += '\n';

                    // Separately, the lifetimes comment.
                    func_like->comment_extra_lifetimes.c_style = strings.comment_lifetimes;
                }

                func_like->c_name = params.name.c;

                func_like->ret.cpp_type = CppdeclToCodeForComments(params.cpp_return_type);
                func_like->ret.uses_sugar = !params.remove_return_type_sugar && FindBindableType(params.cpp_return_type).return_usage.value().considered_sugar_for_interop;
                func_like->ret.is_array_pointer = params.mark_as_returning_pointer_to_array;
                func_like->ret.c_type = CppdeclToCodeForComments(cppdecl::Type(strings.decl.type).RemoveModifier());

                // Parameters.
                func_like->params.reserve(params.params.size());
                assert(strings.params_info.size() == params.params.size());

                for (std::size_t i = 0; const EmitFuncParams::Param &input_param : params.params)
                {
                    CInterop::FuncParam &new_param = func_like->params.emplace_back();

                    const auto &fixed_param_type = strings.params_info[i].fixed_type;

                    new_param.cpp_type = CppdeclToCodeForComments(fixed_param_type);
                    new_param.name = input_param.name;
                    new_param.name_or_placeholder = strings.params_info[i].fixed_name;

                    if (input_param.default_arg)
                    {
                        new_param.default_arg_spelling = RoundtripDefaultArgumentForComments(input_param.default_arg->original_spelling);
                        new_param.default_arg_affects_parameter_passing = strings.params_info[i].has_useful_default_arg;
                    }

                    // Here we need `!input_param.use_type_as_is`, otherwise `FindBindableType()` chokes on some C types (while it should be fed only C++ types),
                    //   that appear e.g. in the custom bindings of `std::function`.
                    new_param.uses_sugar = !input_param.remove_sugar && !input_param.use_type_as_is && FindBindableType(fixed_param_type).GetParamUsage(new_param.default_arg_affects_parameter_passing).considered_sugar_for_interop;

                    new_param.is_this_param = input_param.kind == EmitFuncParams::Param::Kind::this_ref || input_param.kind == EmitFuncParams::Param::Kind::static_;

                    new_param.is_array_pointer = params.params[i].mark_as_pointer_to_array;

                    const auto &input_c_params = strings.params_info[i].c_params;
                    new_param.c_params.reserve(input_c_params.size());
                    for (std::size_t j = 0; j < input_c_params.size(); j++)
                        new_param.c_params.push_back({.c_type = CppdeclToCodeForComments(input_c_params[j].type), .name = CppdeclToCodeForComments(input_c_params[j].name)});

                    i++;
                }

                // Deprecation attribute?
                func_like->is_deprecated = params.mark_deprecated;

                // Noexcept?
                func_like->is_noexcept = params.is_noexcept;

                // Lifetime stuff.
                func_like->lifetimes = std::move(strings.lifetimes);
                if (params.name.IsConstructor())
                    func_like->lifetimes.removed_keys = {}; // Silently prune this instead of complaining. This is more convenient, this way we don't have to care about `reference_assigned` vs `reference_appended`.
            }
        }
        catch (std::exception &e)
        {
            std::throw_with_nested(std::runtime_error("While emitting C function `" + params.name.c + "`:"));
        }
    }

    void Generator::EmitClassMemberAccessors(OutputFile &file, const ClassEntity &new_class, const ClassField &new_field)
    {
        // Write the interop info.
        CInterop::ClassField *interop_field = nullptr;
        if (output_desc)
        {
            auto &class_desc = FindClassDescForInterop(ParseTypeOrThrow(new_class.full_type));
            interop_field = &class_desc.fields.emplace_back();

            interop_field->comment = MakeCommentForInterop(new_field.comment ? new_field.comment->text_with_slashes + '\n' : "");
            interop_field->is_static = new_field.is_static;
            if (new_field.inherited_from)
                interop_field->inherited_from = new_field.inherited_from->base;
            interop_field->type = CppdeclToCodeForComments(ParseTypeOrThrow(new_field.type.canonical)); // Roundtrip the type to canonicalize it, and to apply the `...ForComments` transformations, if any.
            interop_field->name = CppdeclToCodeForComments(ParseQualNameOrThrow(new_field.name)); // This one should be a no-op. Just in case.
            interop_field->full_name = CppdeclToCodeForComments(ParseQualNameOrThrow(new_field.full_name)); // Need to fix the template arguments here.
            // We COULD set `layout` too, but who needs it for opaque fields?
            // If you decide to write to it here, don't forget to change the comment on it to reflect that it can be set for opaque fields too.
        }

        for (auto kind :
            {
                EmitFuncParams::FieldAccessorKind::getter,
                EmitFuncParams::FieldAccessorKind::setter,
                EmitFuncParams::FieldAccessorKind::mutable_getter,
                EmitFuncParams::FieldAccessorKind::array_size,
            }
        )
        {
            EmitFuncParams emit;
            if (emit.SetAsFieldAccessor(*this, new_class, new_field, kind, interop_field))
                EmitFunction(file, emit);
        }
    }

    CInterop::OutputFile Generator::MakeOutputFileDescForInterop(OutputFile &file)
    {
        CInterop::OutputFile ret = {
            .relative_name = file.relative_name,
            .group = MakePublicHelperMacroNameForFile(file, ""), // Pass an empty string to extract only the macro prefix.
        };

        if (ret.group == MakePublicHelperMacroName(""))
            ret.group = ""; // The default group must be represented by an empty string.

        return ret;
    }

    void Generator::EmitExposedStruct(OutputFile &file, std::string comment, const cppdecl::QualifiedName &cpp_type_name, std::string_view c_type_str, TypeSizeAndAlignment expected_size_and_alignment, std::function<void(EmitExposedStructFieldFunc emit_field)> func)
    {
        // Generate description for interop.
        CInterop::TypeKinds::Class *class_desc = nullptr;
        if (output_desc)
        {
            class_desc = &CreateClassDescForInterop(cpp_type_name);
            class_desc->output_file = MakeOutputFileDescForInterop(file);
            class_desc->comment = MakeCommentForInterop(comment);
            class_desc->c_name = c_type_str;
            class_desc->kind = CInterop::ClassKind::exposed_struct;
            // `inheritance_info` remains empty, we don't support inheritance for exposed structs for now.
            // `fields` is set blow.
            // `methods` is filled when you call `EmitFunction()`.
            // `size_and_alignment` is set at the end, in case we need to compute it.
        }

        if (pre_c11_compat)
        {
            // Here we can't combine the typedef with the rest of the class, since only the typedef needs to be `#ifdef`ed.
            // So split them up.

            // `MakeStructForwardDeclarationNoReg()` doesn't like leading line breaks in comments, so emit this one manually.
            file.header.contents += '\n';
            file.header.contents += MakeStructForwardDeclarationNoReg(*this, c_type_str, "", comment) + '\n';
        }

        // Emit the comment, if any. This works fine even if the comment is empty, in which case it just inserts a separating newline.
        // If `pre_c11_compat` is enabled, this duplicates the comment on the struct and on the typedef, which is intentional.
        assert(!comment.starts_with('\n'));
        comment = '\n' + comment;
        EmitCommentLow(file.header, comment);

        file.header.contents += (pre_c11_compat ? "struct " : "typedef struct ") + std::string(c_type_str) + '\n';
        file.header.contents += "{\n";

        std::size_t total_size = 0;
        std::size_t total_alignment = 0;

        func([&](const cppdecl::Type &field_cpp_type, std::string field_comment, std::string field_name, TypeSizeAndAlignment field_expected_size_and_alignment, std::size_t field_expected_offset)
        {
            const bool is_first = total_size == 0;

            // Validate the field type.
            if (!FieldTypeUsableInSameLayoutStruct(field_cpp_type))
                throw std::runtime_error("In exposed C struct `" + std::string(c_type_str) + "`: its member `" + field_name + "` has type `" + CppdeclToCode(field_cpp_type) + "` that's not suitable for being used directly in a C struct.");

            // Add the headers and/or forward-declarations for this field type.
            AddDependenciesToFileForFieldOfSameLayoutStruct(field_cpp_type, file);

            // Check size and alignment of the type against the reference values, if any.
            auto field_info = FindSameSizeAndAlignment(field_cpp_type);
            if (field_expected_size_and_alignment.size != std::size_t(-1) && field_expected_size_and_alignment.size != field_info.size)
                throw std::runtime_error("In exposed C struct `" + std::string(c_type_str) + "`: The byte size of member `" + field_name + "` doesn't match the expected value (expected " + std::to_string(field_expected_size_and_alignment.size) + " but got " + std::to_string(field_info.size) + ").");
            if (field_expected_size_and_alignment.alignment != std::size_t(-1) && field_expected_size_and_alignment.alignment != field_info.alignment)
                throw std::runtime_error("In exposed C struct `" + std::string(c_type_str) + "`: The alignment of member `" + field_name + "` doesn't match the expected value (expected " + std::to_string(field_expected_size_and_alignment.alignment) + " but got " + std::to_string(field_info.alignment) + ").");

            // Update the offset, and optionally check it against the expected value.
            total_size = (total_size + (field_info.alignment - 1)) / field_info.alignment * field_info.alignment;
            // Need to save this for later, to write into the interop description.
            const std::size_t field_offset = total_size;
            if (field_expected_offset != std::size_t(-1) && field_offset != field_expected_offset)
                throw std::runtime_error("In exposed C struct `" + std::string(c_type_str) + "`: The byte offset of member `" + field_name + "` doesn't match the expected value (expected " + std::to_string(field_expected_offset) + " but got " + std::to_string(field_offset) + ").");
            total_size += field_info.size;

            // Update the final alignment.
            if (field_info.alignment > total_alignment)
                total_alignment = field_info.alignment;


            // Actually emit the field:

            // The comment if any.
            if (!field_comment.empty())
            {
                assert(!field_comment.starts_with('\n'));

                // Must copy the comment, since we need the original one to save to the interop JSON.
                std::string comment_copy = IndentString(field_comment, 1, true, false);
                // Insert the leading blank line if this isn't the first field. This makes things look nicer.
                if (!is_first)
                    comment_copy = '\n' + comment_copy;
                EmitCommentLow(file.header, comment_copy);
            }

            cppdecl::Decl field_decl;
            // Don't care about `full_name`, that's only for static member variables anyway, and we only deal with non-static ones here.
            field_decl.name = cppdecl::QualifiedName::FromSingleWord(field_name);

            field_decl.type = field_cpp_type;
            ReplaceAllNamesInTypeWithCNames(field_decl.type);

            file.header.contents += "    " + CppdeclToCode(field_decl) + ";\n";


            // Save the description.
            if (class_desc)
            {
                CInterop::ClassField &new_field = class_desc->fields.emplace_back();
                new_field.comment = MakeCommentForInterop(field_comment);
                new_field.is_static = false;
                new_field.type = CppdeclToCodeForComments(field_cpp_type);
                new_field.name = CppdeclToCodeForComments(ParseQualNameOrThrow(field_name)); // Should be unnecessary, just in case.
                new_field.full_name = CppdeclToCodeForComments(ParseQualNameOrThrow(field_name)); // This one is definitely necessary, because of the template arguments.
                // No accessors.
                new_field.layout.emplace();
                new_field.layout->byte_size = field_info.size;
                new_field.layout->byte_alignment = field_info.alignment;
                new_field.layout->byte_offset = field_offset;
            }
        });

        // Complain if no fields. C doesn't have empty structs.
        if (total_size == 0)
            throw std::runtime_error("In exposed C struct `" + std::string(c_type_str) + "`: The struct has no known fields. C doesn't support empty structures.");

        // Check the final alignment, if specified.
        if (expected_size_and_alignment.alignment != std::size_t(-1) && total_alignment != expected_size_and_alignment.alignment)
            throw std::runtime_error("In exposed C struct `" + std::string(c_type_str) + "`: The estimated alignment of the struct doesn't match the expected value (expected " + std::to_string(expected_size_and_alignment.alignment) + " but got " + std::to_string(total_alignment) + ").");

        // Check the final size, if specified.
        total_size = (total_size + (total_alignment - 1)) / total_alignment * total_alignment;
        if (expected_size_and_alignment.size != std::size_t(-1) && total_size != expected_size_and_alignment.size)
            throw std::runtime_error("In exposed C struct `" + std::string(c_type_str) + "`: The estimated byte size of the struct doesn't match the expected value (expected " + std::to_string(expected_size_and_alignment.size) + " but got " + std::to_string(total_size) + ").");

        if (pre_c11_compat)
            file.header.contents += "};\n";
        else
            file.header.contents += "} " + std::string(c_type_str) + ";\n";

        // Lastly, finalize the interop description.
        if (class_desc)
        {
            auto &size_and_alignment = class_desc->size_and_alignment.emplace();
            size_and_alignment.size = total_size;
            size_and_alignment.alignment = total_alignment;
        }
    }

    void Generator::EmitEnum(OutputFile &file, std::string comment, const cppdecl::QualifiedName &cpp_enum_type, std::string_view c_enum_name, std::string_view cpp_underlying_type, std::function<void(EmitEnumFunc emit_elem)> func)
    {
        // Emit the comment, if any. This works fine even if the comment is empty, in which case it just inserts a separating newline.
        assert(!comment.starts_with('\n'));
        comment = '\n' + comment;
        EmitCommentLow(file.header, comment);

        const cppdecl::Type parsed_cpp_underlying_type = ParseTypeOrThrow(std::string(cpp_underlying_type));
        const std::string cpp_underlying_type_str = CppdeclToCode(parsed_cpp_underlying_type); // Roundtrip to canonicalize the name.
        const std::string cpp_underlying_type_str_deco = CppdeclToCodeForComments(parsed_cpp_underlying_type);


        // Should we also handle `[u]int32_t` here somehow? Maybe not.
        const bool is_default_underlying_type = cpp_underlying_type_str == "int" || cpp_underlying_type_str == "unsigned int";

        auto underlying_type_info = data.platform_info.FindPrimitiveType(cpp_underlying_type_str);
        if (!underlying_type_info)
            throw std::runtime_error("Unknown underlying type `" + cpp_underlying_type_str + "` for enum `" + std::string(c_enum_name) + "`.");
        const bool is_signed = underlying_type_info->kind == PrimitiveTypeInfo::Kind::signed_integral;

        // Emit the interop description.
        CInterop::TypeKinds::Enum *enum_desc = nullptr;
        if (output_desc)
        {
            BindableType *bindable_type = FindBindableTypeOpt_Mutable(cppdecl::Type::FromQualifiedName(cpp_enum_type));
            if (!bindable_type)
                throw std::runtime_error("Trying to fill the interop description for enum `" + CppdeclToCode(cpp_enum_type) + "`, but it doesn't have a `BindableType` generated for it yet. That must be done first.");

            if (!std::holds_alternative<CInterop::TypeKinds::Invalid>(bindable_type->interop_info))
                throw std::runtime_error("Trying to fill the interop description for enum `" + CppdeclToCode(cpp_enum_type) + "`, but it already has some existing interop information associated with it.");

            enum_desc = &bindable_type->interop_info.emplace<CInterop::TypeKinds::Enum>();

            enum_desc->output_file = MakeOutputFileDescForInterop(file);
            enum_desc->comment = MakeCommentForInterop(comment);
            enum_desc->c_name = c_enum_name;
            enum_desc->underlying_type = cpp_underlying_type_str_deco;
        }

        // Emit the enum header.
        if (is_default_underlying_type)
        {
            file.header.contents += "typedef enum " + std::string(c_enum_name) + "\n{\n";
        }
        else
        {
            // If the underlying type isn't `[unsigned] int`, we need special care to keep the type size same in C and C++.

            // Since the underlying type can be a `[u]int??_t` typedef (because of `--canonicalize-to-fixed-size-typedefs`), we might need a header!
            // The type must be parsed as a type, not a qualified name, because e.g. `unsigned int` isn't one.
            // Here I'm arbitrarily picking the return usage, it should be present for all the types that are simple enough to be used as underlying.
            auto usage = FindBindableType(parsed_cpp_underlying_type).return_usage.value();
            // Add the necessary headers. Maybe this is a standard typedef, or ours?
            usage.AddDependenciesToFile(*this, file, InsertHeadersMode::insert_to_header);

            // Can't use `en.canonical_underlying_type` here, because we might need to convert `[u]int64_t` to our own typedef.
            file.header.contents += "typedef " + CppdeclToCode(usage.c_type) + " " + std::string(c_enum_name) + ";\n";
        }

        bool first = true;
        func([&](std::string elem_comment, std::string_view elem_name, std::uint64_t elem_unsigned_value)
        {
            if (first)
            {
                first = false;

                if (!is_default_underlying_type)
                {
                    file.header.contents += "enum // " + std::string(c_enum_name) + "\n";
                    file.header.contents += "{\n";
                }
            }

            // The element comment, if any.
            if (!elem_comment.empty())
            {
                assert(!elem_comment.starts_with('\n'));
                EmitCommentLow(file.header, IndentString(elem_comment, 1, true, false));
            }

            file.header.contents += "    ";
            file.header.contents += c_enum_name;
            file.header.contents += '_';
            file.header.contents += elem_name;
            file.header.contents += " = ";
            file.header.contents += is_signed ? std::to_string(std::int64_t(elem_unsigned_value)) : std::to_string(elem_unsigned_value);
            file.header.contents += ",\n";

            // Add to the interop description.
            if (enum_desc)
            {
                CInterop::EnumElem &new_elem = enum_desc->elems.emplace_back();
                new_elem.comment = MakeCommentForInterop(elem_comment);
                new_elem.name = elem_name;
                new_elem.unsigned_value = elem_unsigned_value;
            }
        });

        // The dummy element if there are no real elements, because C enums can't be empty.
        if (first && is_default_underlying_type)
        {
            first = false;
            file.header.contents += "    ";
            file.header.contents += c_enum_name;
            file.header.contents += "_zero // The original C++ enum has no constants. Since C doesn't support empty enums, this dummy constant was added.\n";
        }

        // Close the body.
        if (!first)
        {
            if (is_default_underlying_type)
                file.header.contents += "} " + std::string(c_enum_name) + ";\n";
            else
                file.header.contents += "};\n";
        }
    }

    HeapAllocatedClassBinder Generator::MakeParsedClassBinder(const std::string &parsed_full_type)
    {
        // Need to roundtrip the type string through cppdecl.
        const cppdecl::QualifiedName cpp_class_name = ParseQualNameOrThrow(parsed_full_type);
        const std::string cpp_class_name_str = CppdeclToCode(cpp_class_name);

        const ParsedTypeInfo &parsed_info = parsed_type_info.at(cpp_class_name_str);

        HeapAllocatedClassBinder binder;

        const auto &class_desc = std::get<ParsedTypeInfo::ClassDesc>(parsed_info.input_type);

        // We don't fill everything for now, just the bare minimum.
        binder.cpp_type_name = cpp_class_name;
        binder.c_type_name = parsed_info.c_type_str;
        binder.traits = class_desc.traits;

        // Fill the inheritance information.
        binder.inheritance_info = parsed_class_inheritance_info.at(cpp_class_name_str);

        binder.mark_polymorphic = class_desc.is_polymorphic;
        binder.mark_aggregate = class_desc.parsed && class_desc.parsed->is_aggregate && !class_desc.parsed->some_nonstatic_data_members_skipped;

        return binder;
    }

    CInterop::TypeKinds::Class &Generator::CreateClassDescForInterop(const cppdecl::QualifiedName &cpp_name)
    {
        if (!output_desc)
            throw std::logic_error("Internal error: Must not call `CreateClassDescForInterop()` when not emitting the output description for interop.");

        Generator::BindableType *bindable_type = FindBindableTypeOpt_Mutable(cppdecl::Type::FromQualifiedName(cpp_name));
        if (!bindable_type)
            throw std::runtime_error("Trying to fill the interop description for class `" + CppdeclToCode(cpp_name) + "` (heap-allocated opaque), but it doesn't have a `BindableType` generated for it yet. That must be done first.");

        if (!std::holds_alternative<CInterop::TypeKinds::Invalid>(bindable_type->interop_info))
            throw std::runtime_error("Trying to fill the interop description for class `" + CppdeclToCode(cpp_name) + "` (heap-allocated opaque), but it already has some existing interop information associated with it.");

        return bindable_type->interop_info.emplace<CInterop::TypeKinds::Class>();
    }

    CInterop::TypeKinds::Class &Generator::FindClassDescForInterop(cppdecl::Type cpp_type)
    {
        // Remove constness and reference-ness.
        if (cpp_type.Is<cppdecl::Reference>())
            cpp_type.RemoveModifier();
        cpp_type.RemoveQualifiers(cppdecl::CvQualifiers::const_);

        try
        {
            auto &binding = FindBindableType_Mutable(cpp_type);
            if (std::holds_alternative<CInterop::TypeKinds::Invalid>(binding.interop_info))
                throw std::logic_error("Internal error: The interop information for this type wasn't populated yet. Was this function called too early?");

            auto class_info = std::get_if<CInterop::TypeKinds::Class>(&binding.interop_info);
            if (!class_info)
                throw std::runtime_error("This type isn't a class.");

            return *class_info;
        }
        catch (...)
        {
            std::throw_with_nested(std::runtime_error("While trying to find a description of type `" + CppdeclToCode(cpp_type) + "` for interop purposes:"));
        }
    }

    // This fills `parsed_type_info` with the knowledge about all parsed types.
    struct Generator::VisitorRegisterKnownTypes : Visitor
    {
        Generator &self;
        VisitorRegisterKnownTypes(Generator &self) : self(self) {}

        void Visit(const ClassEntity &cl) override
        {
            cppdecl::Type parsed_type = self.ParseTypeOrThrow(cl.full_type);
            const std::string cpp_type_name = self.CppdeclToCode(parsed_type);

            auto [iter, is_new] = self.parsed_type_info.try_emplace(cpp_type_name);
            if (!is_new)
                throw std::logic_error("Internal error: Duplicate type in `parsed_type_info`: " + cl.full_type);

            ParsedTypeInfo &info = iter->second;

            // Not using ReplaceAllNamesInTypeWithCNames()` here, because it's an overkill and requires the information that we're about to generate (though we could probably reorder things here).
            info.c_type_str = self.CppdeclToIdentifier(parsed_type);
            info.c_type = cppdecl::Type::FromSingleWord(info.c_type_str);

            { // Add this type to `types_bindable_with_same_address`.
                if (!parsed_type.IsOnlyQualifiedName())
                    throw std::runtime_error("Expected a parsed class type name to be only a qualified name, but got: `" + cl.full_type + "`.");

                self.AddNewTypeBindableWithSameAddress(parsed_type.simple_type.name, {
                    .declared_in_file = [&ret = self.GetOutputFile(cl.declared_in_file)]() -> auto & {return ret;}, // No point in being lazy here.
                    .forward_declaration = MakeStructForwardDeclarationNoReg(self, info.c_type_str),
                });
            }

            ParsedTypeInfo::ClassDesc &class_info = info.input_type.emplace<ParsedTypeInfo::ClassDesc>();
            class_info.parsed = &cl;
            class_info.is_polymorphic = cl.is_polymorphic;
            class_info.is_abstract = cl.is_abstract;
            class_info.is_standard_layout = cl.is_standard_layout;
            class_info.is_trivially_copyable = cl.is_trivially_copyable;
            class_info.is_same_layout_struct = self.same_layout_struct_filter.Contains(cpp_type_name);

            if (class_info.is_same_layout_struct)
            {
                // If the class wants the matching layout, make sure it qualifies for that.
                // We do some basic checks here, and later we'll also check the non-static data member types.

                // Must be trivially copyable.
                if (!class_info.is_trivially_copyable)
                    throw std::runtime_error("The class `" + cpp_type_name + "` is whitelisted by `--expose-as-struct`, but it doesn't qualify for that because it is not trivially-copyable.");
                // Must be standard-layout.
                if (!class_info.is_standard_layout)
                    throw std::runtime_error("The class `" + cpp_type_name + "` is whitelisted by `--expose-as-struct`, but it doesn't qualify for that because it doesn't satisfy `std::is_standard_layout`.");
                // Must have no bases. I ain't dealing with those.
                if (!class_info.parsed->bases.empty())
                    throw std::runtime_error("The class `" + cpp_type_name + "` is whitelisted by `--expose-as-struct`, but it has a base class. This flag only supports the structs/classes with no base classes.");
            }

            // This is never `trivial`.
            CInterop::SpecialMemberKind by_value_assignable = CInterop::SpecialMemberKind::disabled;

            // Check what constructors and assignments we have.
            for (const auto &member_var : cl.members)
            {
                std::visit(Overload{
                    [&](const ClassField &) {},
                    [&](const ClassCtor &ctor)
                    {
                        if (class_info.is_abstract)
                            return; // Abstract classes always count as non-constructible.

                        class_info.traits.is_any_constructible = true;
                        if (ctor.kind == CopyMoveKind::copy)
                        {
                            const bool param_is_const = self.ParseTypeOrThrow(ctor.params.at(0).type.canonical).IsConst(1);

                            // If we've already seen the `const T &` constructor, and this one is `T &`, there's nothing useful we could possibly get from it.
                            // We want to preserve the variables (such as trivial-ness) set from the `cosnt T &` constructor.
                            if (bool(class_info.traits.copy_constructible) && !param_is_const)
                                return;

                            class_info.traits.copy_constructible =
                                ctor.is_trivial ? CInterop::SpecialMemberKind::trivial :
                                ctor.is_noexcept ? CInterop::SpecialMemberKind::nontrivial_nonthrowing :
                                CInterop::SpecialMemberKind::nontrivial_throwing;

                            // Now we must overwrite all existing information from the `T &` constructor, if any.
                            class_info.traits.copy_constructor_takes_nonconst_ref = !param_is_const;
                        }
                        else if (ctor.kind == CopyMoveKind::move)
                        {
                            // Currently this doesn't handle `const T &&` well (and doesn't handle having multiple move constructors in general).

                            class_info.traits.move_constructible =
                                ctor.is_trivial ? CInterop::SpecialMemberKind::trivial :
                                ctor.is_noexcept ? CInterop::SpecialMemberKind::nontrivial_nonthrowing :
                                CInterop::SpecialMemberKind::nontrivial_throwing;
                        }
                        else if (ctor.IsCallableWithNumArgs(0))
                        {
                            class_info.traits.default_constructible =
                                ctor.is_trivial ? CInterop::SpecialMemberKind::trivial :
                                ctor.is_noexcept ? CInterop::SpecialMemberKind::nontrivial_nonthrowing :
                                CInterop::SpecialMemberKind::nontrivial_throwing;
                        }
                    },
                    [&](const ClassMethod &method)
                    {
                        if (method.assignment_kind == CopyMoveKind::copy)
                        {
                            class_info.traits.copy_assignable =
                                method.is_trivial_assignment ? CInterop::SpecialMemberKind::trivial :
                                method.is_noexcept ? CInterop::SpecialMemberKind::nontrivial_nonthrowing :
                                CInterop::SpecialMemberKind::nontrivial_throwing;
                        }
                        else if (method.assignment_kind == CopyMoveKind::move)
                        {
                            class_info.traits.move_assignable =
                                method.is_trivial_assignment ? CInterop::SpecialMemberKind::trivial :
                                method.is_noexcept ? CInterop::SpecialMemberKind::nontrivial_nonthrowing :
                                CInterop::SpecialMemberKind::nontrivial_throwing;
                        }
                        else if (method.assignment_kind == CopyMoveKind::by_value_assignment)
                        {
                            // Note that those are never trivial.
                            by_value_assignable =
                                method.is_noexcept ? CInterop::SpecialMemberKind::nontrivial_nonthrowing :
                                CInterop::SpecialMemberKind::nontrivial_throwing;
                        }
                    },
                    [&](const ClassConvOp &) {},
                    [&](const ClassDtor &dtor)
                    {
                        if (class_info.is_abstract && !dtor.is_virtual)
                            return; // Don't allow calling non-virtual destructors on abstract classes.

                        class_info.traits.destructible =
                            dtor.is_trivial ? CInterop::SpecialMemberKind::trivial :
                            dtor.is_noexcept ? CInterop::SpecialMemberKind::nontrivial_nonthrowing :
                            CInterop::SpecialMemberKind::nontrivial_throwing;
                    },
                }, member_var);
            }

            if (bool(by_value_assignable))
            {
                // Since this assignment operator in practice causes overload resolution conflicts with any other copy/move assignment, we don't have to be very accurate about overwriting exiting copy/move assignability data.
                // Here we overwrite it, but it probably doesn't matter too much.

                if (bool(class_info.traits.copy_constructible))
                    class_info.traits.copy_assignable = by_value_assignable;

                if (bool(class_info.traits.move_constructible))
                    class_info.traits.move_assignable = by_value_assignable;
            }
        }

        // void Visit(const FuncEntity &func) override
        // {

        // }

        void Visit(const EnumEntity &en) override
        {
            cppdecl::Type parsed_type = self.ParseTypeOrThrow(en.full_type);

            auto [iter, is_new] = self.parsed_type_info.try_emplace(self.CppdeclToCode(parsed_type));
            if (!is_new)
                throw std::logic_error("Internal error: Duplicate type in input: " + en.full_type);

            ParsedTypeInfo &info = iter->second;

            // Not using ReplaceAllNamesInTypeWithCNames()` here, because it's an overkill and requires the information that we're about to generate (though we could probably reorder things here).
            info.c_type_str = self.CppdeclToIdentifier(parsed_type);
            info.c_type = cppdecl::Type::FromSingleWord(info.c_type_str);

            { // Add this type to `types_bindable_with_same_address`.
                // Note that this IS legal for enums, because if they have a custom underlying type, we make their name a typedef for that type, instead of binding directly (and risking getting a different size).

                if (!parsed_type.IsOnlyQualifiedName())
                    throw std::runtime_error("Expected a parsed enum type name to be only a qualified name, but got: `" + en.full_type + "`.");

                self.AddNewTypeBindableWithSameAddress(parsed_type.simple_type.name, {
                    .declared_in_file = [&ret = self.GetOutputFile(en.declared_in_file)]() -> auto & {return ret;}, // No point in being lazy here.
                });
            }

            ParsedTypeInfo::EnumDesc &enum_info = info.input_type.emplace<ParsedTypeInfo::EnumDesc>();
            enum_info.parsed = &en;
        }

        // void Visit(const TypedefEntity &td) override
        // {

        // }
    };

    void Generator::ConstructInheritanceGraph()
    {
        // This fills `most_derived_info.bases_indirect` and `most_derived_info.bases_indirect_true_virtual`.
        auto RecurseIntoDirectBase = [&](auto &self, CInterop::InheritanceInfo &most_derived_info, const std::string &cpp_base_name, CInterop::InheritanceInfo::Kind kind) -> void
        {
            if (kind == CInterop::InheritanceInfo::Kind::true_virt)
            {
                if (!most_derived_info.bases_indirect_true_virtual.Insert(cpp_base_name))
                    return; // Duplicate true virtual base, don't recurse further.
            }

            const CInterop::InheritanceInfo &base_info = parsed_class_inheritance_info.at(cpp_base_name);

            // Recurse.
            for (const auto &cpp_base_of_base_name : base_info.bases_direct_combined.Vec())
            {
                self(
                    self,
                    most_derived_info,
                    cpp_base_of_base_name,
                    kind == CInterop::InheritanceInfo::Kind::ambiguous ? CInterop::InheritanceInfo::Kind::ambiguous :
                        base_info.bases_direct_combined.Map().at(cpp_base_of_base_name) ? CInterop::InheritanceInfo::Kind::true_virt :
                        kind == CInterop::InheritanceInfo::Kind::true_virt || kind == CInterop::InheritanceInfo::Kind::virt_path ? CInterop::InheritanceInfo::Kind::virt_path :
                        CInterop::InheritanceInfo::Kind::non_virt
                );
            }

            { // Handle self. This can be done before or after recursion to affect the (purely decorative) base class order reported to the user. Currently I like this order more.
                auto [kind_ref, is_new] = most_derived_info.bases_indirect.TryEmplace(cpp_base_name, kind);

                // Make ambiguous on inheritance kind mismatch.
                // When `kind == ambiguous`, this ends up unconditionally setting the resulting kind to `ambiguous` as well, which is what we want.
                // When `kind == true_virt`, we've already checked above that we aren't revisiting a true virtual base, so we don't need any custom behavior here.
                if (!is_new || kind_ref != kind)
                    kind_ref = CInterop::InheritanceInfo::Kind::ambiguous;
            }
        };

        // At most one of `cl`, `cpp_type_name` can be empty. Then it's reconstructed from the other parameter.
        auto InsertNewClass = [&](auto &self, const ClassEntity *cl, std::string cpp_type_name) -> void
        {
            // Reconstruct the missing parameter from another one, either one or the other.
            if (!cl)
            {
                auto iter = parsed_type_info.find(cpp_type_name);
                if (iter == parsed_type_info.end())
                    throw std::runtime_error("Unknown class in the inheritance hierarchy: `" + cpp_type_name + "`.");

                auto class_desc = std::get_if<ParsedTypeInfo::ClassDesc>(&iter->second.input_type);
                if (!class_desc)
                    throw std::runtime_error("Found a type in the inheritance hierarchy that isn't a class: `" + cpp_type_name + "`.");

                cl = class_desc->parsed;
            }
            else if (cpp_type_name.empty())
            {
                // Roundtrip the type name through cppdecl.
                cppdecl::Type parsed_type = ParseTypeOrThrow(cl->full_type);
                cpp_type_name = CppdeclToCode(parsed_type);
            }

            auto [info_iter, info_is_new] = parsed_class_inheritance_info.try_emplace(cpp_type_name);
            if (!info_is_new)
                return;

            CInterop::InheritanceInfo &info = info_iter->second;

            // Set up `info.bases_direct_combined`, and also recursively initialize the bases.
            for (const ClassBase &parsed_base : cl->bases)
            {
                const std::string cpp_base_name = CppdeclToCode(ParseTypeOrThrow(parsed_base.type.canonical));

                // Initialize recursively.
                self(self, nullptr, cpp_base_name);

                // Add to the direct map. (This one doesn't depend on the base being visited.)
                info.bases_direct_combined.TryEmplace(cpp_base_name, parsed_base.is_virtual);

                // Visit bases recursively.
                // This is a separate purely for simplicity. We could merge them, even though this one isn't limited to process each class once
                //   (we could keep track of that still, and only run a part of the code when revisiting a class).
                RecurseIntoDirectBase(RecurseIntoDirectBase, info, cpp_base_name, parsed_base.is_virtual ? CInterop::InheritanceInfo::Kind::true_virt : CInterop::InheritanceInfo::Kind::non_virt);
            }
        };

        // The first pass fills the bases information.
        for (const auto &[name, info] : parsed_type_info)
        {
            if (const auto &cl = std::get_if<ParsedTypeInfo::ClassDesc>(&info.input_type))
                InsertNewClass(InsertNewClass, cl->parsed, "");
        }

        // As a second pass, set the reverse mappings.
        for (const auto &[name, info] : parsed_class_inheritance_info)
        {
            // Direct.
            for (const auto &[base, is_virt] : info.bases_direct_combined.Map()) // The iteration order doesn't matter here.
            {
                if (!is_virt)
                    parsed_class_inheritance_info.at(base).derived_direct_nonvirtual.insert(name);
            }

            // Indirect.
            for (const auto &[base, kind] : info.bases_indirect.Map()) // The iteration order doesn't matter here.
                parsed_class_inheritance_info.at(base).derived_indirect.try_emplace(name, kind);
        }
    }

    // This fills `overloaded_names` with the knowledge about all C functions we're planning to produce.
    struct Generator::VisitorRegisterOverloadedNames : Visitor
    {
        Generator &self;
        VisitorRegisterOverloadedNames(Generator &self) : self(self) {}

        void Visit(const ClassEntity &cl) override
        {
            const auto &info = self.parsed_type_info.at(self.CppdeclToCode(self.ParseTypeOrThrow(cl.full_type)));
            const auto &c_type_str = info.c_type_str;

            auto AddFunc = [&](const BasicFunc &func, std::string name, std::string fallback_name, bool allow_adding_params)
            {
                auto [iter, is_new] = self.overloaded_names.try_emplace(&func);
                if (!is_new)
                    throw std::logic_error("Internal error: Duplicate overloaded function pointer.");

                OverloadedName &ovl = iter->second;
                ovl.name = std::move(name);
                ovl.fallback_name = std::move(fallback_name);
                ovl.allow_adding_params = allow_adding_params;
                if (allow_adding_params)
                    ovl.AddParams(self, func.params);
            };

            for (const ClassMemberVariant &var : cl.members)
            {
                std::visit(Overload{
                    [&](const ClassField &elem)
                    {
                        // Nothing to do.
                        (void)elem;
                    },
                    [&](const ClassCtor &elem)
                    {
                        // Don't emit constructors for abstract classes.
                        // We've already set the `is_..._constructable` bools in their traits to false, but we must also disable those separately.
                        // Not only here, but also when emitting them later. Sync the two.
                        if (std::get<ParsedTypeInfo::ClassDesc>(info.input_type).is_abstract)
                            return;

                        // Special member functions have fixed names.
                        // Note that the same goes for the default constructors. But here we intentionally only handle the ones with actually zero parameters, and not the ones with all arguments defaulted.
                        // Note that this logic must be synced with how the default constructors are emitted.
                        if (elem.kind != CopyMoveKind::none || elem.params.empty())
                            return;

                        std::string name = c_type_str + "_Construct";
                        if (elem.overload_suffix && !elem.overload_suffix->empty())
                        {
                            name += '_';
                            name += *elem.overload_suffix;
                        }

                        std::string fallback_name;
                        if (elem.template_args)
                            fallback_name = self.CppdeclToIdentifier(self.ParseQualNameOrThrow(name + *elem.template_args));
                        AddFunc(elem, std::move(name), std::move(fallback_name), !elem.overload_suffix);
                    },
                    [&](const ClassMethod &elem)
                    {
                        // Special assignments have fixed names.
                        if (elem.assignment_kind != CopyMoveKind::none)
                            return;

                        // Custom logic for overloaded operators that should be emitted as free functions.
                        if (elem.IsOverloadedOperator() && self.OverloadedOperatorShouldBeEmittedAsFreeFunction(elem.name))
                        {
                            auto [iter, is_new] = self.overloaded_names.try_emplace(&elem);
                            if (!is_new)
                                throw std::logic_error("Internal error: Duplicate overloaded function pointer.");

                            OverloadedName &ovl = iter->second;
                            ovl.name = self.MakeFreeFuncNameForOverloadedOperator(&cl, &elem, false);
                            ovl.fallback_name = self.MakeFreeFuncNameForOverloadedOperator(&cl, &elem, true);

                            // Don't set the parameters for those, as we already embed their types in those names.

                            // So I guess we can make this false unconditionally. (And currently `MakeFreeFuncNameForOverloadedOperator*(` doesn't support `mrbind::overload_suffix`.)
                            ovl.allow_adding_params = false;
                            return;
                        }

                        std::string name = c_type_str;
                        name += '_';

                        if (elem.IsOverloadedOperator())
                        {
                            std::string_view view = elem.name;
                            if (!cppdecl::ConsumeWord(view, "operator"))
                                throw std::logic_error("Expected `" + elem.name + "` to begin with the word `operator` since it looks like an overloaded operator, but it doesn't.");
                            cppdecl::TrimLeadingWhitespace(view); // Just in case.
                            name += cppdecl::TokenToIdentifier(view, true);
                        }
                        else
                        {
                            name += elem.name;
                        }

                        if (elem.overload_suffix && !elem.overload_suffix->empty())
                        {
                            name += '_';
                            name += *elem.overload_suffix;
                        }

                        std::string fallback_name;
                        if (elem.HasTemplateArguments())
                            fallback_name = self.CppdeclToIdentifier(self.ParseQualNameOrThrow(name + std::string(elem.TemplateArguments())));
                        AddFunc(elem, std::move(name), std::move(fallback_name), !elem.overload_suffix);
                    },
                    [&](const ClassConvOp &elem)
                    {
                        // Those have fixed names.
                        // Yes, currently we ignore `mrbind::overload_suffix=...` here. Not a big deal.
                        (void)elem;
                    },
                    [&](const ClassDtor &elem)
                    {
                        // Nope. And this doesn't inherit from `BasicFunc` anyway.
                        (void)elem;
                    },
                }, var);
            }
        }

        void Visit(const FuncEntity &func) override
        {
            // Custom logic for overloaded operators.
            if (func.IsOverloadedOperator())
            {
                auto [iter, is_new] = self.overloaded_names.try_emplace(&func);
                if (!is_new)
                    throw std::logic_error("Internal error: Duplicate overloaded function pointer.");

                OverloadedName &ovl = iter->second;
                ovl.name = self.MakeFreeFuncNameForOverloadedOperator(nullptr, &func, false);
                ovl.fallback_name = self.MakeFreeFuncNameForOverloadedOperator(nullptr, &func, true);

                // Don't set the parameters for those, as we already embed their types in those names.

                // So I guess we can make this false unconditionally. (And currently `MakeFreeFuncNameForOverloadedOperator*(` doesn't support `mrbind::overload_suffix`.)
                ovl.allow_adding_params = false;
                return;
            }

            auto [iter, is_new] = self.overloaded_names.try_emplace(&func);
            if (!is_new)
                throw std::logic_error("Internal error: Duplicate overloaded function pointer.");

            OverloadedName &ovl = iter->second;
            ovl.name = self.CppdeclToIdentifier(self.ParseQualNameOrThrow(func.qual_name));
            if (func.overload_suffix && !func.overload_suffix->empty())
            {
                ovl.name += '_';
                ovl.name += *func.overload_suffix;
            }
            // This is the same as `func.full_qual_name`, except that this allows injecting `func.overload_suffix` in the middle.
            ovl.fallback_name = self.CppdeclToIdentifier(self.ParseQualNameOrThrow(ovl.name + std::string(func.TemplateArguments())));
            ovl.allow_adding_params = !func.overload_suffix;
            ovl.AddParams(self, func.params);
        }
    };

    void Generator::ResolveOverloadAmbiguities()
    {
        bool already_tried_fallback_names = false;
        bool already_tried_member_cvref_quals = false;
        bool already_tried_num_params_suffix = false;

        while (true)
        {
            // All names are added here.
            std::unordered_map<std::string, decltype(overloaded_names)::value_type *> all_names;
            // Only the ambiguous ones go here (if we find a duplicate when trying to insert into `all_names`).
            // The vectors will always have size 2+.
            std::unordered_map<std::string, std::vector<decltype(overloaded_names)::value_type *>> ambig_names;

            // Collect all names that need resolving.
            for (auto &elem : overloaded_names)
            {
                auto [iter, is_new] = all_names.try_emplace(elem.second.name, &elem);
                if (!is_new)
                {
                    auto [iter2, is_new2] = ambig_names.try_emplace(elem.second.name);

                    // If this is a new element in `ambig_names`, transfer the first pointer from `all_names`.
                    if (is_new2)
                        iter2->second.push_back(iter->second);

                    iter2->second.push_back(&elem);
                }
            }

            if (ambig_names.empty())
                break; // No ambiguities, nothing else to do.


            // First, try to use the fallback names.
            if (!already_tried_fallback_names)
            {
                already_tried_fallback_names = true;
                bool found_any_fallback = false;

                for (const auto &elem : ambig_names)
                {
                    { // First, see if this step makes sense for this function group.
                        std::string_view first_fallback_name = elem.second.front()->second.fallback_name;
                        bool have_different_fallbacks = false;
                        for (const auto &subelem : elem.second | std::views::drop(1))
                        {
                            if (subelem->second.fallback_name != first_fallback_name)
                            {
                                have_different_fallbacks = true;
                                break;
                            }
                        }

                        // Skip this name group if all fallbacks are the same.
                        // Note that we're intentionally considering the lack of fallbacks to be different to any other fallbacks here
                        //   (by not doing any special handling for empty `fallback_name`s above).
                        if (!have_different_fallbacks)
                            continue;
                    }

                    for (const auto &subelem : elem.second)
                    {
                        if (!subelem->second.fallback_name.empty())
                        {
                            subelem->second.name = std::move(subelem->second.fallback_name);
                            subelem->second.fallback_name = "";
                            found_any_fallback = true;
                        }
                    }
                }

                if (found_any_fallback)
                    continue; // Need another iteration.
            }

            // Now try adding cvref-qualifiers for class members.
            if (!already_tried_member_cvref_quals)
            {
                already_tried_member_cvref_quals = true;

                bool used_any = false;

                for (const auto &elem : ambig_names)
                {
                    auto CvrefQualsToString = [&](const BasicFunc &func)
                    {
                        std::string ret;
                        if (auto member = dynamic_cast<const BasicReturningClassFunc *>(&func))
                        {
                            // This should be synced with what `ConstMethodVariant()` and `MutableMethodVariant()` are doing.
                            if (!member->is_const)
                                ret = "mut";

                            if (member->ref_qualifier != RefQualifier::none)
                            {
                                if (!ret.empty())
                                    ret += '_';

                                if (member->ref_qualifier == RefQualifier::rvalue)
                                    ret += "rvalue";
                                else
                                    ret += "lvalue";
                            }
                        }
                        return ret;
                    };

                    { // Check if the qualifiers are different.
                        std::string first_quals = CvrefQualsToString(*elem.second.front()->first);
                        bool have_different_quals = false;
                        for (const auto &subelem : elem.second | std::views::drop(1))
                        {
                            if (CvrefQualsToString(*subelem->first) != first_quals)
                            {
                                have_different_quals = true;
                                break;
                            }
                        }

                        // If all qualifiers are the same, then appending them is useless.
                        if (!have_different_quals)
                            continue;
                    }

                    used_any = true;

                    for (const auto &subelem : elem.second)
                    {
                        std::string str = CvrefQualsToString(*subelem->first);

                        if (!str.empty())
                        {
                            subelem->second.name += '_';
                            subelem->second.name += str;
                        }
                    }
                }

                // Need another iteration.
                if (used_any)
                    continue;
            }

            // Now try appending the number of parameters.
            if (!already_tried_num_params_suffix)
            {
                already_tried_num_params_suffix = true;
                bool used_any = false;

                for (const auto &elem : ambig_names)
                {
                    { // Check if the sizes are different.
                        std::size_t first_size = std::size_t(-1);
                        bool have_different_sizes = false;
                        for (const auto &subelem : elem.second)
                        {
                            if (!subelem->second.allow_adding_params)
                                continue;

                            if (first_size == std::size_t(-1))
                            {
                                first_size = subelem->second.params.size();
                                continue;
                            }

                            if (subelem->second.params.size() != first_size)
                            {
                                have_different_sizes = true;
                                break;
                            }
                        }

                        // If all parameter counts are the same, appending them is useless, so we skip this name group.
                        if (!have_different_sizes)
                            continue;
                    }

                    used_any = true;

                    for (const auto &subelem : elem.second)
                    {
                        if (!subelem->second.allow_adding_params)
                            continue;

                        subelem->second.name += '_';
                        subelem->second.name += std::to_string(subelem->second.params.size());
                    }
                }

                // Need another iteration.
                if (used_any)
                    continue;
            }


            // Now try appending parameter TYPES.
            bool any_progress = false;
            for (const auto &elem : ambig_names)
            {
                bool need_cvref = false;

                auto ParamTypeToString = [&](const cppdecl::Type &type)
                {
                    if (need_cvref)
                    {
                        return CppdeclToIdentifier(type);
                    }
                    else
                    {
                        // Remove cvref. (Intentionally only const? Don't even want to think about how I should handle volatiile.)
                        cppdecl::Type fixed_type = type;
                        if (fixed_type.Is<cppdecl::Reference>())
                            fixed_type.RemoveModifier();
                        fixed_type.RemoveQualifiers(cppdecl::CvQualifiers::const_);

                        return CppdeclToIdentifier(fixed_type);
                    }
                };

                // First try without cvref.
                bool have_different_types = true;
                {
                    // Somewhat unusually, here we need ALL parameter types to be unique (ignoring cvref), not just some.
                    // If only some of them are unique, it's still possible to get an ambiguity later. See the testcase `f()` in `test_overloads.h`.

                    std::unordered_set<std::string> type_strings;

                    for (const auto &subelem : elem.second)
                    {
                        std::string this_type_string;
                        if (subelem->second.allow_adding_params && subelem->second.num_params_consumed < subelem->second.params.size())
                            this_type_string = ParamTypeToString(subelem->second.params[subelem->second.num_params_consumed].cpp_type);

                        // Still insert even if the string is empty.

                        if (!type_strings.insert(std::move(this_type_string)).second)
                        {
                            have_different_types = false;
                            break;
                        }
                    }
                }

                if (!have_different_types)
                {
                    // Try again with cvref.
                    need_cvref = true;

                    std::string first_type_str;
                    const auto &first_elem = *elem.second.front();
                    if (first_elem.second.allow_adding_params && first_elem.second.num_params_consumed < first_elem.second.params.size())
                        first_type_str = ParamTypeToString(first_elem.second.params[first_elem.second.num_params_consumed].cpp_type);

                    for (const auto &subelem : elem.second | std::views::drop(1))
                    {
                        bool subelem_has_more_params = subelem->second.allow_adding_params && subelem->second.num_params_consumed < subelem->second.params.size();
                        if (subelem_has_more_params == first_type_str.empty())
                        {
                            // One string is empty (because no more parameters to consume) and another isn't. This is good enough.
                            have_different_types = true;
                            break;
                        }

                        if (
                            // At this point `first_type_str.empty()` implies `!first_type_str.empty()`.
                            subelem_has_more_params &&
                            // Now make sure the strings are different.
                            ParamTypeToString(subelem->second.params[subelem->second.num_params_consumed].cpp_type) != first_type_str
                        )
                        {
                            // Both strings are non-empty and different.
                            have_different_types = true;
                            break;
                        }
                    }
                }

                // Can't `continue;` here yet even if `have_different_types == false`. We still need to increment `num_params_consumed` below.

                for (const auto &subelem : elem.second)
                {
                    if (!subelem->second.allow_adding_params)
                        continue;

                    if (subelem->second.num_params_consumed < subelem->second.params.size())
                    {
                        if (have_different_types)
                        {
                            subelem->second.name += '_';
                            subelem->second.name += ParamTypeToString(subelem->second.params[subelem->second.num_params_consumed].cpp_type);
                        }
                        any_progress = true;
                    }

                    subelem->second.num_params_consumed++;
                }
            }

            // Throw if we still have ambiguous names but aren't making any progress.
            if (!any_progress)
                throw std::runtime_error("Can't come up with unique names for some of the overloaded functions. Currently stuck at: `" + ambig_names.begin()->second.front()->second.name + "`.");
        }
    }

    // This actually emits the code for the parsed entities.
    struct Generator::VisitorEmit : Visitor
    {
        Generator &self;
        VisitorEmit(Generator &self) : self(self) {}

        // This visitors has to act in two passes.
        // The first pass defines enums and declares (or defines when using `--expose-as-struct`) structs.
        // The second pass declares "member" functions.
        // The two-pass solution seems to be the only option, because of the following:
        //     struct A
        //     {
        //         struct B
        //         {
        //             A a();
        //         };
        //
        //         B b();
        //     };
        //
        // Here, assuming `--expose-as-struct` whitelists both structs, both need to be defined before both member functions are declared.
        //
        // I initially tried to run the two passes separately for each non-nested class, but this breaks on the following usecase:
        //     template <bool X>
        //     struct C
        //     {
        //         int bleh;
        //         C<!X> blah();
        //     };
        //
        // So instead we have to run those two passes separately over the entire input.

        void VisitEarly(const ClassEntity &cl) override
        {
            try
            {
                OutputFile &file = self.GetOutputFile(cl.declared_in_file);

                { // In the source file, include the C++ header where this class is declared.
                    auto headers = self.ParsedFilenameToRelativeNamesForInclusion(cl.declared_in_file);
                    file.source.custom_headers.insert(std::make_move_iterator(headers.begin()), std::make_move_iterator(headers.end()));
                }

                const cppdecl::QualifiedName cpp_class_name = self.ParseQualNameOrThrow(cl.full_type);
                const std::string cpp_class_name_str = self.CppdeclToCode(cpp_class_name);
                const std::string cpp_class_name_str_deco = self.CppdeclToCodeForComments(cpp_class_name);

                const ParsedTypeInfo &parsed_type_info = self.parsed_type_info.at(cpp_class_name_str);
                const ParsedTypeInfo::ClassDesc &parsed_class_info = std::get<ParsedTypeInfo::ClassDesc>(parsed_type_info.input_type);

                // Forward-declaring in the middle of the file, not in the forward-declarations section.
                // Firstly it looks better. But also because we're inserting a comment, and wouldn't look good in the dense forward declarations list.

                std::string class_comment_str;
                { // Make the comment for the class.
                    if (cl.comment)
                    {
                        class_comment_str += cl.comment->text_with_slashes;
                        class_comment_str += '\n';
                    }

                    class_comment_str += "/// Generated from class `" + cpp_class_name_str_deco + "`.\n";

                    const CInterop::InheritanceInfo &inheritance_info = self.parsed_class_inheritance_info.at(cpp_class_name_str);

                    { // The part of the comment explaning the inheritance graph.
                        auto PrintBasesOrDerived = [&](bool print_derived)
                        {
                            auto MakeNameDecorative = [&](const std::string &name)
                            {
                                return self.CppdeclToCodeForComments(self.ParseQualNameOrThrow(name));
                            };

                            if (inheritance_info.HaveAnyIndirect(print_derived))
                            {
                                class_comment_str += (print_derived ? "/// Derived classes:\n" : "/// Base classes:\n");

                                { // Virtual bases, or along a virtual path.
                                    std::string true_virt;
                                    std::string virt_path;

                                    inheritance_info.ForEachIndirect(print_derived, [&](const auto &other)
                                    {
                                        if (other.second != CInterop::InheritanceInfo::Kind::true_virt && other.second != CInterop::InheritanceInfo::Kind::virt_path)
                                            return;

                                        (other.second == CInterop::InheritanceInfo::Kind::true_virt ? true_virt : virt_path) += "///     `" + MakeNameDecorative(other.first) + "`\n";
                                    });

                                    if (!true_virt.empty())
                                        class_comment_str += "///   Virtual:\n" + true_virt;
                                    if (!virt_path.empty())
                                        class_comment_str += "///   Non-virtual along a virtual path:\n" + virt_path;
                                }

                                { // Non-virtual bases.
                                    std::string dir;
                                    std::string indir;

                                    inheritance_info.ForEachIndirect(print_derived, [&](const auto &other)
                                    {
                                        if (other.second != CInterop::InheritanceInfo::Kind::non_virt)
                                            return;

                                        std::string &str = inheritance_info.HaveDirectNonVirtualNamed(print_derived, other.first) ? dir : indir;

                                        str += "///     `" + MakeNameDecorative(other.first) + "`\n";
                                    });

                                    if (!dir.empty())
                                        class_comment_str += "///   Direct: (non-virtual)\n" + dir;
                                    if (!indir.empty())
                                        class_comment_str += "///   Indirect: (non-virtual)\n" + indir;
                                }

                                // Ambiguous.
                                if (inheritance_info.HaveIndirectOfKind(print_derived, CInterop::InheritanceInfo::Kind::ambiguous))
                                {
                                    class_comment_str += "///   Ambiguous:\n";

                                    inheritance_info.ForEachIndirect(print_derived, [&](const auto &other)
                                    {
                                        if (other.second != CInterop::InheritanceInfo::Kind::ambiguous)
                                            return;

                                        class_comment_str += "///     `" + MakeNameDecorative(other.first) + "`\n";
                                    });
                                }
                            }
                        };

                        PrintBasesOrDerived(false);
                        PrintBasesOrDerived(true);
                    }
                }

                if (!parsed_class_info.is_same_layout_struct)
                {
                    // The forward-declaration.
                    self.MakeParsedClassBinder(cl.full_type).EmitForwardDeclaration(self, file, class_comment_str);
                }
                else
                {
                    self.EmitExposedStruct(
                        file,
                        class_comment_str,
                        cpp_class_name,
                        parsed_type_info.c_type_str,
                        {.size = cl.type_size, .alignment = cl.type_alignment},
                        [&](EmitExposedStructFieldFunc emit_field)
                        {
                            for (const auto &member : cl.members)
                            {
                                const ClassField *field = std::get_if<ClassField>(&member);
                                if (!field || field->is_static)
                                    continue;

                                emit_field(
                                    self.ParseTypeOrThrow(field->type.canonical),
                                    field->comment ? field->comment->text_with_slashes + '\n' : "",
                                    field->name,
                                    {.size = field->type_size, .alignment = field->type_alignment},
                                    field->byte_offset
                                );
                            }
                        }
                    );
                }
            }
            catch (...)
            {
                std::throw_with_nested(std::runtime_error("While binding class `" + cl.full_type + "` (early pass):"));
            }
        }

        void Visit(const ClassEntity &cl) override
        {
            try
            {
                OutputFile &file = self.GetOutputFile(cl.declared_in_file);

                { // In the source file, include the C++ header where this class is declared.
                    auto headers = self.ParsedFilenameToRelativeNamesForInclusion(cl.declared_in_file);
                    file.source.custom_headers.insert(std::make_move_iterator(headers.begin()), std::make_move_iterator(headers.end()));
                }

                const cppdecl::QualifiedName cpp_class_name = self.ParseQualNameOrThrow(cl.full_type);
                const std::string cpp_class_name_str = self.CppdeclToCode(cpp_class_name);
                const std::string cpp_class_name_str_deco = self.CppdeclToCodeForComments(cpp_class_name);

                const ParsedTypeInfo &parsed_type_info = self.parsed_type_info.at(cpp_class_name_str);
                const ParsedTypeInfo::ClassDesc &parsed_class_info = std::get<ParsedTypeInfo::ClassDesc>(parsed_type_info.input_type);

                const CInterop::InheritanceInfo &inheritance_info = self.parsed_class_inheritance_info.at(cpp_class_name_str);


                // If this is a same-layout struct that is trivially-default-constructible, we don't want the default constructor (and its array version).
                const bool skip_trivial_default_ctor = parsed_class_info.is_same_layout_struct && parsed_class_info.traits.default_constructible == CInterop::SpecialMemberKind::trivial;

                // We need to do stuff on the first default ctor emitted (there can be multiple such ctors, because of default arguments).
                bool emitted_any_default_ctor = false;

                bool emitted_misc_functions = false;

                // We need to emit the combined copy/move ctor exactly once. We do it when seeing either a copy of a move ctor.
                bool emitted_any_copy_or_move_ctor = false;
                // Same for assignment (copy or move or by-value).
                bool emitted_any_special_assignment = false;

                // This emits some additional functions. Repeated calls have no effect.
                auto EmitMiscFunctionsOnce = [&]
                {
                    if (emitted_misc_functions)
                        return;

                    emitted_misc_functions = true;

                    auto binder = self.MakeParsedClassBinder(cl.full_type);

                    // Elementwise constructor for aggregates.
                    if (
                        cl.is_aggregate &&
                        // If some of the fields are missing from the parser output, we won't be able to initialize elementwise anyway.
                        // The parser could in theory still emit them with some flag, and then here, if they are default-constructible, we could
                        //   emit `{}` placeholders for them here (or use designated initialization and skip them here). But all this sounds too complicated,
                        //   and currently we have no need for this.
                        !cl.some_nonstatic_data_members_skipped &&
                        // We reject same-layout structs because the C users can construct those directly.
                        !parsed_class_info.is_same_layout_struct &&
                        // For now we reject classes with any bases, for simplicity.
                        cl.bases.empty()
                    )
                    {
                        bool all_members_ok = true;

                        struct MemberDesc
                        {
                            cppdecl::Type type;
                            std::string name;
                            std::optional<DefaultArgument> default_arg;
                        };
                        std::vector<MemberDesc> member_descs;

                        for (const ClassMemberVariant &var : cl.members)
                        {
                            std::visit(Overload{
                                [&](const ClassField &elem)
                                {
                                    try
                                    {
                                        if (elem.is_static)
                                            return; // Don't care about the static ones.

                                        cppdecl::Type member_type = self.ParseTypeOrThrow(elem.type.canonical);

                                        // `FindTypeTraits()` chokes on arrays, so check for them here.
                                        if (member_type.Is<cppdecl::Array>())
                                        {
                                            all_members_ok = false;
                                            return;
                                        }

                                        // Check that this field type is possible to pass in the first place. If not, there's nothing we can do.
                                        TypeTraits traits = self.FindTypeTraits(member_type);
                                        if (!traits.IsDefaultOrCopyOrMoveConstructible())
                                        {
                                            all_members_ok = false;
                                            return;
                                        }

                                        member_descs.push_back({.type = std::move(member_type), .name = elem.name, .default_arg = elem.default_initializer});
                                    }
                                    catch (...)
                                    {
                                        std::throw_with_nested(std::runtime_error("While checking field `" + elem.full_name + "` of an aggregate class:"));
                                    }
                                },
                                [&](const ClassCtor &) {},
                                [&](const ClassMethod &) {},
                                [&](const ClassConvOp &) {},
                                [&](const ClassDtor &) {},
                            }, var);

                            if (!all_members_ok)
                                break;
                        }

                        // Emit the elementwise constructor, if...
                        if (
                            // All members can be passed via parameters,
                            all_members_ok &&
                            // and we have at least one member (because otherwise the default ctor is sufficient),
                            !member_descs.empty() &&
                            // and we either either don't have too many fields, OR the class isn't default constructible, so we have to ignore the limit.
                            // This limit is configurable with a command-line flag.
                            (
                                !bool(parsed_class_info.traits.default_constructible) ||
                                member_descs.size() <= self.max_num_fields_for_default_constructible_aggregate_init
                            )
                        )
                        {
                            EmitFuncParams emit;
                            emit.c_comment = "/// Constructs `" + cpp_class_name_str_deco + "` elementwise.";
                            // Does this need to be explicit, to handle cases when there's only one element? I think it does.
                            emit.name = binder.MakeMemberFuncName(self, "ConstructFrom", CInterop::MethodKinds::Constructor{.is_explicit = true});
                            emit.cpp_return_type = cppdecl::Type::FromQualifiedName(cpp_class_name);
                            emit.using_namespace_stack = GetNamespaceStack();

                            // Default member initializers become default arguments, but only the trailing ones, like in C++ functions.
                            std::size_t first_default_arg = member_descs.size();
                            while (first_default_arg > 0 && member_descs[first_default_arg - 1].default_arg)
                                first_default_arg--;

                            for (std::size_t i = 0; i < member_descs.size(); i++)
                            {
                                const MemberDesc &member_desc = member_descs[i];
                                // I'm not entirely sure if I should desugar those parameters, or if sugared ones are fine.
                                // I think they are fine, they definitely look more convenient to me.
                                EmitFuncParams::Param &param = emit.params.emplace_back();
                                param.name = member_desc.name;
                                param.cpp_type = member_desc.type;
                                param.reference_assigned = true;
                                if (i >= first_default_arg)
                                {
                                    EmitFuncParams::Param::DefaultArg &arg = param.default_arg.emplace();
                                    arg.cpp_expr = member_desc.default_arg->as_cpp_expression;
                                    arg.original_spelling = member_desc.default_arg->original_spelling;
                                }
                            }
                            emit.cpp_called_func = cpp_class_name_str;
                            emit.cpp_called_func_parens = {"{", "}"}; // Don't rely on C++20 `(...)` aggregate initialization syntax.
                            self.EmitFunction(file, emit);
                        }
                    }

                    // Pointer offsetting.
                    // Don't need it for the same-layout structs, as the user can do that manually.
                    if (!parsed_class_info.is_same_layout_struct)
                    {
                        self.EmitFunction(file, binder.PrepareFuncOffsetPtr(self, true));
                        self.EmitFunction(file, binder.PrepareFuncOffsetPtr(self, false));
                    }

                    { // Upcasts and downcasts.
                        // Here we can do one of two things:
                        // 1. Visit all bases, and cast to and from them.
                        // 2. Visit both bases and derived classes, and cast only to them.
                        // (2) looks promising at fase value, since all those casts are implemented as non-static methods of this class (rigth now),
                        //   so it makes sense for them to be in the file of the input class.
                        // But (1) is actually needed to properly support the separation into sub-libraries, since we want the derived classes
                        //   in the sub-libraries to hold all related functions within their own files.
                        //
                        // Even with this system, there's still some minor leakage of sub-libraries into their dependencies: the inheritance hierarchy comments in the dependency
                        //   will mention the dependent libraries.
                        //
                        // Also notice that we don't implement side casts, both for simplicity, and to avoid deciding where to place them when sub-libraries are involved,
                        //   which could realistically be impossible (it would be a bad idea to force the user to add a common sub-library to depend on all sub-libraries that
                        //   inherit classes from a certain base).
                        for (const auto &base_class : inheritance_info.bases_indirect.Vec())
                        {
                            const CInterop::InheritanceInfo::Kind base_kind = inheritance_info.bases_indirect.Map().at(base_class);

                            if (base_kind == CInterop::InheritanceInfo::Kind::ambiguous)
                                continue;

                            // The C type name of the target.
                            const cppdecl::QualifiedName base_cpp_qual_name = self.ParseQualNameOrThrow(base_class);
                            const std::string base_c_name = self.CppTypeNameToCTypeName(base_cpp_qual_name);
                            const std::string base_cpp_name_deco = self.CppdeclToCodeForComments(base_cpp_qual_name);


                            for (bool is_downcast : {false, true})
                            {
                                const cppdecl::QualifiedName target_class_cpp_qual_name = is_downcast ? cpp_class_name : base_cpp_qual_name;
                                const cppdecl::QualifiedName source_class_cpp_qual_name = is_downcast ? base_cpp_qual_name : cpp_class_name;

                                // The decorated C++ name of the target class we're casting into (which is either this class or the base).
                                const std::string target_class_cpp_name_deco = is_downcast ? cpp_class_name_str_deco : base_cpp_name_deco;
                                // The decorated C++ name of the target class we're casting from (which is either this class or the base).
                                const std::string source_class_cpp_name_deco = is_downcast ? base_cpp_name_deco : cpp_class_name_str_deco;

                                const ParsedTypeInfo::ClassDesc &source_class_info = is_downcast ? std::get<ParsedTypeInfo::ClassDesc>(self.parsed_type_info.at(base_class).input_type) : parsed_class_info;

                                // Do not reorder, because we stop on the first successfully generated upcast, and the static one should have precedence.
                                for (bool is_dynamic : {false, true})
                                {
                                    // Virtual downcasts must be dynamic.
                                    if (is_downcast && !is_dynamic && (base_kind == CInterop::InheritanceInfo::Kind::true_virt || base_kind == CInterop::InheritanceInfo::Kind::virt_path))
                                        continue;

                                    // If this is a dynamic cast, then the source type must be polymorphic.
                                    // Note that the target type doesn't have to be polymorphic.
                                    if (is_dynamic && !source_class_info.is_polymorphic)
                                        continue;

                                    // Do not reorder, because we stop on the first successfully generated upcast, and the ptr one should have precedence.
                                    for (bool acts_on_ref : {false, true})
                                    {
                                        if (acts_on_ref && !is_dynamic)
                                            continue; // Only dynamic casts need a separate version that acts on references.
                                        if (acts_on_ref && !is_downcast)
                                            continue; // Upcasts shouldn't need a separate version that acts on references, since those should never fail.

                                        // Must include the type definition in the implementation file.
                                        // Otherwise the C++ type might not even be declared. We only automatically declare the C type in the public header.
                                        self.TryFindHeadersForCppNameForSourceFile(base_cpp_qual_name).InsertToFile(file);

                                        for (bool is_const : {true, false})
                                        {
                                            EmitFuncParams emit;

                                            emit.c_comment = "/// " + std::string(is_downcast ? "Downcasts" : "Upcasts") + " an instance of `" + source_class_cpp_name_deco + "` to " + (is_downcast ? "a derived class" : "its base class") + " `" + target_class_cpp_name_deco + "`.";
                                            if (is_downcast)
                                            {
                                                if (is_dynamic)
                                                {
                                                    if (acts_on_ref)
                                                        emit.c_comment += "\n/// This is a dynamic downcast, it checks the type before casting. This version will throw if the target type is wrong.";
                                                    else
                                                        emit.c_comment += "\n/// This is a dynamic downcast, it checks the type before casting. This version will return zero if the target type is wrong.";
                                                }
                                                else
                                                {
                                                    emit.c_comment += "\n/// This is a static downcast, it trusts the programmer that the target type is correct. Results in UB and returns an invalid pointer otherwise.";
                                                }
                                            }

                                            if (is_const)
                                                emit.c_comment += "\n/// This version is acting on mutable pointers.";

                                            // The upcasts don't need the static-vs-dynamic part in the name, because there is always at most one anyway.
                                            emit.name = binder.MakeMemberFuncName(
                                                self,
                                                std::string(is_const ? "" : "Mutable") +
                                                (!is_downcast ? "UpcastTo" : is_dynamic ? (acts_on_ref ? "DynamicDowncastFromOrFail" : "DynamicDowncastFrom") : "StaticDowncastFrom") +
                                                "_" +
                                                base_c_name
                                            );
                                            // Hide from interop. Call those functions directly by their names if you need them.
                                            emit.name.ignore_in_interop = true;

                                            // Noexcept if this is not a dynamic downcast acting on a reference.
                                            // I think dynamic upcasts using references should never be emitted, but also those should never throw too. So I don't bother special-casing them here.
                                            emit.is_noexcept = !(is_dynamic && acts_on_ref);

                                            // Will add a pointer or a reference later.
                                            emit.cpp_return_type = cppdecl::Type::FromQualifiedName(target_class_cpp_qual_name).AddQualifiers(is_const * cppdecl::CvQualifiers::const_);

                                            // Add a `static this` parameter to make some of our internal checks happy.
                                            // This is considered to be a static function.
                                            emit.params.push_back({
                                                .name = "_this",
                                                .kind = EmitFuncParams::Param::Kind::static_,
                                                .omit_from_call = true,
                                                .cpp_type = cppdecl::Type::FromQualifiedName(source_class_cpp_qual_name),
                                            });

                                            // This is not a `this` parameter, because for some of the casts it's a nullable pointer,
                                            //   and our `this` params are intended to be non-nullable.
                                            // And also because it's passed as a cast argument, not prepended as `this->` on the left.
                                            emit.params.push_back({
                                                .name = "object",
                                                // Will add a pointer or a reference later.
                                                .cpp_type = cppdecl::Type::FromQualifiedName(source_class_cpp_qual_name).AddQualifiers(is_const * cppdecl::CvQualifiers::const_),
                                                .reference_returned = true,
                                            });

                                            if (acts_on_ref)
                                            {
                                                emit.cpp_return_type.AddModifier(cppdecl::Reference{});
                                                emit.params.back().cpp_type.AddModifier(cppdecl::Reference{});
                                            }
                                            else
                                            {
                                                emit.cpp_return_type.AddModifier(cppdecl::Pointer{});
                                                emit.params.back().cpp_type.AddModifier(cppdecl::Pointer{});
                                            }

                                            emit.cpp_called_func = std::string(is_dynamic ? "dynamic_cast" : "static_cast") + "<" + self.CppdeclToCode(emit.cpp_return_type) + ">";
                                            self.EmitFunction(file, emit);
                                        }
                                    }

                                    // Don't need more than one valid upcast.
                                    // Among other things, this means that a dynamic upcast acting on references (as opposed to pointers)
                                    //   will never be generated.
                                    if (!is_downcast)
                                        break;
                                }
                            }
                        }
                    }
                };

                for (const ClassMemberVariant &var : cl.members)
                {
                    std::visit(Overload{
                        [&](const ClassField &elem)
                        {
                            try
                            {
                                if (parsed_class_info.is_same_layout_struct && !elem.is_static)
                                    return; // Don't need accessors for non-static fields if we've already emitted the proper struct above.

                                self.EmitClassMemberAccessors(file, cl, elem);
                            }
                            catch (...)
                            {
                                std::throw_with_nested(std::runtime_error("While binding field `" + elem.full_name + "`:"));
                            }
                        },
                        [&](const ClassCtor &elem)
                        {
                            // Don't emit constructors for abstract classes.
                            // We've already set the `is_..._constructable` bools in their traits to false, but we must also disable those separately.
                            // Not only here, but also when collecting the overload names. Sync the two.
                            if (parsed_class_info.is_abstract)
                                return;

                            // Skip the copy/move constructors for same-layout structs. This is mentioned in the `--help` page.
                            // I guess the other constructors can be useful?
                            if (parsed_class_info.is_same_layout_struct && elem.kind != CopyMoveKind{})
                                return;

                            // Skip trivial default ctors for same-layout structs.
                            // Note that we only skip the true default ctors and not those with default arguments. This sounds like the most sensible thing to do.
                            if (skip_trivial_default_ctor && elem.params.empty())
                                return;

                            try
                            {
                                // Out of all copy/move constructors, emit exactly one. It gets rewritten as if it was accepting the parameter by value.
                                if (elem.kind == CopyMoveKind::copy || elem.kind == CopyMoveKind::move)
                                {
                                    // If the class isn't destructible, don't even try, since emitting the by-value parameter apparently causes
                                    //   the compiler the want to use the destructor too, probably for exception reasons.
                                    if (!bool(parsed_class_info.traits.destructible))
                                        return;

                                    if (std::exchange(emitted_any_copy_or_move_ctor, true))
                                        return;
                                }

                                // Custom behavior for default constructors.
                                // Note that here we intentionally only handle the ones with actually zero parameters, and not the ones with all arguments defaulted.
                                // This logic must be synced with how the overloaded names are collected.
                                if (elem.params.empty())
                                {
                                    HeapAllocatedClassBinder binder = self.MakeParsedClassBinder(cl.full_type);
                                    self.EmitFunction(file, binder.PrepareFuncDefaultCtor(self, elem.comment ? elem.comment->text_with_slashes : ""));
                                }
                                else
                                {
                                    // Any other constructor.

                                    EmitFuncParams params;
                                    params.SetFromParsedClassCtor(self, cl, elem, GetNamespaceStack());
                                    self.EmitFunction(file, params);
                                }

                                // When seeing a default constructor for the first time, emit the array constructor too.
                                // This time respecting the constructors with all arguments defaulted, in case there are no true default constructors in this class.
                                if (!emitted_any_default_ctor && elem.IsCallableWithNumArgs(0))
                                {
                                    emitted_any_default_ctor = true;

                                    HeapAllocatedClassBinder binder = self.MakeParsedClassBinder(cl.full_type);
                                    self.EmitFunction(file, binder.PrepareFuncDefaultCtorArray(self));
                                }

                                // Try to emit those next to the default ctor if possible.
                                // If not, we'll emit them later, after all the members.
                                EmitMiscFunctionsOnce();
                            }
                            catch (...)
                            {
                                std::throw_with_nested(std::runtime_error("While binding constructor:"));
                            }
                        },
                        [&](const ClassMethod &elem)
                        {
                            try
                            {
                                // Emit at most one special assignment, since we rewrite all of them into a by-value assignment.
                                if (elem.assignment_kind != CopyMoveKind::none)
                                {
                                    // Complain if a same-layout struct has a non-trivial assignment.
                                    // We could support those, but it's easier not to.
                                    if (parsed_class_info.is_same_layout_struct && elem.assignment_kind != CopyMoveKind::none)
                                    {
                                        if (elem.is_trivial_assignment)
                                            return;
                                        throw std::runtime_error("The type `" + cpp_class_name_str + "` is whitelisted by `--expose-as-struct`, but has a non-trivial assignment.");
                                    }

                                    // Don't emit assignments for abstract classes, since the way we bind them (with passing the class by value)
                                    //   requires it to be copyable or movable.
                                    // Maybe we could create alternative bindings for static classes, but honestly who cares about those, right?
                                    if (parsed_class_info.is_abstract)
                                        return;

                                    // If the class isn't destructible, don't even try, since emitting the by-value parameter apparently causes
                                    //   the compiler the want to use the destructor too, probably for exception reasons.
                                    if (!bool(parsed_class_info.traits.destructible))
                                        return;

                                    if (std::exchange(emitted_any_special_assignment, true))
                                        return;
                                }

                                EmitFuncParams params;
                                params.SetFromParsedClassMethod(self, cl, elem, GetNamespaceStack());
                                self.EmitFunction(file, params);
                            }
                            catch (...)
                            {
                                std::throw_with_nested(std::runtime_error("While binding destructor:"));
                            }
                        },
                        [&](const ClassConvOp &elem)
                        {
                            try
                            {
                                EmitFuncParams params;
                                params.SetFromParsedClassConvOp(self, cl, elem, GetNamespaceStack());
                                self.EmitFunction(file, params);
                            }
                            catch (...)
                            {
                                std::throw_with_nested(std::runtime_error("While binding conversion operator to `" + elem.return_type.canonical + "`:"));
                            }
                        },
                        [&](const ClassDtor &elem)
                        {
                            // Complain if a same-layout struct has a non-trivial destructor.
                            // We could support those, but it's easier not to.
                            if (parsed_class_info.is_same_layout_struct)
                            {
                                if (elem.is_trivial)
                                    return;
                                throw std::runtime_error("The type `" + cpp_class_name_str + "` is whitelisted by `--expose-as-struct`, but has a non-trivial destructor.");
                            }

                            // Don't emit non-virtual destructors for abstract classes.
                            // This matches the fact that we set the `is_destructable` trait to false for those.
                            if (parsed_class_info.is_abstract && !elem.is_virtual)
                                return;

                            try
                            {
                                HeapAllocatedClassBinder binder = self.MakeParsedClassBinder(cl.full_type);
                                self.EmitFunction(file, binder.PrepareFuncDestroy(self));
                                self.EmitFunction(file, binder.PrepareFuncDestroyArray(self));
                            }
                            catch (...)
                            {
                                std::throw_with_nested(std::runtime_error("While binding destructor:"));
                            }
                        },
                    }, var);
                }

                // If we didn't emit those earlier, do it now.
                EmitMiscFunctionsOnce();
            }
            catch (...)
            {
                std::throw_with_nested(std::runtime_error("While binding class `" + cl.full_type + "`:"));
            }
        }

        void Visit(const FuncEntity &func) override
        {
            try
            {
                OutputFile &file = self.GetOutputFile(func.declared_in_file);

                { // Include the C++ header where this function is declared.
                    auto headers = self.ParsedFilenameToRelativeNamesForInclusion(func.declared_in_file);
                    file.source.custom_headers.insert(std::make_move_iterator(headers.begin()), std::make_move_iterator(headers.end()));
                }

                EmitFuncParams params;
                params.SetFromParsedFunc(self, func, GetClassStack().size() > 0, GetNamespaceStack());
                self.EmitFunction(self.GetOutputFile(func.declared_in_file), params);
            }
            catch (...)
            {
                std::throw_with_nested(std::runtime_error("While binding free function `" + func.full_qual_name + "`:"));
            }
        }

        void VisitEarly(const EnumEntity &en) override
        {
            OutputFile &file = self.GetOutputFile(en.declared_in_file);

            const cppdecl::QualifiedName parsed_type = self.ParseQualNameOrThrow(en.full_type);
            const std::string parsed_type_str = self.CppdeclToCode(parsed_type);

            const auto &c_type_str = self.parsed_type_info.at(parsed_type_str).c_type_str;

            self.EmitEnum(
                file,
                en.comment ? en.comment->text_with_slashes + '\n' : "",
                parsed_type,
                c_type_str,
                en.canonical_underlying_type,
                [&](EmitEnumFunc emit_elem)
                {
                    for (const auto &elem : en.elems)
                    {
                        emit_elem(
                            elem.comment ? elem.comment->text_with_slashes + '\n' : "",
                            elem.name,
                            elem.unsigned_value
                        );
                    }
                }
            );
        }

        // void Visit(const TypedefEntity &td) override
        // {

        // }
    };

    void Generator::Generate()
    {
        // If we're creating a desc json, fill it with basic platform information.
        if (output_desc)
        {
            output_desc->platform_info = data.platform_info;

            output_desc->exception_handling_enabled = enable_exceptions_support;

            struct VisitorTypedefs : Visitor
            {
                Generator &self;
                VisitorTypedefs(Generator &self) : self(self) {}
                void Visit(const TypedefEntity &td) override
                {
                    self.output_desc->typedefs.push_back({
                        .output_file = self.MakeOutputFileDescForInterop(self.GetOutputFile(td.declared_in_file)),
                        .full_name = td.full_name,
                        .pretty = td.type.pretty,
                        .canonical = td.type.canonical,
                    });
                }
            };
            VisitorTypedefs v(*this);
            v.Process(data.entities);

            { // The type spellings. A spelling of several types is omitted.
                std::vector<std::pair<std::string, std::string>> spellings; // (spelling, target), in order.
                std::map<std::string, std::set<std::string>, std::less<>> targets_by_spelling;
                auto Add = [&](const std::string &spelling, const std::string &target)
                {
                    spellings.emplace_back(spelling, target);
                    targets_by_spelling[spelling].insert(target);
                };
                for (const auto &outer : data.type_info)
                {
                    bool custom = !outer.second.empty() && outer.second.begin()->second.has_custom_canonical_name;
                    Add(outer.first, outer.first);
                    for (const auto &variant : outer.second)
                    {
                        for (const auto &spelling : variant.second.alt_spellings)
                        {
                            if (spelling.second.poisoned)
                                continue;
                            if (custom && !bool(spelling.second.uses & TypeUses::typedef_name))
                                continue;
                            Add(spelling.first, outer.first);
                        }
                    }
                }
                for (const auto &[spelling, target] : spellings)
                {
                    if (targets_by_spelling.at(spelling).size() == 1)
                        output_desc->alt_type_spellings.TryEmplace(spelling, target);
                }
            }
        }

        { // Construct the `type_alt_spelling_to_canonical` mapping.
            for (const auto &elem : data.type_info)
            {
                for (const auto &sub_elem : elem.second)
                {
                    const cppdecl::Type sub_elem_type = ParseTypeOrThrow(sub_elem.first);

                    for (const auto &spelling : sub_elem.second.alt_spellings)
                    {
                        std::string spelling_str = CppdeclToCode(ParseTypeOrThrow(spelling.first));
                        if (!type_alt_spelling_to_canonical.try_emplace(std::move(spelling_str), sub_elem_type).second)
                            throw std::logic_error("Internal error: In input data, different types have the same non-canonical spelling: `" + spelling_str + "`."); // The `spelling_str` isn't moved on failure, so this is safe.
                    }
                }
            }
        }

        { // Register known types.
            VisitorRegisterKnownTypes v(*this);
            v.Process(data.entities);
        }

        // Construct the full inheritance graph.
        ConstructInheritanceGraph();

        { // Collect the names for overloading.
            VisitorRegisterOverloadedNames v(*this);
            v.Process(data.entities);
        }

        // Resolve ambiguous function names.
        ResolveOverloadAmbiguities();

        { // Emit.
            VisitorEmit v(*this);
            v.Process(data.entities);
        }

        // Emit the types forced with `mrbind::instantiate_only`, even if nothing else needs them.
        for (const auto &outer : data.type_info)
        {
            if (!std::any_of(outer.second.begin(), outer.second.end(), [](const auto &inner){return bool(inner.second.uses & TypeUses::force_instantiated);}))
                continue;
            if (const BindableType *bindable = FindBindableTypeOpt(ParseTypeOrThrow(outer.first)); bindable && bindable->bindable_with_same_address.declared_in_file)
                (void)bindable->bindable_with_same_address.declared_in_file(); // Force generate the file.
        }

        // Poke the helpers file, if forced.
        if (force_emit_helpers_file)
            (void)GetCommonPublicHelpersFile();

        // Lastly, dump all known bindable types into the desc json.
        if (output_desc)
        {
            try
            {
                output_desc->helpers_prefix = helper_name_prefix_opt;

                // It's tempting to filter out ALL pointers and references from this, but it's not so simple.
                // We can't filter e.g. `std::monostate *` because that maps to `bool` in return types, and you wouldn't know this
                //   if we didn't emit an entry for it.
                // The pointers and references that don't have any custom meaning are marked as `TypeKinds::Invalid`, so we only filter out those.
                for (const auto &cpp_name : bindable_cpp_types.Vec())
                {
                    try
                    {
                        const BindableType &input_type = bindable_cpp_types.Map().at(cpp_name);

                        // Skip pointers and references with no special meaning (see above). Those have their kind set to `TypeKinds::Invalid`.
                        if (std::holds_alternative<CInterop::TypeKinds::Invalid>(input_type.interop_info))
                        {
                            cppdecl::Type cpp_type = ParseTypeOrThrow(cpp_name);
                            if (cpp_type.Is<cppdecl::Pointer>() || cpp_type.Is<cppdecl::Reference>())
                                continue;
                        }

                        // Note, need the `ForComments` transformation here...
                        CInterop::TypeDesc &new_type = output_desc->cpp_types.TryEmplace(CppdeclToCodeForComments(ParseTypeOrThrow(cpp_name))).first;

                        { // Dump the traits.
                            if (input_type.traits)
                            {
                                CInterop::TypeTraits::TieSimilarType(new_type.traits.emplace()) = CInterop::TypeTraits::TieSimilarType(*input_type.traits);
                            }
                            else
                            {
                                // If the traits are missing, complain if the type kind is not `Invalid`.
                                if (!std::holds_alternative<CInterop::TypeKinds::Invalid>(input_type.interop_info))
                                    throw std::runtime_error("The type traits are not specified.");
                            }
                        }


                        // Dump the type itself.

                        new_type.var = input_type.interop_info;
                    }
                    catch (...)
                    {
                        std::throw_with_nested(std::runtime_error("While processing type `" + cpp_name + "`:"));
                    }
                }
            }
            catch (...)
            {
                std::throw_with_nested(std::runtime_error("While generating the output description JSON:"));
            }
        }
    }

    void Generator::DumpFileToOstream(OutputFile &context, const OutputFile::SpecificFileContents &file, std::ostream &out)
    {
        const bool is_header = &file != &context.source;

        const bool convenience_includes_in_this_file = is_header && add_convenience_includes && !file.include_guard_name.empty();

        // Open the include guard.
        if (out && is_header)
        {
            if (file.include_guard_name.empty())
            {
                out << "#pragma once\n\n";
            }
            else
            {
                out << "#ifndef " << file.include_guard_name << "\n";
                out << "#define " << file.include_guard_name << "\n\n";
            }
        }

        // Define the macro to dllexport our functions, only in the source files.
        if (out && !is_header)
            out << "#define " << GetBuildLibraryMacroForFile(context) << '\n';
        // Define the macro to disable convenience includes in the source files, to speed up compilation.
        if (out && !is_header && add_convenience_includes) // Not `convenience_includes_in_this_file`, because that's only for headers.
            out << "#define " << GetDisableConvenienceIncludesMacro() << '\n';

        if (out && !file.preamble.empty())
            out << file.preamble << '\n';

        // If this is the source file and we also have a non-empty internal header, include it.
        if (out && !is_header && context.internal_header.HasUsefulContents())
        {
            out << "#include <" << context.internal_header.path_for_inclusion << ">\n\n";
        }

        // Should we include a header to declare this type, as opposed to forward-declaring it?
        auto UseHeader = [this](const std::pair<const std::string, OutputFile::SpecificFileContents::ForwardDeclarationOrInclusion> &target)
        {
            return !target.second.declared_in_same_file && (target.second.need_header || !FindTypeBindableWithSameAddress(target.first).forward_declaration);
        };

        // We're gonna append to this.
        std::set<std::string> stdlib_headers = file.stdlib_headers;

        std::set<std::string> late_custom_headers;
        std::set<std::string> late_stdlib_headers; // Not sure if this one will ever actually get used.

        { // Generate and write the list of headers.
            std::set<std::string> headers = file.custom_headers;
            for (const auto &elem : file.forward_declarations_and_inclusions)
            {
                if (UseHeader(elem))
                {
                    const auto &type_info = FindTypeBindableWithSameAddress(elem.first);

                    if (!type_info.KnowHeaderOrForwardDeclaration())
                        continue; // Nothing to do for built-in types.

                    if (!type_info.declared_in_file && !type_info.declared_in_c_stdlib_file) // This should never happen?
                    {
                        if (elem.second.need_header)
                            throw std::runtime_error("Need to include a header for type `" + elem.first + "`, but don't what header to include.");
                        else
                            throw std::runtime_error("Need to include a header or forward-declare type `" + elem.first + "`, but don't know how.");
                    }

                    assert(bool(type_info.declared_in_c_stdlib_file) + bool(type_info.declared_in_file) == 1 && "Must specify exactly one of the two: a custom header or a standard library header.");

                    if (type_info.declared_in_c_stdlib_file)
                        stdlib_headers.insert(*type_info.declared_in_c_stdlib_file);
                    else
                        headers.insert(type_info.declared_in_file().header.path_for_inclusion);
                }
            }

            // Begin `--add-convenience-includes` magic.
            if (out && convenience_includes_in_this_file && !headers.empty())
            {
                out << "#pragma push_macro(\"" << GetDisableConvenienceIncludesMacro() << "\")\n";

                // This prevents circular inclusion. We include the same headers again at the end of the file.
                // I don't want to print this comment to the file, because maybe we don't happen to actually include anything at the end, which can happen if the only
                //   headers we have are the "common" and/or "exports" ones.
                out << "#define " << GetDisableConvenienceIncludesMacro() << "\n";
            }

            for (const auto &header : headers)
            {
                if (out)
                    out << "#include <" << header << ">\n";

                late_custom_headers.insert(header);
            }
            if (!headers.empty() && out)
            {
                // End `--add-convenience-includes` magic.
                if (convenience_includes_in_this_file)
                    out << "#pragma pop_macro(\"" << GetDisableConvenienceIncludesMacro() << "\")\n";

                out << '\n';
            }
        }

        for (const auto &elem : stdlib_headers)
            out << "#include <" << elem << ">\n";
        if (out && !stdlib_headers.empty())
            out << '\n';

        if (out && !file.after_includes.empty())
            out << file.after_includes << '\n';

        { // Generate and write the list of forward declarations.
            std::set<std::string> fwd_decls = file.custom_forward_declarations;
            for (const auto &elem : file.forward_declarations_and_inclusions)
            {
                if (!UseHeader(elem))
                {
                    const auto &type_info = FindTypeBindableWithSameAddress(elem.first);

                    // Right now we don't declare anything defined in the same file, because our declaration order makes this unnecessary.
                    if (elem.second.declared_in_same_file /*&& !type_info.forward_declaration*/)
                        continue;

                    if (!type_info.KnowHeaderOrForwardDeclaration())
                        continue; // Nothing to do for built-in types.

                    if (!type_info.forward_declaration)
                        throw std::runtime_error("Need to forward-declare type `" + elem.first + "`, but don't know how.");

                    std::string comment;
                    // if (elem.second.declared_in_same_file)
                    //     comment = " // Defined below in this file.";
                    // else
                    if (type_info.declared_in_file)
                        comment = " // Defined in `#include <" + type_info.declared_in_file().header.path_for_inclusion + ">`.";

                    std::string fwd_decl = *type_info.forward_declaration;

                    if (!comment.empty())
                    {
                        if (fwd_decl.ends_with("\n#endif"))
                            fwd_decl.insert(fwd_decl.size() - 7, comment); // Snipe insert the comment before the `#ifdef`. This is needed if `pre_c11_compat == true`.
                        else
                            fwd_decl += comment;
                    }

                    fwd_decls.insert(std::move(fwd_decl));


                    { // Also append this to the late headers list, as a convenience for the user. We could make this optional (add a flag to disable this).
                        if (type_info.declared_in_c_stdlib_file)
                            late_stdlib_headers.insert(*type_info.declared_in_c_stdlib_file);
                        else if (type_info.declared_in_file)
                            late_custom_headers.insert(type_info.declared_in_file().header.path_for_inclusion);
                    }
                }
            }

            for (const auto &fwd_decl : fwd_decls)
            {
                if (out)
                    out << fwd_decl << '\n';
            }
            if (!fwd_decls.empty() && out)
                out << '\n';
        }

        if (out)
            out << file.contents << '\n';
        if (out)
            out << file.footer;

        // Close the include guard, if not using `#pragma once`.
        if (out && !file.include_guard_name.empty())
            out << "\n#endif // " << file.include_guard_name << '\n';

        // The late convenience headers. They are this late to avoid circular includes.
        if (out && convenience_includes_in_this_file)
        {
            const std::string secondary_include_guard_name = file.include_guard_name + "_2";

            bool first = true;
            auto MakeCommentOnce = [&]
            {
                if (first)
                {
                    first = false;

                    // We both check the macro and add a second include guard here.
                    out << "\n#if !defined(" << GetDisableConvenienceIncludesMacro() << ") && !defined(" << secondary_include_guard_name << ")\n";
                    out << "#define " << secondary_include_guard_name << "\n";
                    out << "\n";
                    out << "// Convenience includes for types mentioned in this header. They are here at the bottom to make circular includes harmless.\n";
                }
            };

            if (out && !late_custom_headers.empty())
            {
                bool first_custom = true;
                for (const auto &header : late_custom_headers)
                {
                    // Reject some special headers that don't have anything interesting in them.
                    if (known_export_headers.contains(header) || IsCommonPublicHelpersHeader(header))
                        continue;

                    MakeCommentOnce();

                    if (first_custom)
                    {
                        first_custom = false;
                        out << '\n';
                    }

                    out << "#include <" << header << ">\n";
                }
            }
            if (out && !late_stdlib_headers.empty())
            {
                MakeCommentOnce();
                out << '\n';
                for (const auto &header : late_stdlib_headers)
                    out << "#include <" << header << ">\n";
            }

            // End phase two.
            if (out && !first)
            {
                out << "\n#endif // !defined(" << GetDisableConvenienceIncludesMacro() << ") && !defined(" << secondary_include_guard_name << ")\n";
            }
        }
    }
}
