#if defined(__GNUC__) || defined(__clang__) // GCC, or Clang (possibly in MSVC-compatible mode, since libc++ can use that too).
#pragma GCC diagnostic push
// On Clang 18 + libstdc++ 12 I get some deprecation warnings INSIDE of the standard library, when using `std::stable_sort()` from `<algorithm>`.
// Similarly, on libc++ (Mac and MSYS2 CLANG64)  I get warnings about `std::aligned_union` in `<type_traits>`
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#include <algorithm>
#include <type_traits>
#pragma GCC diagnostic pop
#endif

#include "main.h"

#include "common/command_line_args_as_utf8.h"
#include "common/command_line_parser.h"
#include "common/filesystem.h"
#include "common/parsed_data.h"
#include "common/set_error_handlers.h"
#include "common/string_filter.h"
#include "common/string_regex_adjuster.h"
#include "parser/combine_types.h"
#include "parser/copy_inherited_members.h"
#include "parser/cppdecl_helpers.h"
#include "parser/data_to_json.h"
#include "parser/data_to_macros.h"
#include "parser/multiplex_data.h"
#include "parser/rewrite_comparisons.h"

#include <cppdecl/declarations/data.h>
#include <cppdecl/declarations/parse.h>
#include <cppdecl/declarations/simplify_modules/all.h>
#include <cppdecl/declarations/simplify.h>
#include <cppdecl/declarations/to_string.h>

#include "pre_include_clang.h"
#include <clang/AST/DeclBase.h>
#include <clang/AST/RecursiveASTVisitor.h>
#include <clang/Basic/Version.h>
#include <clang/Frontend/CompilerInstance.h>
#include <clang/Sema/Sema.h>
#include <clang/Sema/SemaConcept.h>
#include <clang/Sema/Template.h>
#include <clang/Sema/TemplateDeduction.h>
#include <clang/Tooling/CommonOptionsParser.h>
#include <clang/Tooling/Tooling.h>
#include <llvm/Support/CommandLine.h>
#include <llvm/Support/PrettyStackTrace.h>
#include <llvm/Support/Signals.h>
#include "post_include_clang.h"

#include <array>
#include <concepts>
#include <cstddef>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <regex>
#include <set>
#include <stdexcept>
#include <string_view>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

// Validate clang version vs the compiler version.
#ifndef __clang__
#  warning "Building with compilers other than Clang is not supported."
#elif CLANG_VERSION_MAJOR != __clang_major__
#  warning "The Clang compiler version doesn't match the version of Clang libraries. You might want to pass `-DClang_DIR=...` to CMake, as explained in the docs."
#endif

namespace mrbind
{
    namespace PpDirDumper
    {
        // Given a header name, guess the respective .cpp file name. Returns empty string on failure.
        // Doesn't check if the returned file actually exists.
        std::string GuessImplementationFileName(std::string_view header_name)
        {
            for (std::string_view suffix : {".h", ".hpp"})
            {
                if (header_name.ends_with(suffix))
                    return std::string(header_name.substr(0, header_name.size() - suffix.size())) + ".cpp";
            }

            return ""; // Didn't guess anything.
        }

        enum class DumpResult
        {
            ok,
            filename_not_specified,
            no_such_file,
            no_pp_directives,
        };

        // Attempts to dump includes from `filename` to `out`.
        // Currently just dumps all preprocessor directives, to not miss anything (we DO theoretically need the defines, pragmas, etc).
        // If `filename` is empty or doesn't exist, returns false.
        DumpResult DumpPreprocessorDirectivesFromFile(const std::string &filename, llvm::raw_ostream &out)
        {
            // Doing all this manually is a bit dumb, but I couldn't find an easy way to hook into the preprocessor to get this information.
            // The closest option I found is to run a lexing loop (`clang/lib/Frontend/FrontendActions.cpp` -> `DumpTokensAction::ExecuteAction()`) (also see implementation of `clang_getInclusions()`)
            // and inspect the filename for each token (using the `SourceManager`). But that doesn't give us the correct defines, pragmas, etc. Whatever.

            if (filename.empty())
                return DumpResult::filename_not_specified; // Empty filename.
            std::ifstream in(filename);
            if (!in)
                return DumpResult::no_such_file;

            std::string line;
            bool at_least_one_line_written = false;
            bool escaped_newline = false;
            while (std::getline(in, line))
            {
                if (escaped_newline)
                {
                    escaped_newline = false;
                }
                else
                {
                    // Try to guess if this is a preprocessor directive. This is not entirely accurate, e.g. we don't handle embedded /*...*/ comments.
                    const char *cur = line.c_str();

                    // Skip whitespace.
                    while (std::isspace((unsigned char)*cur))
                        cur++;

                    // Check for `#`.
                    if (*cur != '#')
                        continue;
                }

                out << line << '\n';
                at_least_one_line_written = true;

                if (!line.empty() && line.back() == '\\')
                    escaped_newline = true;
            }

            return at_least_one_line_written ? DumpResult::ok : DumpResult::no_pp_directives;
        }
    }

    enum class OutputFormat
    {
        json,
        macros,
    };

    struct VisitorParams
    {
        bool verbose = false;

        StringFilter blacklisted_entities;
        StringFilter whitelisted_entities;

        // We reject functions if any of their return or parameter types match this.
        // We also reject class members if they have this type.
        StringFilter blacklisted_mentioned_types;

        mutable std::vector<char/*bool*/> rejected_namespace_stack;

        // Stores null for rejected classes.
        // Class addresses are stable because of `std::unique_ptr` in `mrbind::Entity`.
        mutable std::vector<ClassEntity *> nonrejected_class_stack;

        mutable ParsedFile parsed_result;
        mutable std::vector<EntityContainer *> container_stack;

        // Maps canonical names as emitted by libclang (post-processed with cppdecl) to our custom spellings as specified with `mrbind::preferred_name`.
        // We consult this map with canonicalizing types, to include our own mappings there too.
        mutable std::unordered_map<std::string, cppdecl::QualifiedName> custom_preferred_names;
        // We set this to true once we're done filling the map. Then it starts to affect `GetCanonicalTypeName()`.
        mutable bool canonincalization_respects_custom_preferred_names = false;

        // Also emit the implicitly instantiated class templates that aren't mentioned in the interface, e.g. are only used in function bodies.
        bool instantiate_more_templates = false;
        // Unless `instantiate_more_templates` is set, those are the specializations (canonical declarations) that ARE mentioned. See `IsUnmentionedSpecialization()`.
        mutable std::unordered_set<const clang::Decl *> mentioned_specializations;

        OutputFormat output_format = OutputFormat::json;
        std::vector<std::string> output_filenames;

        AdjustTypeNameFlags adjust_type_name_flags{};

        // Simplify canonical type names using our `cppdecl` library.
        bool enable_cppdecl_processing = true;

        // Canonicalize all integer types to fixed-size typedefs.
        bool canonicalize_to_fixed_size_typedefs = false;
        // Canonicalize 64-bit integer types to fixed-size typedefs. This is a subset of `canonicalize_to_fixed_size_typedefs`.
        bool canonicalize_64_to_fixed_size_typedefs = false;
        // Only makes sense if `canonicalize_[64_]to_fixed_size_typedefs` is also true (at least one of the two).
        // Canonicalize `size_t` to `uint64_t`, and not necessarily canonicalize `uint64_t` to itself.
        // The difference only matters on Macs, where `size_t` is `unsigned long`, while `uint64_t` is `unsigned long long`.
        bool only_canonicalize_size_t_to_uint64_t = false;

        // Canonicalize `[unsigned] long` to `size_t` and `ptrdiff_t`. This only makes sense if the parser is set to a platform where `size_t` is `long`, `int64_t` is `long long`, and `int32_t` is `int`.
        bool canonicalize_long_to_size_t = false;

        // When the underlying type a enum isn't fixed (only possible for unscoped enums), always pretend it's an `int`, regardless of what Clang reports.
        // Clang will report it as `unsigned int` on Linux (not on Windows) if there are no negative constants.
        bool implicit_enum_underlying_type_is_always_int = false;

        // If true, `using` declarations cause a copy of the member to be emitted in the derived class.
        bool copy_members_for_using_decls = false;

        // Copy inherited members into the derived classes.
        bool copy_inherited_members = false;

        // Add rewritten comparisons, emulating C++20 rewrite rules.
        bool rewrite_comparisons = true;

        // All the parsed comments are pre-processed by this.
        // Applies to both comment strings with and without slashes, so should handle both correctly.
        StringRegexAdjuster parsed_comments_adjuster;

        // Automatically add lifetime annotations to the free and member functions named `begin` and `end`, assuming they return iterators.
        bool infer_lifetime_iterators = true;

        // Automatically add lifetime annotations to non-copy/move ctors, assuming they store all passed pointers and references.
        bool infer_lifetime_custom_ctors = false;

        enum class DefaultArgsMode
        {
            // Adjust default arguments to use fully qualified names. Tell consumers to not add `using namespace` directives that help handle unqualified names.
            fix,
            // Adjust default arguments to use fully qualified names, but tell consumers to add `using namespace` anyway just in case.
            fix_with_using_namespace,
            // Don't adjust default arguments, tell consumers to add `using namespace`.
            as_is,
        };
        DefaultArgsMode default_args_mode = DefaultArgsMode::fix;

        // See the comment of `ParsedFileToMacros()` for explanation.
        bool macros_use_pretty_types = false;
    };

    struct PrintingPolicies
    {
        clang::PrintingPolicy normal;
        clang::PrintingPolicy without_preferred_names;

        PrintingPolicies(const clang::PrintingPolicy &base)
            : normal(base), without_preferred_names(base)
        {
            for (auto *p : {&normal, &without_preferred_names})
            {
                // Not adding `PrintCanonicalTypes = true`, because that expands typedefs which prevents the bindings from being portable.
                #if CLANG_VERSION_MAJOR < 22
                // This got removed in Clang 22, in PR: https://github.com/llvm/llvm-project/pull/147835, commit: https://github.com/llvm/llvm-project/commit/91cdd35008e9ab32dffb7e401cdd7313b3461892
                // It seems that `.FullyQualifiedName = true` is enough now.
                p->SuppressElaboration = true; // Add qualifiers! (Sic!!!!!)
                #endif
                p->FullyQualifiedName = true; // Add qualifiers when printing declarations, to the names being declared.
                p->SuppressUnwrittenScope = true; // Disable printing `::(anonymous namespace)::` weirdness.
                p->SuppressInlineNamespace = // Suppress printing inline namespaces, if it doesn't introduce ambiguity.
                    #if CLANG_VERSION_MAJOR >= 20
                    // This became a enum in commit:  https://github.com/llvm/llvm-project/commit/bd12729a828c653da53f7182dda29982123913db
                    // (note that the member variable itself is still an integer, only the recommended way of setting the value has changed).
                    // This specific enum constant has the value `1`, which matches the old behavior of `true`, likely for compatibility.
                    // But we're still switching to a enum, because it shows the intent better.
                    //
                    // And then it became enum class in Clang 22 in commit:  https://github.com/llvm/llvm-project/commit/6dac9b48618516cbeb813398a5aefe89b3cf9134
                    // So now we had to add `...::SuppressInlineNamespaceMode::...` and `llvm::to_underlying` (or could be `std::to_underlying()`; just in case using the LLVM version, even though we require C++23 at the moment).
                    llvm::to_underlying(clang::PrintingPolicy::SuppressInlineNamespaceMode::Redundant);
                    #else
                    true;
                    #endif
                p->SuppressDefaultTemplateArgs = true; // Don't print redundant default template arguments.
                p->MSVCFormatting = false; // Unsure what this changes, just in case.
                p->PolishForDeclaration = true; // Unsure what this changes, just in case.

                p->UsePreferredNames = p != &without_preferred_names; // Respect `preferred_name` attribute, but only in the main policy.

                // We use `.getCanonicalType()` instead of a separate printing policy with this set to true,
                // because `.getCanonicalType()` doesn't interfere with `SuppressDefaultTemplateArgs` (and other stuff?).
                #if CLANG_VERSION_MAJOR >= 21
                p->PrintAsCanonical = false;
                #else
                p->PrintCanonicalTypes = false;
                #endif

                // This almost never comes up.
                // In default arguments, when there's a lambda, this disables SOME OF the newlines that get inserted automatically.
                // Not all of them though, we still need to remove the remaining ones manually.
                p->IncludeNewlines = false;
            }
        }

        [[nodiscard]] std::string ExpressionToString(const clang::Expr &expr) const
        {
            class PrintingHelper : public clang::PrinterHelper
            {
                const clang::PrintingPolicy &printing_policy;

              public:
                explicit PrintingHelper(const clang::PrintingPolicy &printing_policy) : printing_policy(printing_policy) {}

                bool handledStmt(clang::Stmt *st, llvm::raw_ostream &os) override
                {
                    auto ref = llvm::dyn_cast<clang::DeclRefExpr>(st);
                    if (!ref)
                        return false; // Use the default printer.

                    ref->getDecl()->printQualifiedName(os, printing_policy);

                    // Add template arguments if any.
                    if (ref->hasExplicitTemplateArgs())
                        clang::printTemplateArgumentList(os, ref->template_arguments(), printing_policy);

                    return true;
                }
            };

            const clang::PrintingPolicy &printing_policy = normal;

            PrintingHelper helper(printing_policy);

            std::string ret;
            llvm::raw_string_ostream ss(ret);

            expr.printPretty(ss, &helper, printing_policy);

            return ret;
        }

        // Unlike `ExpressionToString()`, doesn't add qualifiers to the variable/function/enumerator names written without them. Type names are still qualified.
        [[nodiscard]] std::string ExpressionToStringAsIs(const clang::Expr &expr) const
        {
            std::string ret;
            llvm::raw_string_ostream ss(ret);

            #if CLANG_VERSION_MAJOR >= 23
            // Since Clang 23, `FullyQualifiedName` also affects `DeclRefExpr`s, so we have to print those manually.
            class PrintingHelper : public clang::PrinterHelper
            {
                const clang::PrintingPolicy &printing_policy;

              public:
                explicit PrintingHelper(const clang::PrintingPolicy &printing_policy) : printing_policy(printing_policy) {}

                bool handledStmt(clang::Stmt *st, llvm::raw_ostream &os) override
                {
                    auto ref = llvm::dyn_cast<clang::DeclRefExpr>(st);
                    if (!ref || ref->getNameInfo().getName().isEmpty())
                        return false; // Use the default printer.

                    ref->getQualifier().print(os, printing_policy);
                    if (ref->hasTemplateKeyword())
                        os << "template ";
                    ref->getNameInfo().printName(os, printing_policy);

                    // Add template arguments if any.
                    if (ref->hasExplicitTemplateArgs())
                        clang::printTemplateArgumentList(os, ref->template_arguments(), printing_policy);

                    return true;
                }
            };

            PrintingHelper helper(normal);
            expr.printPretty(ss, &helper, normal);
            #else
            expr.printPretty(ss, nullptr, normal);
            #endif

            return ret;
        }
    };

    struct LogScope
    {
        bool enable = false;
        std::string message;

        LogScope(const VisitorParams &params, std::string message)
            : LogScope(params, [&]{return std::move(message);})
        {}

        template <typename F> requires (!std::is_convertible_v<F &, std::string_view>)
        LogScope(const VisitorParams &params, F &&message_lambda)
            : enable(params.verbose)
        {
            if (params.verbose)
            {
                message = message_lambda();
                llvm::errs() << "mrbind: --> " << message << '\n';
            }
        }

        LogScope(const LogScope &) = delete;
        LogScope &operator=(const LogScope &) = delete;

        void Update(std::string_view status) const
        {
            Update([&]{return status;});
        }

        template <typename F> requires (!std::is_convertible_v<F &, std::string_view>)
        void Update(F &&status_lambda) const
        {
            if (enable)
                llvm::errs() << "mrbind:  -  " << status_lambda() << '\n';
        }

        ~LogScope()
        {
            if (enable)
                llvm::errs() << "mrbind: <-- Finished " << message << '\n';
        }
    };

    // Returns false if the name contains non-machine-readable stuff that shouldn't appear in the bindings,
    // such as `(lambda at ...)`.
    bool NameSpellingIsLegal(std::string_view name)
    {
        // Reject templates that have lambdas as template arguments, because they can't be spelled properly.
        // I guess this also covers lambda types used for other purposes.
        if (name.find("(lambda at ") != name.npos)
            return false;

        return true;
    }

    // If this declaration is `[[deprecated]]`, returns the deprecation message, or empty string if none.
    // If not deprecated, returns null.
    [[nodiscard]] std::optional<std::string> GetDeprecationMessage(const clang::Decl &decl)
    {
        // I don't think we need to recurse anywhere here.

        std::string message;
        if (decl.isDeprecated(&message))
            return std::move(message);
        else
            return {};
    }

    // This attribute completely removes the entity from the parser output.
    [[nodiscard]] bool HasIgnoreAttribute(const clang::Decl &decl)
    {
        // Check the actual attributes.
        for (const clang::AnnotateAttr *attr : decl.specific_attrs<clang::AnnotateAttr>())
        {
            if (attr->getAnnotation() == "mrbind::ignore")
                return true;
        }

        // For typedefs, also check the target type.
        if (auto tdef = llvm::dyn_cast<clang::TypedefNameDecl>(&decl))
        {
            if (auto subdecl = tdef->getUnderlyingType()->getAsTagDecl())
            {
                if (HasIgnoreAttribute(*subdecl))
                    return true;
            }
        }

        // For class templates, check the primary template.
        if (auto templ = llvm::dyn_cast<clang::ClassTemplateSpecializationDecl>(&decl))
        {
            if (HasIgnoreAttribute(*templ->getSpecializedTemplate()->getTemplatedDecl()))
            return true;
        }

        // For function templates, check the primary template.
        if (auto func = llvm::dyn_cast<clang::FunctionDecl>(&decl))
        {
            if (auto templ = func->getPrimaryTemplate())
            {
                if (HasIgnoreAttribute(*templ))
                    return true;
            }
        }

        return false;
    }

    // This attribute hides the entity from the parser output, but still emits the types related to it
    //   (function return type and parameter types, typedef target type (but not the typedef itself), and so on).
    // This is very rarely needed. Normally to force-instantiate a template you would just `[extern] template class A<...>;` it.
    // But this doesn't work with classes with custom bindings (such as standard containers).
    // For those you need this attribute.
    [[nodiscard]] bool HasInstantiateOnlyAttribute(const clang::Decl &decl)
    {
        for (const clang::AnnotateAttr *attr : decl.specific_attrs<clang::AnnotateAttr>())
        {
            if (attr->getAnnotation() == "mrbind::instantiate_only")
                return true;
        }
        return false;
    }

    // If the declaration has `mrbind::preferred_name=...`, returns the `...`. Otherwise null.
    // This attribute is intended to be used for full template specializations, since those don't respect the stock `__attribute__((__preferred_name__(...)))`.
    // `...` must be fully qualified. It's your job to ensure that a typedef with this name actually exists, and is always visible when its target is visible.
    [[nodiscard]] std::optional<std::string> GetPreferredNameFromCustomAttribute(const clang::Decl &decl)
    {
        static constexpr std::string_view prefix = "mrbind::preferred_name=";
        for (const clang::AnnotateAttr *attr : decl.specific_attrs<clang::AnnotateAttr>())
        {
            std::string_view view = attr->getAnnotation();
            if (view.starts_with(prefix))
            {
                view.remove_prefix(prefix.size());
                return std::string(view);
            }
        }
        return {};
    }

    // If the declaration has `mrbind::overload_suffix=...`, returns the `...`. Otherwise null.
    // This is used when targeting C or another language with no function overloading.
    // This suffix is appended after the C function name. It can be empty. It shouldn't start with `_`, that separator is added automatically if it's not empty.
    // You shouldn't use this if the function is not overloaded.
    [[nodiscard]] std::optional<std::string> GetOverloadSuffixFromCustomAttribute(const clang::Decl &decl)
    {
        static constexpr std::string_view prefix = "mrbind::overload_suffix=";
        for (const clang::AnnotateAttr *attr : decl.specific_attrs<clang::AnnotateAttr>())
        {
            std::string_view view = attr->getAnnotation();
            if (view.starts_with(prefix))
            {
                view.remove_prefix(prefix.size());
                return std::string(view);
            }
        }
        return {};
    }


    // Applies the common post-processing to a `cppdecl::Type` or `cppdecl::QualifiedName` or something similar.
    void AdjustCppdeclEntity(auto &entity, const clang::CompilerInstance &ci, const VisitorParams &params, bool canonicalize)
    {
        // Note, must use `SimplifyFlags::all` instead of `SimplifyFlags::native` here, because we can cross-"compile" with our parser.
        // Most notably this triggers on Windows, where you might want to build the parser in MSYS2, but then run it in MSVC-compatible mode.
        cppdecl::Simplify(cppdecl::SimplifyFlags::all, entity, cppdecl::FullSimplifyTraits{});

        const bool canonicalize_any_to_fixed_size_typedefs = params.canonicalize_to_fixed_size_typedefs || params.canonicalize_64_to_fixed_size_typedefs;
        if (canonicalize && (canonicalize_any_to_fixed_size_typedefs || params.canonicalize_long_to_size_t))
        {

            (void)entity.template VisitEachComponent<cppdecl::SimpleType>(
                cppdecl::VisitFlags::no_visit_nontype_names,
                [&](cppdecl::SimpleType &simple_type)
                {
                    const std::string_view word = simple_type.name.AsSingleWord();
                    const bool is_unsigned = bool(simple_type.flags & cppdecl::SimpleTypeFlags::unsigned_);

                    // Pass `bit_width == 0` to use `size_t` and `ptrdiff_t`.
                    auto TryApplyTypedef = [&](unsigned int bit_width)
                    {
                        std::string_view str;

                        // Not using `std::` here. Firstly for compatibility with C, secondly because this will look a bit better
                        //   when the resulting names are converted to identifiers.

                        if (bit_width == 0)
                            str = is_unsigned ? "size_t" : "ptrdiff_t";
                        else if (bit_width == 8)
                            str = is_unsigned ? "uint8_t" : "int8_t";
                        else if (bit_width == 16)
                            str = is_unsigned ? "uint16_t" : "int16_t";
                        else if (bit_width == 32)
                            str = is_unsigned ? "uint32_t" : "int32_t";
                        else if (bit_width == 64)
                            str = is_unsigned ? "uint64_t" : "int64_t";

                        if (!str.empty())
                        {
                            // Only change the name and keep the constness.
                            simple_type.name = cppdecl::QualifiedName::FromSingleWord(std::string(str));
                            // Reset flags that don't make sense for typedefs.
                            // Turns out that's all of them. Note that the unsigned-ness is removed too, because it's a part of the typedef name and doesn't need to be spelled.
                            simple_type.flags = {};
                        }
                    };

                    if (params.canonicalize_long_to_size_t && word == "long")
                    {
                        TryApplyTypedef(0);
                    }
                    // Apparently `int8_t` maps to `signed char` (and not just `char`) on all platforms I've checked: Windows, Linux, and MacOS. Nice.
                    else if (params.canonicalize_to_fixed_size_typedefs && word == "char" && bool(simple_type.flags & (cppdecl::SimpleTypeFlags::unsigned_ | cppdecl::SimpleTypeFlags::explicitly_signed)))
                    {
                        TryApplyTypedef(ci.getTarget().getCharWidth());
                    }
                    else if (params.canonicalize_to_fixed_size_typedefs && word == "short")
                    {
                        TryApplyTypedef(ci.getTarget().getShortWidth());
                    }
                    else if (params.canonicalize_to_fixed_size_typedefs && word == "int")
                    {
                        TryApplyTypedef(ci.getTarget().getIntWidth());
                    }
                    else if (canonicalize_any_to_fixed_size_typedefs) // Only for 64-bit types we're checking this instead of `params.canonicalize_to_fixed_size_typedefs`.
                    {
                        bool is_long_long = false;
                        if (word == "long" || (is_long_long = word == "long long"))
                        {
                            // Here we usually want to use `getSignedSizeType()` instead of `getInt64Type()` because they are different on Macs (`long` vs `long long` respectively),
                            //   and we value `size_t`/`ptrdiff_t` more than we do `[u]int64_t`.
                            clang::TargetInfo::IntType signed_size_type = params.only_canonicalize_size_t_to_uint64_t ? ci.getTarget().getSignedSizeType() : ci.getTarget().getInt64Type();

                            if (signed_size_type == clang::TargetInfo::IntType::SignedLong && !is_long_long)
                            {
                                TryApplyTypedef(ci.getTarget().getLongWidth());
                            }
                            else if (signed_size_type == clang::TargetInfo::IntType::SignedLongLong && is_long_long)
                            {
                                TryApplyTypedef(ci.getTarget().getLongLongWidth());
                            }
                            else
                            {
                                // Right now we don't report those errors, but the error is:
                                // "Because `--canonicalize-to-fixed-size-typedefs` was specified, the type `" + std::string(word) + "` should not be used in the parsed interface. Instead use one of the standard typedefs of this bit width."
                            }
                        }
                    }

                    return cppdecl::VisitResult{};
                }
            );
        }
    }

    [[nodiscard]] std::string GetCanonicalTypeName(const clang::QualType &type, const clang::CompilerInstance &ci, const VisitorParams &params, const clang::PrintingPolicy &printing_policy, bool strip_cvref_if_cppdecl_is_enabled)
    {
        std::string ret = type.getCanonicalType().getAsString(printing_policy);

        if (params.enable_cppdecl_processing)
        {
            cppdecl::Type cppdecl_type = ParseTypeWithCppdecl(ret);

            if (strip_cvref_if_cppdecl_is_enabled)
            {
                if (cppdecl_type.Is<cppdecl::Reference>())
                    cppdecl_type.RemoveModifier();
                cppdecl_type.RemoveQualifiers(cppdecl::CvQualifiers::const_);
            }

            AdjustCppdeclEntity(cppdecl_type, ci, params, true);

            // Apply custom canonical names!
            if (params.canonincalization_respects_custom_preferred_names && !params.custom_preferred_names.empty())
            {
                (void)cppdecl_type.VisitEachComponent<cppdecl::QualifiedName>(
                    cppdecl::VisitFlags::no_visit_nontype_names,
                    [&](cppdecl::QualifiedName &name)
                    {
                        auto iter = params.custom_preferred_names.find(cppdecl::ToCode(name, cppdecl::ToCodeFlags::canonical_c_style));
                        if (iter != params.custom_preferred_names.end())
                            name = iter->second;
                        return cppdecl::VisitResult{};
                    }
                );
            }

            ret = cppdecl::ToCode(cppdecl_type, cppdecl::ToCodeFlags::canonical_cpp_style); // Not sure if additional canonicalization would do anything here. Just in case.
        }

        return ret;
    }

    // This roundtrips the type name through cppdecl.
    // We need this because we'll end up adjusting SOME of them anyway (e.g. to fix the stuff in `test_typedefs_in_templates.h`), and we want the consistent style everywhere, e.g. to avoid redundant type registration.
    // Note that `GetCanonicalTypeName()` does this automatically.
    [[nodiscard]] std::string RoundtripTypeNameThroughCppdecl(std::string name, const clang::CompilerInstance &ci, const VisitorParams &params, bool canonicalize)
    {
        if (params.enable_cppdecl_processing)
        {
            auto ret = ParseTypeWithCppdecl(name);
            AdjustCppdeclEntity(ret, ci, params, canonicalize);
            return cppdecl::ToCode(ret, {}); // I don't think we need the canonicalization flag here, regardless of `canonicalize`. Not 100% sure though. Same in the other functions below.
        }
        else
        {
            return name;
        }
    }
    // Same, but for qualified names.
    [[nodiscard]] std::string RoundtripQualifiedNameThroughCppdecl(std::string name, const clang::CompilerInstance &ci, const VisitorParams &params, bool canonicalize)
    {
        if (params.enable_cppdecl_processing)
        {
            auto ret = ParseQualifiedNameWithCppdecl(name);
            AdjustCppdeclEntity(ret, ci, params, canonicalize);
            return cppdecl::ToCode(ret, {}); // Same as above.
        }
        else
        {
            return name;
        }
    }
    // Same, but for template argument lists.
    [[nodiscard]] std::string RoundtripTemplateArgumentListThroughCppdecl(std::string name, const clang::CompilerInstance &ci, const VisitorParams &params, bool canonicalize)
    {
        if (params.enable_cppdecl_processing)
        {
            auto ret = ParseTemplateArgumentListWithCppdecl(name);
            AdjustCppdeclEntity(ret, ci, params, canonicalize);
            return cppdecl::ToCode(ret, {}); // Same as above.
        }
        else
        {
            return name;
        }
    }

    [[nodiscard]] Type GetTypeStringsWithoutRegistration(const clang::QualType &type, const clang::CompilerInstance &ci, const VisitorParams &params, const PrintingPolicies &printing_policies)
    {
        Type ret;

        // Here the roundtrip is handled by `GetCanonicalTypeName`.
        ret.canonical = GetCanonicalTypeName(type, ci, params, printing_policies.normal, false);

        ret.pretty = type.getAsString(printing_policies.normal);
        // If the type is spelled with `decltype`, force replace it with the canonical.
        // This is needed if we e.g. `decltype` the function parameters.
        if (ret.pretty.find("decltype(") != std::string::npos)
        {
            ret.pretty = ret.canonical;
        }
        else
        {
            // Only roundtrip if we DIDN't replace the type with the canonical.
            // Because at the moment `cppdecl` chokes on `decltype(...)`, and as an optimization too.

            ret.pretty = RoundtripTypeNameThroughCppdecl(std::move(ret.pretty), ci, params, true); // Canonincalize or not? This is the only place I'm not sure about. I guess yes, just in case?
            if (params.enable_cppdecl_processing)
                ret.pretty = cppdecl::ToCode(ParseTypeWithCppdecl(ret.pretty), {}); // No canonicalization flags here.
        }

        return ret;
    }

    // Divides the input by the byte size.
    // Throws if not it's not a multiple of the byte size.
    [[nodiscard]] auto DivideByByteSize(std::unsigned_integral auto n) -> decltype(n)
    {
        // For now we unconditionally assume byte size 8.
        // Clang hardcodes the same thing in `ci->getTarget().getCharWidth()`, so whatever.
        if (n % 8 != 0)
            throw std::logic_error("Internal error: Expected the number to be a multiple of the byte size.");
        return n / 8;
    }


    enum class ShouldRejectFlags
    {
        // Normally we don't allow templates (only their specific instantiations).
        // This flag allows the templates too.
        allow_uninstantiated_templates = 1 << 0,
    };
    MRBIND_FLAG_OPERATORS(ShouldRejectFlags)

    // Whether we should skip this declaration when traversing the AST.
    // Includes some non-contentious stuff like rejecting header contents, template declarations there weren't instantiated yet, function-local declarations.
    // `params` is optional.
    // NOTE: If `out_ignore` is specified, will write true to it INSTEAD of the rejecting the declaration ONLY IF the rejection is caused
    //   by a blacklisted name or the `mrbind::ignore` attribute.
    [[nodiscard]] bool ShouldRejectDeclaration(const clang::NamedDecl &decl, const clang::ASTContext &ctx, const VisitorParams &params, const PrintingPolicies &printing_policies, ShouldRejectFlags flags = {}, bool *out_ignore = nullptr)
    {
        (void)ctx;

        if (out_ignore)
            *out_ignore = false; // Default to false...

        bool is_templated = decl.isTemplated();

        if (!bool(flags & ShouldRejectFlags::allow_uninstantiated_templates) && is_templated)
            return true; // This is a template, reject. Specific specializations will be given to us separately.

        if (decl.getParentFunctionOrMethod())
            return true; // Reject function-local declarations.

        // This is kinda lame, but hear me out.
        // Class member functions that are defined out-of-line, but in a header, were tripping the parser,
        //   because when they are visited for the second time (the definition), we're not currently in a class.
        // This caused a segfault for non-nested classes, so it's hard to miss.
        // Simply checking `decl.isOutOfLine()` isn't enough, because that also rejects friend functions.
        // Adding `decl.isCXXInstanceMember()` helps with the friend functions, but it breaks for TEMPLATE member functions
        //   defined out of line. Because they are for some reason only visited once (only their definition is visited, not the declaration),
        //   so this was erasing them completely. But also when they are visited, this happens when the recursion is INSIDE the respective class,
        //   which is good for us, but makes little sense since the definition is actually outside.
        // I'm not sure what's up with all this crap, but `!func->isTemplateInstantiation()` is the straightforward fix that lets the templates
        //   through while rejecting the rest.
        // NOTE: If you decide to simplify this condition, here's your testcase: two classes, one template and another non-template,
        //   and in each add a friend definition (inside of the class) and a non-static member function (defined outside of the class in the header).
        // I guess also add member functions defined inside the class, for completeness.
        if (decl.isOutOfLine() && decl.isCXXInstanceMember())
        {
            if (auto func = llvm::dyn_cast<clang::FunctionDecl>(&decl))
            {
                if (!func->isTemplateInstantiation())
                    return true;
            }
        }
        // llvm::dyn_cast<clang::FunctionDecl>(decl).isThisDeclarationInstantiatedFromAFriendDefinition()

        if (HasIgnoreAttribute(decl))
        {
            // Ignore declarations with attribute `annotate("mrbind::ignore")`.
            if (out_ignore)
                *out_ignore = true;
            else
                return true;
        }

        // Check if we're inside a blacklisted class.
        if (!params.nonrejected_class_stack.empty() && !params.nonrejected_class_stack.back())
            return true;

        // Check the name (if not templated).
        std::string name;
        std::string name_without_template_args;
        if (!is_templated)
        {
            llvm::raw_string_ostream ss(name);
            decl.printQualifiedName(ss);
            name_without_template_args = name;
            if (auto templ = llvm::dyn_cast<clang::ClassTemplateSpecializationDecl>(&decl))
                clang::printTemplateArgumentList(ss, templ->getTemplateArgs().asArray(), printing_policies.normal, templ->getSpecializedTemplate()->getTemplateParameters());
            else if (auto templ = llvm::dyn_cast<clang::VarTemplateSpecializationDecl>(&decl))
                clang::printTemplateArgumentList(ss, templ->getTemplateArgs().asArray(), printing_policies.normal, templ->getSpecializedTemplate()->getTemplateParameters());
            // If you're wondering, no, enums can't be templated, so they're not mentioned here.
            else if (auto templ = llvm::dyn_cast<clang::FunctionDecl>(&decl))
            {
                if (auto args = templ->getTemplateSpecializationArgs())
                    clang::printTemplateArgumentList(ss, args->asArray(), printing_policies.normal, templ->getPrimaryTemplate()->getTemplateParameters());
            }

            // Make sure the name doesn't contain unspellable stuff, such as lambda types.
            if (!NameSpellingIsLegal(name))
                return true;
        }

        // if (auto t = llvm::dyn_cast<clang::ClassTemplateSpecializationDecl>(&decl); t && ctx.getFullLoc(t->getPointOfInstantiation()).getFileID() == ctx.getSourceManager().getMainFileID())
        //     ; // This is instantiated in the main file, accept it.
        // else if (ctx.getFullLoc(decl.getBeginLoc()).getFileID() != ctx.getSourceManager().getMainFileID())
        //     return true; // Reject declarations in the headers.

        // Check against the name blacklist.
        if (!is_templated)
        {
            // Check the name both with and without template arguments.
            if (params.blacklisted_entities.Contains(name_without_template_args) || params.blacklisted_entities.Contains(name))
            {
                // This entity is blacklisted.
                if (out_ignore)
                    *out_ignore = true;
                else
                    return true;
            }

            if (!params.rejected_namespace_stack.empty() && params.rejected_namespace_stack.back() && !params.whitelisted_entities.Contains(name_without_template_args) && !params.whitelisted_entities.Contains(name))
            {
                // This entity is blacklisted because its enclosing entity is blacklisted, and it itself is not whitelisted.
                if (out_ignore)
                    *out_ignore = true;
                else
                    return true;
            }
        }
        else
        {
            if (!params.rejected_namespace_stack.empty() && params.rejected_namespace_stack.back())
            {
                // This entity is blacklisted because its enclosing entity is blacklisted.
                // We don't know the name of this entity here, so we can't check the whitelist.
                if (out_ignore)
                    *out_ignore = true;
                else
                    return true;
            }
        }

        return false;
    }

    // Returns a comment string associated with a declaration, or null if none.
    [[nodiscard]] std::optional<Comment> GetCommentString(const clang::ASTContext &ctx, const VisitorParams &params, const clang::Decl &decl)
    {
        // I'd really like to have a bool for documentation comments here, but for some reason everything
        //   that `getRawCommentForAnyRedecl()` returns has the type set to `merged` (instead of `normal` or `documentation`).
        // So instead we provide a second string with original slashes preserved. That's better than nothing.

        const clang::RawComment *comment = ctx.getRawCommentForAnyRedecl(&decl);
        std::optional<Comment> ret;
        if (!comment)
            return ret;
        ret.emplace();
        ret->text = comment->getFormattedText(ctx.getSourceManager(), ctx.getDiagnostics());
        params.parsed_comments_adjuster.Adjust(ret->text);

        // If adjusting the comment made it empty, back out and return null, instead of an empty string.
        // This is primarily to handle adjustments, but honestly, if the original comment without adjustments is already empty,
        //   it's probably a good idea to ignore it too, I guess?
        if (ret->text.empty())
        {
            ret.reset();
            return ret;
        }

        // Get the raw version with slashes.
        // But also remove the leading whitespace on each line (before the slashes).
        std::string raw_text(comment->getRawText(ctx.getSourceManager()));
        // Get rid of `\r` on Windows. It causes some issues otherwise.
        std::erase(raw_text, '\r');
        bool beginning_of_line = true; // Not sure if we can get whitespace before the first slashes, but checking doesn't hurt.
        for (char ch : raw_text)
        {
            if (beginning_of_line)
            {
                if (ch == ' ' || ch == '\t')
                    continue;
                beginning_of_line = false;
            }
            ret->text_with_slashes += ch;
            if (ch == '\n')
                beginning_of_line = true;
        }
        params.parsed_comments_adjuster.Adjust(ret->text_with_slashes);

        return ret;
    }

    // Obtains the default argument value as a string, or empty if none.
    // `out_arg` is the argument as written, while `out_arg_cpp` is slightly adjusted to be viable as a C++ expression (i.e. `{...}` has a its type prepended to it).
    void GetDefaultArgumentStrings(std::optional<DefaultArgument> &out_arg, const clang::ParmVarDecl &param, const VisitorParams &params, const PrintingPolicies &printing_policies)
    {
        if (const clang::Expr *default_arg = param.getDefaultArg())
        {
            out_arg.emplace();

            // Convert the default argument to string.
            if (params.default_args_mode == VisitorParams::DefaultArgsMode::as_is)
            {
                out_arg->original_spelling = printing_policies.ExpressionToStringAsIs(*default_arg);
            }
            else
            {
                out_arg->original_spelling = printing_policies.ExpressionToString(*default_arg);
            }

            // Remove the newlines! They come up if the default argument is a lambda, even despite us setting `clang::PrintingPolicy::IncludeNewlines = false`.
            if (out_arg->original_spelling.find('\n') != std::string::npos)
            {
                std::string new_str;
                new_str.reserve(out_arg->original_spelling.size());

                bool skip_whitespace = false;

                for (char ch : out_arg->original_spelling)
                {
                    if (skip_whitespace)
                    {
                        if (cppdecl::IsWhitespace(ch))
                            continue;
                        skip_whitespace = false;
                        if (!new_str.empty() && cppdecl::IsIdentifierChar(new_str.back()) && cppdecl::IsIdentifierChar(ch))
                            new_str += ' '; // Insert a single separating whitespace if necessary.
                    }

                    if (ch == '\n')
                    {
                        while (!new_str.empty() && cppdecl::IsIdentifierChar(new_str.back()))
                            new_str.pop_back();

                        skip_whitespace = true; // Skip any whitespace after this too.

                        continue;
                    }

                    new_str += ch;
                }

                out_arg->original_spelling = std::move(new_str);
            }

            // Adjust `{...}` to add an explicit type.
            if (out_arg->original_spelling.starts_with('{'))
            {
                auto type = param.getType().getNonReferenceType().getUnqualifiedType().getAsString(printing_policies.normal);
                bool type_is_simple = std::all_of(type.begin(), type.end(), [](unsigned char ch){return std::isalnum(ch) || ch == '_' || ch == ':';});
                if (type_is_simple)
                    out_arg->as_cpp_expression = type + out_arg->original_spelling;
                else
                    out_arg->as_cpp_expression = "std::type_identity_t<" + type + ">" + out_arg->original_spelling;
            }
            else
            {
                out_arg->as_cpp_expression = out_arg->original_spelling;
            }
        }
        else
        {
            out_arg.reset();
        }
    }

    // Returns function name, or a placeholder if it's an overloaded operator.
    [[nodiscard]] std::string GetAdjustedFuncName(const clang::FunctionDecl &func)
    {
        if (func.getDeclName().isIdentifier())
        {
            return std::string(func.getName());
        }
        else if (func.isOverloadedOperator())
        {
            clang::OverloadedOperatorKind op_kind = func.getOverloadedOperator();
            switch (op_kind)
            {
            case clang::OverloadedOperatorKind::OO_None:
            case clang::OverloadedOperatorKind::NUM_OVERLOADED_OPERATORS:
                throw std::runtime_error("Not a valid overloaded operator");
                #define OVERLOADED_OPERATOR(Name,Spelling,Token,Unary,Binary,MemberOnly) \
                    case clang::OverloadedOperatorKind::OO_##Name: return "_" #Name; // Can't use `#Token` because it's not defined for `[]`.
                #include "clang/Basic/OperatorKinds.def"
                #undef OVERLOADED_OPERATOR
            }
        }
        else
        {
            throw std::runtime_error("Unknown function kind.");
        }
    }

    // Returns true if the type is publicly accessible.
    // Can have false positives.
    [[nodiscard]] bool TypeLooksAccessible(const clang::Type &type)
    {
        // TODO should we recursively visit all enclosing classes here? To check all of them.

        auto AccessIsOk = [](clang::AccessSpecifier ac)
        {
            return ac == clang::AccessSpecifier::AS_public || ac == clang::AccessSpecifier::AS_none;
        };

        auto TemplateArgIsOk = [&](const clang::TemplateArgument &arg)
        {
            if (arg.getKind() == clang::TemplateArgument::ArgKind::Type)
            {
                if (auto decl = arg.getAsType()->getAsTagDecl(); decl && !AccessIsOk(decl->getAccess()))
                    return false;
            }

            return true;
        };

        // Strip reference-ness. `Type` (as opposed to `QualType`) apprently can't have cv-qualifiers.
        const clang::Type *fixed_type = &type;
        if (auto ref = llvm::dyn_cast<clang::ReferenceType>(&type))
            fixed_type = ref->getPointeeType().getTypePtr();

        // This is based on `clang_getTypeDeclaration()`.

        if (auto t = llvm::dyn_cast<clang::TypedefType>(fixed_type))
            return AccessIsOk(t->getDecl()->getAccess());
        if (auto t = llvm::dyn_cast<clang::TagType>(fixed_type))
        {
            if (auto templ = llvm::dyn_cast<clang::ClassTemplateSpecializationDecl>(t->getDecl()))
            {
                for (const auto &arg : templ->getTemplateArgs().asArray())
                {
                    if (!TemplateArgIsOk(arg))
                        return false;
                }
            }

            return AccessIsOk(t->getDecl()->getAccess());
        }
        if (auto t = llvm::dyn_cast<clang::TemplateSpecializationType>(fixed_type))
        {
            if (!AccessIsOk(t->getTemplateName().getAsTemplateDecl()->getAccess()))
                return false;

            // Check template arguments. I'm not sure when exactly this can run, class template specializations are processed above.
            for (const auto &arg : t->template_arguments())
            {
                if (!TemplateArgIsOk(arg))
                    return false;
            }

            return true;
        }
        if (auto t = llvm::dyn_cast<clang::DeducedType>(fixed_type))
        {
            if (auto dt = t->getDeducedType().getTypePtrOrNull())
                return TypeLooksAccessible(*dt);
            else
                return true;
        }
        if (auto t = llvm::dyn_cast<clang::InjectedClassNameType>(fixed_type))
            return AccessIsOk(t->getDecl()->getAccess());
        #if CLANG_VERSION_MAJOR < 22
        // `clang::ElaboratedType` got removed in Clang 22, it better not be necessary anymore.
        // Seeing how it was removed from `clang_getTypeDeclaration()` too (which, according to the comment above, is the inspiration for this code), we should be fine.
        if (auto t = llvm::dyn_cast<clang::ElaboratedType>(fixed_type))
        {
            if (auto dt = t->getNamedType().getTypePtrOrNull())
                return TypeLooksAccessible(*dt);
            else
                return true;
        }
        #endif
        return true;
    }

    // Returns true if all types in the function signature are publicly accessible.
    // Can have false positives.
    [[nodiscard]] bool FuncLooksLikeItHasAccessibleSignatureTypes(const clang::FunctionDecl &func)
    {
        if (!llvm::isa<clang::CXXConstructorDecl>(func) && !TypeLooksAccessible(*func.getReturnType()))
            return false;

        for (const clang::ParmVarDecl *p : func.parameters())
        {
            if (!TypeLooksAccessible(*p->getType()))
                return false;
        }

        return true;
    }

    // Returns true on success.
    [[nodiscard]] bool TryInstantiateClass(clang::CompilerInstance &ci, clang::CXXRecordDecl &decl, clang::SourceLocation loc)
    {
        if (auto templ = llvm::dyn_cast<clang::ClassTemplateSpecializationDecl>(&decl))
        {
            // Don't try to define if there's no body.

            // This rejects templates that are declared but not defined.
            bool body_exists = false;
            if (auto pat = decl.getTemplateInstantiationPattern())
                body_exists = pat->isCompleteDefinition();
            else
                body_exists = true; // ??? This is to catch the nested template usecase below. I have no idea why it is like this, looks busted.

            // This version has worked decently for a long time, but it chokes on this example, incorrectly returning `false` for the inner class `AA`.
            //     template <typename T>
            //     struct A
            //     {
            //         template <typename TT> struct AA {};
            //     };
            //     using A0 = A<int>::AA<float>;
            // bool body_exists = bool(templ->getSpecializedTemplate()->getTemplatedDecl()->getDefinition());

            if (body_exists)
            {
                bool any_instantiated = false;

                // Important! Check that it wasn't already instantiated.
                // Otherwise Clang will emit a runtime error.
                if (!decl.getDefinition())
                {
                    any_instantiated = true;

                    ci.getSema().InstantiateClassTemplateSpecialization(
                        loc, templ, clang::TemplateSpecializationKind::TSK_ImplicitInstantiation
                    #if CLANG_VERSION_MAJOR >= 20
                        ,
                        // Compain = true, I guess?
                        true,
                        // This one is weird, but I think it only needs to be `true` in some rare internal contexts.
                        // Consult:
                        //   https://github.com/llvm/llvm-project/commit/28ad8978ee2054298d4198bf10c8cb68730af037
                        //   https://github.com/llvm/llvm-project/commit/c94d930a212248d7102822ca7d0e37e72fd38cb3
                        //   https://www.open-std.org/jtc1/sc22/wg21/docs/papers/2024/p3310r5.html
                        false
                    #endif
                    );
                }
                // vis->TraverseClassTemplateSpecializationDecl(templ); // Recurse into this template.

                for (auto &subdecl : decl.decls())
                {
                    if (auto record = llvm::dyn_cast<clang::CXXRecordDecl>(subdecl))
                    {
                        if (record->isInjectedClassName() || record->getPreviousDecl() || record->isLambda())
                            continue; // Straight from: https://github.com/llvm/llvm-project/blob/95b5b6801ce4c08e1bc92616321cd4127e7c0957/clang/lib/Sema/SemaTemplateInstantiate.cpp#L4317C6-L4319C18

                        if (TryInstantiateClass(ci, *record, loc))
                            any_instantiated = true;
                    }
                }

                return any_instantiated;
            }
        }
        else
        {
            // Alternative instantiation method, unsure when/if this is necessary.

            if (!decl.isCompleteDefinition())
            {
                // This rejects non-templates.
                if (auto pat = decl.getTemplateInstantiationPattern())
                {
                    // This rejects templates that are declared but not defined.
                    if (pat->isCompleteDefinition())
                    {
                        ci.getSema().InstantiateClass(decl.getSourceRange().getBegin(), &decl, pat, ci.getSema().getTemplateInstantiationArgs(&decl), clang::TSK_ImplicitInstantiation);
                        // if constexpr (!std::is_null_pointer_v<Visitor>)
                        //     // How do I recurse here?
                        return true;
                    }
                }
            }
        }

        return false;
    }

    // See `GetUnderlyingClassOrEnumType()`.
    void GetUnderlyingClassOrEnumType_Low(clang::CompilerInstance &ci, const clang::QualType &type, std::function<void(clang::TagDecl *decl)> func)
    {
        // I'm not sure if I need to recurisevely canonicalize subtypes. Probably not?

        if (type->isRecordType()) // NOTE! Not `isClassType()`, because that rejects structs and probably something else too.
        {
            func(type->getAsRecordDecl());
        }
        else if (type->isEnumeralType())
        {
            func(llvm::dyn_cast<clang::EnumDecl>(type->getAsTagDecl()));
        }
        else if (type->isPointerType())
        {
            GetUnderlyingClassOrEnumType_Low(ci, type->getPointeeType(), std::move(func));
        }
        else if (type->isReferenceType())
        {
            GetUnderlyingClassOrEnumType_Low(ci, type.getNonReferenceType(), std::move(func));
        }
        else if (type->isArrayType())
        {
            GetUnderlyingClassOrEnumType_Low(ci, llvm::dyn_cast<clang::ArrayType>(type)->getElementType(), std::move(func));
        }
    }
    // Strips cvref/ptr/array-qualifiers from a type, and if that's a type, call `func()` on it. Otherwise do nothing.
    void GetUnderlyingClassOrEnumType(clang::CompilerInstance &ci, const clang::QualType &type, std::function<void(clang::TagDecl *decl)> func)
    {
        return GetUnderlyingClassOrEnumType_Low(ci, type.getCanonicalType(), std::move(func));
    }

    // If this function returns `auto` that wasn't deduced yet, replace it with the correct return type.
    [[nodiscard]] bool InstantiateReturnTypeIfNeeded(clang::CompilerInstance &ci, clang::FunctionDecl &decl)
    {
        assert(!decl.isTemplated());

        if (decl.getReturnType()->isUndeducedAutoType() && !decl.isTemplated())
        {
            ci.getSema().InstantiateFunctionDefinition(decl.getBeginLoc(), &decl);
            if (decl.getReturnType()->isUndeducedAutoType())
                return false; // Instantiation failed? This fixes infinite instantiation loops...
            return true;
        }

        return false;
    }


    // This has to be called after mass-renaming some type in the parse tree.
    // Then this applies the same rename to the type info map (`params->parsed_result.type_info`).
    void MergeTypeRegistrationInfo(const VisitorParams *params, std::string_view from, std::string_view to)
    {
        auto MergeMap = [&](std::map<std::string, TypeInformation, std::less<>> &&from, std::map<std::string, TypeInformation, std::less<>> &to)
        {
            to.merge(std::move(from));

            // Now merge the remaining elements in the source, in case the keys conflict.
            for (auto it = from.begin(); it != from.end(); it++)
                to.at(it->first).MergeFrom(std::move(it->second));
        };

        // Adjust the outer name.
        if (auto iter = params->parsed_result.type_info.find(from); iter != params->parsed_result.type_info.end())
        {
            auto node = params->parsed_result.type_info.extract(iter);
            node.key() = to;
            auto result = params->parsed_result.type_info.insert(std::move(node));
            if (!result.inserted)
                MergeMap(std::move(result.node.mapped()), result.position->second);
        }

        // Adjust the inner names.
        for (auto &elem : params->parsed_result.type_info)
        {
            if (auto iter = elem.second.find(from); iter != elem.second.end())
            {
                auto node = elem.second.extract(iter);
                node.key() = to;
                auto result = elem.second.insert(std::move(node));
                if (!result.inserted)
                    result.position->second.MergeFrom(std::move(result.node.mapped()));
            }
        }

        // Adjust the alt spellings.
        for (auto &elem : params->parsed_result.type_info)
        {
            for (auto &subelem : elem.second)
            {
                auto iter = subelem.second.alt_spellings.find(from);
                if (iter != subelem.second.alt_spellings.end())
                {
                    auto node = subelem.second.alt_spellings.extract(iter);
                    node.key() = to;
                    auto result = subelem.second.alt_spellings.insert(std::move(node));
                    if (!result.inserted)
                        result.position->second.MergeFrom(std::move(result.node.mapped()));
                }
            }
        }
    }

    // Whether we should reject functions with this type in the signature, or class members of this type.
    [[nodiscard]] bool ShouldRejectMentionsOfType(const clang::QualType &type, const clang::CompilerInstance &ci, const VisitorParams &params, const PrintingPolicies &printing_policies)
    {
        return params.blacklisted_mentioned_types.Contains(GetCanonicalTypeName(type, ci, params, printing_policies.normal, true));
    }

    // Passing non-const decl here because `Sema::CheckInstantiatedFunctionTemplateConstraints()` needs that.
    [[nodiscard]] bool ShouldRejectFunction(clang::FunctionDecl &decl, const clang::ASTContext &ctx, const clang::CompilerInstance &ci, const VisitorParams &params, const PrintingPolicies &printing_policies, ShouldRejectFlags flags = {})
    {
        LogScope log(params, "`ShouldRejectFunction()`");

        if (decl.getDeclName().getNameKind() == clang::DeclarationName::CXXLiteralOperatorName)
            return true; // Reject user-defined literals.
        log.Update([&]{return "Line " + std::to_string(__LINE__);});

        if (ShouldRejectDeclaration(decl, ctx, params, printing_policies, flags))
            return true;
        log.Update([&]{return "Line " + std::to_string(__LINE__);});

        // Skip deduction guides.
        // We don't seem to need to check this separately for class members, since they count as non-member functions, just like friend functions.
        if (llvm::isa<clang::CXXDeductionGuideDecl>(decl))
            return true;
        log.Update([&]{return "Line " + std::to_string(__LINE__);});

        if (decl.isDeleted())
            return true; // Skip deleted.
        log.Update([&]{return "Line " + std::to_string(__LINE__);});

        // If we reached here and din't stop at `ShouldRejectDeclaration()`, it means `flags` contains `allow_uninstantiated_templates`.
        bool is_templated = decl.isTemplated();
        log.Update([&]{return "Line " + std::to_string(__LINE__);});

        if (!is_templated && !FuncLooksLikeItHasAccessibleSignatureTypes(decl))
            return true;
        log.Update([&]{return "Line " + std::to_string(__LINE__);});

        // Custom handling for class methods.
        if (decl.isCXXClassMember())
        {
            log.Update([&]{return "Line " + std::to_string(__LINE__);});

            if (decl.getAccess() != clang::AS_public)
                return true; // Reject non-public methods.
            log.Update([&]{return "Line " + std::to_string(__LINE__);});

            const clang::CXXMethodDecl *method = clang::dyn_cast<clang::CXXMethodDecl>(&decl);
            if (!method)
                return true; // Unsure when this can happen, but anyway.
            log.Update([&]{return "Line " + std::to_string(__LINE__);});

            // if (method->getRefQualifier() == clang::RefQualifierKind::RQ_RValue)
            //     return true; // Skip rvalue-qualified methods, with the assumption that they're going to have lvalue-ref-qualified versions too.
        }

        log.Update([&]{return "Line " + std::to_string(__LINE__);});

        // Check the requires-clause, if any. Why doesn't libclang do this automatically?
        // Note the condition! It means we're checking it for the INSTANTIATIONS, not for the base template.
        if (!is_templated)
        {
            log.Update([&]{return "Line " + std::to_string(__LINE__);});

            // We need two calls to check the constraints properly, not entirey sure why. My best guess so far is that the first one is
            //   for non-template members of templates, and the second is for actual templates.

            // Approach 1.
            if (decl.getTrailingRequiresClause())
            {
                log.Update([&]{return "Line " + std::to_string(__LINE__);});

                clang::ConstraintSatisfaction sat;
                if (ci.getSema().CheckFunctionConstraints(&decl, sat))
                    throw std::runtime_error("Unable to evaluate the constraints for the method." );
                log.Update([&]{return "Line " + std::to_string(__LINE__);});

                if (!sat.IsSatisfied)
                    return true; // Constraints are false.
            }

            log.Update([&]{return "Line " + std::to_string(__LINE__);});

            // Approach 2.
            if (auto args = decl.getTemplateSpecializationArgs())
            {
                log.Update([&]{return "Line " + std::to_string(__LINE__);});

                clang::ConstraintSatisfaction sat;
                #if CLANG_VERSION_MAJOR >= 21
                if (ci.getSema().CheckFunctionTemplateConstraints(decl.getSourceRange().getBegin(), &decl, args->asArray(), sat))
                    throw std::runtime_error("Unable to evaluate the constraints for the function." );
                #else
                if (ci.getSema().CheckInstantiatedFunctionTemplateConstraints(decl.getSourceRange().getBegin(), &decl, args->asArray(), sat))
                    throw std::runtime_error("Unable to evaluate the constraints for the function." );
                #endif
                log.Update([&]{return "Line " + std::to_string(__LINE__);});
                if (!sat.IsSatisfied)
                    return true; // Constraints are false.
            }
        }

        log.Update([&]{return "Line " + std::to_string(__LINE__);});

        // Check the return and parameter types. This should be last, because this is relatively expensive.
        if (!is_templated)
        {
            log.Update([&]{return "Line " + std::to_string(__LINE__);});

            // Check return type, except in ctors, which don't have one.
            if (!llvm::isa<clang::CXXConstructorDecl>(decl) && ShouldRejectMentionsOfType(decl.getReturnType(), ci, params, printing_policies))
                return true;
            log.Update([&]{return "Line " + std::to_string(__LINE__);});

            // Check parameters.
            for (const clang::ParmVarDecl *p : decl.parameters())
            {
                if (ShouldRejectMentionsOfType(p->getType(), ci, params, printing_policies))
                    return true;
                log.Update([&]{return "Line " + std::to_string(__LINE__);});
            }
        }

        log.Update([&]{return "Line " + std::to_string(__LINE__);});

        return false;
    }

    // Returns true if this is an implicit instantiation of a class template that isn't a part of the interface, so it shouldn't be emitted.
    // Always returns false if this check is disabled with `--instantiate-more-templates`.
    // Clang doesn't tell us why something was instantiated, so instead we check that nothing we bind mentions this type.
    // This can only be trusted after the instantiation pass is finished.
    [[nodiscard]] bool IsUnmentionedSpecialization(const clang::RecordDecl &decl, const VisitorParams &params)
    {
        auto templ = llvm::dyn_cast<clang::ClassTemplateSpecializationDecl>(&decl);
        return
            !params.instantiate_more_templates &&
            templ &&
            !templ->isExplicitInstantiationOrSpecialization() &&
            !params.mentioned_specializations.contains(templ->getCanonicalDecl());
    }

    // Marks all class template specializations mentioned in this type, including in the template arguments and in the function types.
    // Returns true if found any new ones.
    bool MarkMentionedSpecializations(const VisitorParams &params, clang::QualType type)
    {
        if (params.instantiate_more_templates || type.isNull())
            return false;
        type = type.getCanonicalType();

        if (type->isPointerType() || type->isReferenceType())
            return MarkMentionedSpecializations(params, type->getPointeeType());
        if (auto array = llvm::dyn_cast<clang::ArrayType>(type))
            return MarkMentionedSpecializations(params, array->getElementType());

        bool ret = false;

        if (auto func = type->getAs<clang::FunctionProtoType>())
        {
            ret |= MarkMentionedSpecializations(params, func->getReturnType());
            for (clang::QualType param : func->param_types())
                ret |= MarkMentionedSpecializations(params, param);
            return ret;
        }

        const clang::Decl *decl = type->getAsTagDecl();

        if (auto memptr = type->getAs<clang::MemberPointerType>())
        {
            ret |= MarkMentionedSpecializations(params, memptr->getPointeeType());

            // Continue with the class that this points into.
            #if CLANG_VERSION_MAJOR >= 21
            decl = memptr->getMostRecentCXXRecordDecl();
            #else
            decl = memptr->getClass()->getAsCXXRecordDecl();
            #endif
        }

        // Visit the enclosing classes too, because a member class is only emitted along with them.
        for (; decl; decl = llvm::dyn_cast<clang::CXXRecordDecl>(decl->getDeclContext()))
        {
            auto templ = llvm::dyn_cast<clang::ClassTemplateSpecializationDecl>(decl);
            if (!templ || !params.mentioned_specializations.insert(templ->getCanonicalDecl()).second)
                continue;
            ret = true;

            auto VisitArgs = [&](auto &self, llvm::ArrayRef<clang::TemplateArgument> args) -> void
            {
                for (const clang::TemplateArgument &arg : args)
                {
                    if (arg.getKind() == clang::TemplateArgument::Type)
                        MarkMentionedSpecializations(params, arg.getAsType());
                    else if (arg.getKind() == clang::TemplateArgument::Pack)
                        self(self, arg.pack_elements());
                }
            };
            VisitArgs(VisitArgs, templ->getTemplateArgs().asArray());
        }

        return ret;
    }

    bool ShouldRejectRecord(const clang::RecordDecl &decl, const clang::ASTContext &ctx, const VisitorParams &params, const PrintingPolicies &printing_policies)
    {
        if (ShouldRejectDeclaration(decl, ctx, params, printing_policies))
            return true;

        if (decl.isAnonymousStructOrUnion())
            return true; // Reject anonymous structs/unions.

        #if CLANG_VERSION_MAJOR >= 22
        if (!TypeLooksAccessible(*ctx.getCanonicalTagType(&decl)->getTypePtr()))
            return true; // Inaccessible type.
        #else
        if (!TypeLooksAccessible(*decl.getTypeForDecl()))
            return true; // Inaccessible type.
        #endif

        return false;
    }

    bool ShouldRejectEnum(const clang::EnumDecl &decl, const clang::ASTContext &ctx, const VisitorParams &params, const PrintingPolicies &printing_policies)
    {
        if (ShouldRejectDeclaration(decl, ctx, params, printing_policies))
            return true;

        #if CLANG_VERSION_MAJOR >= 22
        if (!TypeLooksAccessible(*ctx.getCanonicalTagType(&decl)->getTypePtr()))
            return true; // Inaccessible type.
        #else
        if (!TypeLooksAccessible(*decl.getTypeForDecl()))
            return true; // Inaccessible type.
        #endif

        return false;
    }

    bool ShouldRejectTypedef(const clang::TypedefNameDecl &decl, const clang::ASTContext &ctx, const VisitorParams &params, const PrintingPolicies &printing_policies, bool *should_poison)
    {
        if (ShouldRejectDeclaration(decl, ctx, params, printing_policies, {}, should_poison))
            return true;

        #if CLANG_VERSION_MAJOR >= 22
        if (!TypeLooksAccessible(*decl.getUnderlyingType()))
            return true; // Inaccessible type.
        #else
        if (auto type = decl.getTypeForDecl()) // For some reason this can be null (for typedefs/aliases, but not for other entities?).
        {
            if (!TypeLooksAccessible(*type))
                return true; // Inaccessible type.
        }
        #endif

        return false;
    }

    bool ShouldRejectRecordField(const clang::FieldDecl &decl, const clang::CompilerInstance &ci, const VisitorParams &params, const PrintingPolicies &printing_policies)
    {
        // We don't check `ShouldRejectDeclaration()` here. Should we? I doubt there's anything useful there...

        if (decl.isBitField() || decl.isAnonymousStructOrUnion())
            return true; // Reject weird stuff.

        if (decl.getAccess() != clang::AS_public)
            return true; // Reject non-public fields.

        if (HasIgnoreAttribute(decl))
            return true; // Reject disabled fields.

        // Check if the type is blacklisted. This should be last because it can be expensive.
        if (ShouldRejectMentionsOfType(decl.getType(), ci, params, printing_policies))
            return true;

        return false;
    }

    bool ShouldRejectRecordStaticDataMember(const clang::VarDecl &decl, const clang::CompilerInstance &ci, const VisitorParams &params, const PrintingPolicies &printing_policies)
    {
        // We don't check `ShouldRejectDeclaration()` here. Should we? I doubt there's anything useful there...

        if (decl.getAccess() != clang::AS_public)
            return true; // Reject non-public fields.

        if (HasIgnoreAttribute(decl))
            return true; // Reject disabled fields.

        // Check if the type is blacklisted. This should be last because it can be expensive.
        if (ShouldRejectMentionsOfType(decl.getType(), ci, params, printing_policies))
            return true;

        return false;
    }

    // The main visitor, generates most of our code.
    struct ClangAstVisitor_Final : clang::RecursiveASTVisitor<ClangAstVisitor_Final>
    {
        using Base = clang::RecursiveASTVisitor<ClangAstVisitor_Final>;

        clang::ASTContext *ctx = nullptr;
        clang::CompilerInstance *ci = nullptr;

        PrintingPolicies printing_policies;

        const VisitorParams *params = nullptr;

        std::unordered_map<std::string, std::string> types_to_preferred_names;

        // Wrap the non-member function for a nicer call syntax.
        [[nodiscard]] std::string GetCanonicalTypeName(const clang::QualType &type, clang::PrintingPolicy PrintingPolicies::* policy = &PrintingPolicies::normal)
        {
            return mrbind::GetCanonicalTypeName(type, *ci, *params, printing_policies.*policy, false);
        }

        // If `reason` is zero, the function does nothing.
        void RegisterTypeSpelling(const clang::QualType &type, const std::string &pretty, TypeUses reason)
        {
            if (reason == TypeUses{})
                return;

            std::string canonical = GetCanonicalTypeName(type);

            auto &outer_map = params->parsed_result.type_info[canonical];
            bool is_new_type = outer_map.empty();

            TypeInformation &info = outer_map[canonical]; // Sic! The same key again.
            info.uses |= reason & TypeUses::_valid_bits;

            if (is_new_type)
                info.has_custom_canonical_name = canonical != GetCanonicalTypeName(type, &PrintingPolicies::without_preferred_names);

            auto &spelling = info.alt_spellings.try_emplace(pretty).first->second;
            if (bool(reason & TypeUses::_poisoned))
                spelling.poisoned = true;

            spelling.uses |= reason & TypeUses::_valid_bits_spelling;
        }

        // Returns the string representations of a type.
        // Also registers a type alias if we haven't seen this spelling before.
        // If `reason` zero, doesn't register anything.
        [[nodiscard]] Type GetTypeStrings(const clang::QualType &type, TypeUses reason)
        {
            Type ret = GetTypeStringsWithoutRegistration(type, *ci, *params, printing_policies);
            RegisterTypeSpelling(type, ret.pretty, reason);
            return ret;
        }

        [[nodiscard]] std::vector<FuncParam> GetFuncParams(const clang::FunctionDecl &decl, Lifetimes *lifetimes, bool is_member_function_or_ctor, bool is_ctor, bool is_copy_or_move_ctor_or_assignment)
        {
            std::vector<FuncParam> ret;

            // This is used for `mrbind::lifetime_capture_by` attributes.
            auto GetParamNameToIndexMap = [&, ret = std::optional<std::map<std::string, int, std::less<>>>{}]() mutable -> const auto &
            {
                if (!ret)
                {
                    auto &ret_map = ret.emplace();

                    int i = 0;

                    // This condition must match what `HandleLifetimeCapturedByParam()` is doing, which in turn must match Clang's logic.
                    if (is_member_function_or_ctor)
                        ret_map.try_emplace("this", i++);

                    for (const clang::ParmVarDecl *p : decl.parameters())
                    {
                        if (auto name = p->getName(); !name.empty())
                            ret_map.try_emplace(std::string(name), i);
                        i++; // Must increment even for unnamed parameters.
                    }
                }

                return *ret;
            };

            auto HandleLifetimeAttrs = [&](const clang::Decl *this_param_decl, const LifetimeRelation::Variant &this_entity_var)
            {
                if (lifetimes)
                {
                    // This is a copy of an internal Clang function with the same name, slightly modified to compile here.
                    // Checks if the type of the function is marked with `[[clang::lifetime_bound]]` (i.e. the attribute is after the parameter list and cvref-qualifiers, which in case of this attribute makes it act on `this`).
                    auto implicitObjectParamIsLifetimeBound = [](const clang::FunctionDecl *FD, bool check_nested) -> bool
                    {
                        FD = FD->getMostRecentDecl();
                        const clang::TypeSourceInfo *TSI = FD->getTypeSourceInfo();
                        if (!TSI)
                            return false;
                        // Don't declare this variable in the second operand of the for-statement;
                        // GCC miscompiles that by ending its lifetime before evaluating the
                        // third operand. See gcc.gnu.org/PR86769.
                        clang::AttributedTypeLoc ATL;
                        for (clang::TypeLoc TL = TSI->getTypeLoc(); (ATL = TL.getAsAdjusted<clang::AttributedTypeLoc>()); TL = ATL.getModifiedLoc())
                        {
                            if (check_nested)
                            {
                                // mrbind: Checking for the nested variant of the attribute.
                                if (auto attr = ATL.getAttrAs<clang::AnnotateTypeAttr>())
                                {
                                    if (attr->getAnnotation() == "mrbind::lifetimebound_nested")
                                        return true;
                                }
                            }
                            else
                            {
                                if (ATL.getAttrAs<clang::LifetimeBoundAttr>())
                                    return true;
                            }
                        }

                        if (check_nested)
                            return false;

                        // mrbind: Handle the reference returned from an assignment operator.

                        // mrbind: This is copied from the internal Clang function with the same name too.
                        auto isNormalAssignmentOperator = [](const clang::FunctionDecl *FD) -> bool
                        {
                            clang::OverloadedOperatorKind OO = FD->getDeclName().getCXXOverloadedOperator();
                            if (OO == clang::OO_Equal || isCompoundAssignmentOperator(OO))
                            {
                                clang::QualType RetT = FD->getReturnType();
                                if (RetT->isLValueReferenceType())
                                {
                                    clang::ASTContext &Ctx = FD->getASTContext();
                                    clang::QualType LHST;
                                    auto *MD = llvm::dyn_cast<clang::CXXMethodDecl>(FD);
                                    if (MD && MD->isCXXInstanceMember())
                                        LHST = Ctx.getLValueReferenceType(MD->getFunctionObjectParameterType());
                                    else
                                        LHST = FD->getParamDecl(0)->getType();
                                    if (Ctx.hasSameType(RetT, LHST))
                                        return true;
                                }
                            }
                            return false;
                        };

                        return isNormalAssignmentOperator(FD);
                    };

                    // If `attr` is `"mrbind::lifetime_capture_by="` followed by a parameter name or `this`, returns the index of that parameter, in the same style as what Clang does.
                    // If it's followed by something else, throws.
                    // If it doesn't start with this prefix, returns null.
                    // If non-null is returned, `out_is_nested` is assigned `true` if this is the "nested" variant of the attribute.
                    auto CustomLifetimeCaptureByAttrToIndex = [&](std::string_view attr, const clang::SourceLocation &loc, bool &out_is_nested) -> std::optional<int>
                    {
                        out_is_nested = false;

                        static constexpr std::string_view prefix = "mrbind::lifetime_capture_by=";
                        static constexpr std::string_view prefix_nested = "mrbind::lifetime_capture_by_nested=";
                        if (attr.starts_with(prefix) || (out_is_nested = attr.starts_with(prefix_nested)))
                        {
                            attr.remove_prefix((out_is_nested ? prefix_nested : prefix).size());
                            const auto &map = GetParamNameToIndexMap();
                            auto iter = map.find(attr);
                            if (iter == map.end())
                            {
                                // For the filename, just calling `getFilename()` produces an empty string. But `getPresumedLoc(...).getFilename()` seems to work, hmm.
                                // For the line number, there are several `get...LineNumber()` functions to choose from, not sure which one to pick. Decided to use this one.
                                throw std::runtime_error("Attribute `mrbind::lifetime_capture_by=` was given argument `" + std::string(attr) + "`, which doesn't name a parameter of this function. Located at `" + std::string(ctx->getSourceManager().getPresumedLoc(loc).getFilename()) + ":" + std::to_string(ctx->getSourceManager().getPresumedLineNumber(loc)) + "`.");
                            }
                            return iter->second;
                        }
                        else
                        {
                            return {};
                        }
                    };

                    // Calls `func` which is `(int attr_param, bool is_nested) -> void` for every parameter of `[[clang::lifetime_capture_by(...)]]` attribute specified on this function, after its parameter list and cvref-qualifiers,
                    //   which in case of this attribute makes it act on `this`.
                    auto ForEachLifetimeCapturedByParamOfImplicitThisParam = [&](auto &&func)
                    {
                        // This is mostly pasted from `implicitObjectParamIsLifetimeBound()`, which is an internal Clang function, which I also pasted above.
                        // I just changed what attribute is being handled here.

                        auto FD = decl.getMostRecentDecl();
                        const clang::TypeSourceInfo *TSI = FD->getTypeSourceInfo();
                        if (!TSI)
                            return;
                        // Don't declare this variable in the second operand of the for-statement;
                        // GCC miscompiles that by ending its lifetime before evaluating the
                        // third operand. See gcc.gnu.org/PR86769.
                        clang::AttributedTypeLoc ATL;
                        for (clang::TypeLoc TL = TSI->getTypeLoc(); (ATL = TL.getAsAdjusted<clang::AttributedTypeLoc>()); TL = ATL.getModifiedLoc())
                        {
                            // This attribute seems to only exist in Clang 20 and newer.
                            #if CLANG_VERSION_MAJOR >= 20
                            if (auto attr = ATL.getAttrAs<clang::LifetimeCaptureByAttr>())
                            {
                                for (int attr_param : attr->params())
                                    func(attr_param, false);
                            }
                            #endif

                            // Have to use `[[clang::annotate_type(...)]]` for this, the plain `annotate` doesn't compile in this position.
                            if (auto attr = ATL.getAttrAs<clang::AnnotateTypeAttr>())
                            {
                                bool is_nested = false;
                                if (auto opt = CustomLifetimeCaptureByAttrToIndex(attr->getAnnotation(), attr->getLoc(), is_nested))
                                    func(*opt, is_nested);
                            }
                        }
                    };

                    const bool is_implicit_this_param = std::holds_alternative<LifetimeRelation::ThisObject>(this_entity_var);
                    assert(is_implicit_this_param != bool(this_param_decl));

                    const bool is_first_param = std::holds_alternative<LifetimeRelation::Param>(this_entity_var) && std::get<LifetimeRelation::Param>(this_entity_var).index == 0;

                    auto IsLifetimebound = [&](bool &is_nested) -> bool
                    {
                        is_nested = false;

                        // `[[clang::lifetimebound]]`?
                        if (
                            is_implicit_this_param
                            ? implicitObjectParamIsLifetimeBound(&decl, false) || (is_nested = implicitObjectParamIsLifetimeBound(&decl, true))
                            :
                                !this_param_decl->specific_attrs<clang::LifetimeBoundAttr>().empty() ||
                                (is_nested = [&]
                                    {
                                        for (const auto &attr : this_param_decl->specific_attrs<clang::AnnotateAttr>())
                                        {
                                            if (attr->getAnnotation() == "mrbind::lifetimebound_nested")
                                                return true;
                                        }
                                        return false;
                                    }()
                                )
                        )
                        {
                            return true;
                        }

                        return false;
                    };

                    { // Check for `[[clang::lifetimebound]]` and our own `mrbind::lifetimebound_nested`.
                        // Implied nested lifetimebound on the first parameter of special constructors and assignments.
                        if (is_copy_or_move_ctor_or_assignment && is_first_param)
                        {
                            lifetimes->relations.insert(LifetimeRelation{.holder = LifetimeRelation::ThisObject{}, .target = this_entity_var, .only_nested = true});
                        }
                        else
                        {
                            bool is_nested = false;
                            if (IsLifetimebound(is_nested))
                            {
                                // For constructors, gotta unify the handling of "return value" and "this" into one common representation.
                                // It doesn't really matter which one, I'm picking "this" because this is what Pybind uses, and because it also makes more sense on the language level (constructors don't have a return type, but do have `this`).
                                //   But on the other hand, this makes less sense
                                if (is_ctor)
                                    lifetimes->relations.insert(LifetimeRelation{.holder = LifetimeRelation::ThisObject{}, .target = this_entity_var, .only_nested = is_nested});
                                else
                                    lifetimes->relations.insert(LifetimeRelation{.holder = LifetimeRelation::ReturnValue{}, .target = this_entity_var, .only_nested = is_nested});
                            }
                        }
                    }

                    auto HandleLifetimeCapturedByParam = [&](int attr_param, bool is_nested)
                    {
                        if (attr_param < 0)
                            return; // Some special value that we don't care about, see `clang::LifetimeCaptureByAttr::ArgIndex` if you're curious.

                        if (is_member_function_or_ctor)
                        {
                            // Special handling of the `this` target.
                            if (attr_param == 0)
                            {
                                lifetimes->relations.insert(LifetimeRelation{.holder = LifetimeRelation::ThisObject{}, .target = this_entity_var, .only_nested = is_nested});
                                return;
                            }

                            // Remove `this` from the indexing, making the first normal parameter have index 0.
                            attr_param--;
                        }

                        // The target is some other parameter.
                        bool attr_param_is_valid = true;
                        if (auto p = std::get_if<LifetimeRelation::Param>(&this_entity_var))
                        {
                            if (p->index == attr_param)
                                attr_param_is_valid = false;
                        }
                        assert(attr_param_is_valid); // The two parameter indices are the same!

                        if (attr_param_is_valid)
                            lifetimes->relations.insert(LifetimeRelation{.holder = LifetimeRelation::Param{.index = attr_param}, .target = this_entity_var, .only_nested = is_nested});
                    };

                    if (is_implicit_this_param)
                    {
                        ForEachLifetimeCapturedByParamOfImplicitThisParam(HandleLifetimeCapturedByParam);

                        // Special assignments erase all existing targets.
                        if (is_copy_or_move_ctor_or_assignment && !is_ctor)
                            lifetimes->removed_keys[LifetimeRelation::ThisObject{}].insert("");
                    }
                    else
                    {
                        // `[[clang::lifetime_capture_by(...)]]`?
                        // This attribute seems to only exist in Clang 20 and newer.
                        #if CLANG_VERSION_MAJOR >= 20
                        for (const auto *attr : this_param_decl->specific_attrs<clang::LifetimeCaptureByAttr>())
                        {
                            for (int attr_param : attr->params())
                                HandleLifetimeCapturedByParam(attr_param, false);
                        }
                        #endif

                        // Have to use `[[clang::annotate(...)]]` for this, in contrast with the annotation on `this`.
                        for (const auto *attr : this_param_decl->specific_attrs<clang::AnnotateAttr>())
                        {
                            bool is_nested = false;
                            if (auto opt = CustomLifetimeCaptureByAttrToIndex(attr->getAnnotation(), attr->getLoc(), is_nested))
                                HandleLifetimeCapturedByParam(*opt, is_nested);
                        }
                    }
                }
            };

            for (int i = 0; const clang::ParmVarDecl *p : decl.parameters())
            {
                FuncParam &new_param = ret.emplace_back();
                if (auto name = p->getName(); !name.empty())
                    new_param.name = name; // Since `new_param.name` is optional, we don't want to fill it if the parameter name is empty.
                new_param.type = GetTypeStrings(p->getType(), TypeUses::parameter);
                GetDefaultArgumentStrings(new_param.default_argument, *p, *params, printing_policies);
                HandleLifetimeAttrs(p, LifetimeRelation::Param{.index = i});
                i++;
            }

            // The lifetime annotations on `this`:
            if (is_member_function_or_ctor)
                HandleLifetimeAttrs(nullptr, LifetimeRelation::ThisObject{});

            return ret;
        }

        [[nodiscard]] DeclFileName GetDefinitionLocationFile(const clang::Decl &decl, const std::string &name_for_errors)
        {
            DeclFileName ret;

            const clang::Decl *fixed_decl = &decl;

            // Recurse into the enclosing class, if any.
            if (auto ctx = decl.getDeclContext()) // This or `getLexicalDeclContext()`? Does it even matter?
            {
                if (auto enclosing_class = llvm::dyn_cast<clang::TagDecl>(ctx))
                {
                    ret.MergeFrom(GetDefinitionLocationFile(*enclosing_class, std::string(enclosing_class->getName())));
                }
            }


            // Adjust class and function template specializations to point to the primary template.
            // This is needed because the specializations be instantiated in basically random files.
            if (auto templ = llvm::dyn_cast<clang::ClassTemplateSpecializationDecl>(fixed_decl))
            {
                const clang::TemplateArgumentList &targs = templ->getTemplateArgs();
                for (const clang::TemplateArgument &elem : targs.asArray())
                {
                    if (elem.getKind() == clang::TemplateArgument::Type)
                    {
                        if (auto elem_decl = elem.getAsType()->getAsTagDecl())
                            ret.MergeFrom(GetDefinitionLocationFile(*elem_decl, std::string(elem_decl->getName())));
                    }
                    // We should probably handle the rest of the kinds of template arguments too.
                }

                fixed_decl = templ->getSpecializedTemplate()->getTemplatedDecl();
            }
            else if (auto func = llvm::dyn_cast<clang::FunctionDecl>(fixed_decl))
            {
                if (auto templ = func->getPrimaryTemplate())
                    fixed_decl = templ;
            }

            // Move from declaration to the definition, if any.
            if (auto tagdecl = llvm::dyn_cast<clang::TagDecl>(fixed_decl))
            {
                // If no definition, we just keep the declaration location, I guess?
                if (auto def = tagdecl->getDefinition())
                    fixed_decl = def;
            }
            else if (auto funcdecl = llvm::dyn_cast<clang::FunctionDecl>(fixed_decl))
            {
                // If no definition, we just keep the declaration location, I guess?
                if (auto def = funcdecl->getDefinition())
                    fixed_decl = def;
            }
            // Do we need any other declaration kinds here?


            // `getExpansionLoc` is needed when the declaration is created by a macro expansion. Without it we get an empty string.
            // It also seems that it canonicalizes the filename. Therefore we canonicalize it ourselves AGAIN
            //   just in case, and don't preserve the original returned path, because it shouldn't have any important
            //   differences anyway.
            ret.primary.canonical = ctx->getSourceManager().getFilename(ctx->getSourceManager().getExpansionLoc(fixed_decl->getLocation()));
            if (ret.primary.canonical.empty())
                throw std::runtime_error("Unable to determine the file path where this was declared: `" + name_for_errors + "`.");
            ret.primary.canonical = PathToString(std::filesystem::weakly_canonical(MakePath(ret.primary.canonical)));
            return ret;
        }


        ClangAstVisitor_Final(clang::ASTContext &ctx, clang::CompilerInstance &ci, const VisitorParams &params)
            : ctx(&ctx), ci(&ci),
            printing_policies(ctx.getPrintingPolicy()),
            params(&params)
        {
            params.container_stack.push_back(&params.parsed_result.entities);
        }

        // Visit template specializations almost as if they were normal code.
        bool shouldVisitTemplateInstantiations() const // CRTP override
        {
            return true;
        }

        bool VisitFunctionDecl(clang::FunctionDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Function at " + decl->getLocation().printToString(ci->getSourceManager());});

            if (ShouldRejectFunction(*decl, *ctx, *ci, *params, printing_policies))
                return true;

            log.Update("Confirmed");

            // Custom handling for class methods.
            if (decl->isCXXClassMember())
            {
                clang::CXXMethodDecl *method = clang::dyn_cast<clang::CXXMethodDecl>(decl);
                if (!method)
                    return true; // Unsure when this can happen, but anyway.

                ClassEntity &target_class = *params->nonrejected_class_stack.back();

                if (auto dtor = llvm::dyn_cast<clang::CXXDestructorDecl>(decl))
                {
                    ClassDtor &new_dtor = target_class.members.emplace_back().emplace<ClassDtor>();
                    new_dtor.comment = GetCommentString(*ctx, *params, *method);
                    new_dtor.is_trivial = dtor->isTrivial();
                    new_dtor.is_noexcept = clang::isNoexceptExceptionSpec(method->getExceptionSpecType());
                    new_dtor.is_virtual = dtor->isVirtual();
                    return true; // Done processing the destructor. The rest is only for other kinds of members.
                }

                BasicFunc *basic_func = nullptr;
                ClassMethod *maybe_method = nullptr; // Only gets set if this is a method (as opposed to a constructor).

                bool is_ctor = false;
                bool is_copy_or_move_ctor_or_assignment = false;

                if (auto ctor = llvm::dyn_cast<clang::CXXConstructorDecl>(method))
                {
                    is_ctor = true;
                    ClassCtor &new_ctor = target_class.members.emplace_back().emplace<ClassCtor>();
                    new_ctor.is_explicit = ctor->isExplicit();
                    new_ctor.is_trivial = ctor->isTrivial();
                    new_ctor.kind = ctor->isCopyConstructor() ? CopyMoveKind::copy : ctor->isMoveConstructor() ? CopyMoveKind::move : CopyMoveKind::none;
                    if (new_ctor.kind != CopyMoveKind::none)
                        is_copy_or_move_ctor_or_assignment = true;
                    basic_func = &new_ctor;

                    // Template arguments?
                    if (auto targs = ctor->getTemplateSpecializationArgs())
                    {
                        llvm::raw_string_ostream ss(new_ctor.template_args.emplace());
                        clang::printTemplateArgumentList(ss, targs->asArray(), printing_policies.normal, method->getTemplateSpecializationInfo()->getTemplate()->getTemplateParameters());
                        *new_ctor.template_args = RoundtripTemplateArgumentListThroughCppdecl(std::move(*new_ctor.template_args), *ci, *params, true);
                    }

                    new_ctor.is_implicit_or_defaulted = method->isImplicit() || method->isDefaulted();
                }
                else
                {
                    BasicReturningClassFunc *basic_ret_class_func = nullptr;

                    if (auto conv_op = llvm::dyn_cast<clang::CXXConversionDecl>(method))
                    {
                        ClassConvOp &new_conv_op = target_class.members.emplace_back().emplace<ClassConvOp>();
                        new_conv_op.is_explicit = conv_op->isExplicit();

                        basic_ret_class_func = &new_conv_op;
                    }
                    else
                    {
                        ClassMethod &new_method = target_class.members.emplace_back().emplace<ClassMethod>();
                        basic_ret_class_func = &new_method;
                        maybe_method = &new_method;

                        // For a copy&swap assignment, `isCopyAssignmentOperator()` returns true and `isMoveAssignmentOperator()` returns false, for some reason.
                        new_method.assignment_kind =
                            method->isCopyAssignmentOperator()
                            ? (
                                method->parameters().front()->getType()->isReferenceType()
                                ? CopyMoveKind::copy
                                : CopyMoveKind::by_value_assignment
                            )
                            : (
                                method->isMoveAssignmentOperator()
                                ? CopyMoveKind::move
                                : CopyMoveKind::none
                            );
                        if (new_method.assignment_kind != CopyMoveKind::none)
                            is_copy_or_move_ctor_or_assignment = true;

                        new_method.name = method->getDeclName().getAsString();
                        new_method.simple_name = GetAdjustedFuncName(*method);

                        new_method.full_name = new_method.name;
                        // Add the template arguments, if any.
                        if (auto args = method->getTemplateSpecializationArgs())
                        {
                            llvm::raw_string_ostream ss(new_method.full_name);
                            clang::printTemplateArgumentList(ss, args->asArray(), printing_policies.normal, method->getTemplateSpecializationInfo()->getTemplate()->getTemplateParameters());

                            new_method.full_name = RoundtripQualifiedNameThroughCppdecl(std::move(new_method.full_name), *ci, *params, true);
                        }

                        new_method.is_static = method->isStatic();

                        if (new_method.assignment_kind != CopyMoveKind{})
                            new_method.is_trivial_assignment = method->isTrivial();

                        new_method.is_implicit_or_defaulted = method->isImplicit() || method->isDefaulted();
                    }

                    basic_func = basic_ret_class_func;

                    basic_ret_class_func->is_const = method->isConst();
                    switch (method->getRefQualifier())
                    {
                        case clang::RQ_None:   basic_ret_class_func->ref_qualifier = RefQualifier::none;   break;
                        case clang::RQ_LValue: basic_ret_class_func->ref_qualifier = RefQualifier::lvalue; break;
                        case clang::RQ_RValue: basic_ret_class_func->ref_qualifier = RefQualifier::rvalue; break;
                    }

                    basic_ret_class_func->is_virtual = method->isVirtual();

                    // Force instantiate body to know the true return type rather than `auto`.
                    (void)InstantiateReturnTypeIfNeeded(*ci, *decl);

                    basic_ret_class_func->return_type = GetTypeStrings(method->getReturnType(), TypeUses::returned);
                }

                basic_func->comment = GetCommentString(*ctx, *params, *method);
                basic_func->params = GetFuncParams(*method, &basic_func->lifetimes, true, is_ctor, is_copy_or_move_ctor_or_assignment);
                basic_func->deprecation_message = GetDeprecationMessage(*method);
                basic_func->is_noexcept = clang::isNoexceptExceptionSpec(method->getExceptionSpecType());
                basic_func->overload_suffix = GetOverloadSuffixFromCustomAttribute(*decl);

                // Lifetime reference. This only runs if there is no existing lifetime information (from the attributes).
                // This is there in part to avoid circular relations, when the inferred one is the inverse of the one specified with an attribute.
                if (basic_func->lifetimes.IsEmpty())
                {
                    // Infer lifetime for `begin`/`end`, and for dereferecing.
                    if (
                        maybe_method &&
                        params->infer_lifetime_iterators &&
                        (
                            maybe_method->name == "begin" ||
                            maybe_method->name == "end" ||
                            // Only unary dereferencing:
                            (maybe_method->name == "operator*" && maybe_method->params.empty()) // No different than `IsCallableWithNumArgs()`, since overloaded operators can't have default arguments.
                        )
                    )
                    {
                        bool types_ok = true;
                        if (params->enable_cppdecl_processing)
                            types_ok = !ParseTypeWithCppdecl(maybe_method->return_type.canonical).IsBuiltInType();

                        if (types_ok)
                            maybe_method->lifetimes.relations.insert({.holder = LifetimeRelation::ReturnValue{}, .target = LifetimeRelation::ThisObject{}});
                    }

                    // Infer lifetime for constructors.
                    if (params->infer_lifetime_custom_ctors && is_ctor && !is_copy_or_move_ctor_or_assignment)
                    {
                        for (std::size_t i = 0; i < basic_func->params.size(); i++)
                        {
                            // Check the type.
                            if (params->enable_cppdecl_processing && ParseTypeWithCppdecl(basic_func->params.at(i).type.canonical).IsBuiltInType())
                                continue;

                            // Note that in the parser (in `parsed_data.h` as opposed to `c_ouput_desc.h`), the constructors use `ThisObject` for the resulting object.
                            basic_func->lifetimes.relations.insert({.holder = LifetimeRelation::ThisObject{}, .target = LifetimeRelation::Param{.index = int(i)}});
                        }
                    }
                }

                return true; // Done processing member function, the rest is for non-members.
            }

            // Force instantiate body to know the true return type rather than `auto`.
            (void)InstantiateReturnTypeIfNeeded(*ci, *decl);

            if (HasInstantiateOnlyAttribute(*decl))
            {
                // Just register the types.
                (void)GetFuncParams(*decl, nullptr, false, false, false);
                (void)GetTypeStrings(decl->getReturnType(), TypeUses::returned);
                return true;
            }

            FuncEntity &new_func = params->container_stack.back()->nested.emplace_back().emplace<FuncEntity>();

            { // Full name.
                llvm::raw_string_ostream qual_name_ss(new_func.full_qual_name);
                decl->printQualifiedName(qual_name_ss, printing_policies.normal);
                new_func.qual_name = RoundtripQualifiedNameThroughCppdecl(new_func.full_qual_name, *ci, *params, true); // Make a copy before adding template arguments.
                // Add template arguments, if any.
                if (auto template_args = decl->getTemplateSpecializationArgs())
                {
                    clang::printTemplateArgumentList(qual_name_ss, template_args->asArray(), printing_policies.normal, decl->getPrimaryTemplate()->getTemplateParameters());
                    new_func.full_qual_name = RoundtripQualifiedNameThroughCppdecl(new_func.full_qual_name, *ci, *params, true);
                }
            }

            new_func.name = decl->getDeclName().getAsString();
            new_func.simple_name = GetAdjustedFuncName(*decl);
            new_func.return_type = GetTypeStrings(decl->getReturnType(), TypeUses::returned);
            new_func.comment = GetCommentString(*ctx, *params, *decl);
            new_func.params = GetFuncParams(*decl, &new_func.lifetimes, false, false, false);
            new_func.deprecation_message = GetDeprecationMessage(*decl);
            new_func.is_noexcept = clang::isNoexceptExceptionSpec(decl->getExceptionSpecType());
            new_func.overload_suffix = GetOverloadSuffixFromCustomAttribute(*decl);
            new_func.is_implicit_or_defaulted = decl->isImplicit() || decl->isDefaulted();
            new_func.declared_in_file = GetDefinitionLocationFile(*decl, new_func.name);

            // Infer lifetime for `begin`/`end`, and for dereferencing.
            // This only runs if there is no existing lifetime information (from attributes).
            if (
                new_func.lifetimes.IsEmpty() &&
                params->infer_lifetime_iterators && (new_func.name == "begin" || new_func.name == "end" || new_func.name == "operator*") && new_func.IsCallableWithNumArgs(1))
            {
                bool types_ok = true;
                if (params->enable_cppdecl_processing)
                    types_ok = !ParseTypeWithCppdecl(new_func.return_type.canonical).IsBuiltInType() && !ParseTypeWithCppdecl(new_func.params.at(0).type.canonical).IsBuiltInType();

                if (types_ok)
                    new_func.lifetimes.relations.insert({.holder = LifetimeRelation::ReturnValue{}, .target = LifetimeRelation::Param{.index = 0}});
            }

            return true;
        }

        // Note, this is not a CRTP override, and here we do return false when refusing to visit the class.
        bool ProcessRecord(clang::RecordDecl *decl)
        {
            LogScope log(*params, [&]{return "Class at " + decl->getLocation().printToString(ci->getSourceManager());});

            if (ShouldRejectRecord(*decl, *ctx, *params, printing_policies))
            {
                params->nonrejected_class_stack.push_back(nullptr);
                return false;
            }

            log.Update("Confirmed");

            // Reject non-instantiated templates, and those that aren't a part of the interface.
            // This is here rather than in `ShouldRejectRecord()` because that is also used by the instantiating visitor.
            if (!decl->isCompleteDefinition() || IsUnmentionedSpecialization(*decl, *params))
            {
                params->nonrejected_class_stack.push_back(nullptr);
                return false;
            }

            ClassEntity &new_class = params->container_stack.back()->nested.emplace_back().emplace<ClassEntity>();
            params->nonrejected_class_stack.push_back(&new_class);
            params->container_stack.push_back(&new_class);

            new_class.name = decl->getName();
            new_class.comment = GetCommentString(*ctx, *params, *decl);
            new_class.kind = decl->isClass() ? ClassKind::class_ : decl->isStruct() ? ClassKind::struct_ : decl->isUnion() ? ClassKind::union_ : throw std::runtime_error("Unable to classify the class-like type `" + new_class.full_type + "`.");
            #if CLANG_VERSION_MAJOR >= 22
            new_class.is_aggregate = ctx->getCanonicalTagType(decl)->isAggregateType();
            new_class.type_size = DivideByByteSize(ctx->getTypeInfo(ctx->getCanonicalTagType(decl)).Width);
            new_class.type_alignment = DivideByByteSize(ctx->getTypeInfo(ctx->getCanonicalTagType(decl)).Align);
            #else
            new_class.is_aggregate = ctx->getRecordType(decl)->isAggregateType();
            new_class.type_size = DivideByByteSize(ctx->getTypeInfo(ctx->getRecordType(decl)).Width);
            new_class.type_alignment = DivideByByteSize(ctx->getTypeInfo(ctx->getRecordType(decl)).Align);
            #endif
            new_class.declared_in_file = GetDefinitionLocationFile(*decl, new_class.name);
            // Replace the template arguments as written with the canonical ones, since I don't know how to do this with a printing policy.
            // Testcase: `namespace MR{ template <E> struct X {}; template <> struct X<E::e2> {}; using F = X<MR::E::e1>; using G = X<MR::E::e2>; }`.
            // Without this, this incorrectly prints `E::e2` without `MR::` (REGARDLESS of how the full specialization is spelled!).
            // For Clang 23+ the list must stay non-null because Clang expects explicit specializations to have one.
            // WARNING: This for some reason seems to crash `GetCommentString()` (last tested on Clang 18), so we do it after. Weird but ok.
            if (auto templ = llvm::dyn_cast<clang::ClassTemplateSpecializationDecl>(decl))
            {
                #if CLANG_VERSION_MAJOR == 18
                templ->setTypeAsWritten(nullptr); // This function got removed in Clang 19.
                #elif CLANG_VERSION_MAJOR < 23
                templ->setTemplateArgsAsWritten(nullptr);
                #else // CLANG_VERSION_MAJOR >= 23
                if (auto written = templ->getTemplateArgsAsWritten())
                {
                    clang::TemplateArgumentListInfo canonical_args(written->getLAngleLoc(), written->getRAngleLoc());
                    for (const clang::TemplateArgument &arg : templ->getTemplateArgs().asArray())
                        canonical_args.addArgument(clang::TemplateArgumentLoc(arg, arg.getKind() == clang::TemplateArgument::Declaration
                            ? clang::TemplateArgumentLocInfo(*ctx, written->getLAngleLoc())
                            : ci->getSema().getTrivialTemplateArgumentLoc(arg, clang::QualType(), written->getLAngleLoc()).getLocInfo()));
                    templ->setTemplateArgsAsWritten(canonical_args);
                }
                #endif
            }
            if (auto opt = GetPreferredNameFromCustomAttribute(*decl))
                new_class.full_type = *opt;
            else
                #if CLANG_VERSION_MAJOR >= 22
                new_class.full_type = GetCanonicalTypeName(ctx->getCanonicalTagType(decl));
                #else
                new_class.full_type = GetCanonicalTypeName(ctx->getRecordType(decl));
                #endif

            // Register the class type, just in case. AFTER `setTypeAsWritten()`.
            #if CLANG_VERSION_MAJOR >= 22
            (void)GetTypeStrings(ctx->getCanonicalTagType(decl), TypeUses::parsed);
            #else
            (void)GetTypeStrings(ctx->getRecordType(decl), TypeUses::parsed);
            #endif

            auto cxxdecl = llvm::dyn_cast<clang::CXXRecordDecl>(decl);

            if (cxxdecl)
            {
                new_class.is_polymorphic = cxxdecl->isPolymorphic();
                new_class.is_abstract = cxxdecl->isAbstract();
                new_class.is_standard_layout = cxxdecl->isStandardLayout();
                new_class.is_trivially_copyable = cxxdecl->isTriviallyCopyable();
            }

            // Bases.
            if (cxxdecl)
            {
                for (const clang::CXXBaseSpecifier &base : cxxdecl->bases())
                {
                    if (base.getAccessSpecifier() != clang::AS_public)
                        continue; // Reject non-public bases.

                    // Check against the blacklist.
                    if (ShouldRejectMentionsOfType(base.getType(), *ci, *params, printing_policies))
                        continue; // In the base skip list.

                    ClassBase &new_base = new_class.bases.emplace_back();
                    new_base.type = GetTypeStrings(base.getType(), TypeUses::base);
                    new_base.is_virtual = base.isVirtual();
                }
            }

            // Members:

            // -- Static data members.

            auto TryHandleStaticVariable = [&](const clang::VarDecl *var)
            {
                if (ShouldRejectRecordStaticDataMember(*var, *ci, *params, printing_policies))
                    return;

                std::string full_name(var->getName());
                // Add template arguments for variable templates to the name.
                if (auto templ = llvm::dyn_cast<clang::VarTemplateSpecializationDecl>(var))
                {
                    llvm::raw_string_ostream ss(full_name);
                    clang::printTemplateArgumentList(ss, templ->getTemplateArgs().asArray(), printing_policies.normal, templ->getSpecializedTemplate()->getTemplateParameters());

                    if (!NameSpellingIsLegal(full_name))
                        return; // Has unspellable template arguments.

                    full_name = RoundtripQualifiedNameThroughCppdecl(std::move(full_name), *ci, *params, true);
                }

                ClassField &new_field = new_class.members.emplace_back().emplace<ClassField>();
                new_field.comment = GetCommentString(*ctx, *params, *var);
                new_field.is_static = true;
                new_field.name = var->getName();
                new_field.full_name = std::move(full_name);
                new_field.type = GetTypeStrings(var->getType(), TypeUses::static_data_member);

                new_field.type_size = DivideByByteSize(ctx->getTypeInfo(var->getType()).Width);
                new_field.type_alignment = DivideByByteSize(ctx->getTypeInfo(var->getType()).Align);
                new_field.byte_offset = std::size_t(-1); // Makes no sense for static variables.
            };

            { // Loop over the static data members.
                clang::DeclContext::specific_decl_iterator<clang::VarDecl> iter(decl->decls_begin());
                for (const clang::VarDecl *var : llvm::iterator_range(iter, decltype(iter){}))
                    TryHandleStaticVariable(var);
            }

            // -- Fields (non-static data members).

            auto TryHandleField = [&](const clang::FieldDecl *field)
            {
                if (ShouldRejectRecordField(*field, *ci, *params, printing_policies))
                {
                    new_class.some_nonstatic_data_members_skipped = true;
                    return;
                }

                ClassField &new_field = new_class.members.emplace_back().emplace<ClassField>();
                new_field.comment = GetCommentString(*ctx, *params, *field);
                new_field.is_static = false;
                new_field.name = field->getName();
                new_field.full_name = field->getName();
                new_field.type = GetTypeStrings(field->getType(), TypeUses::nonstatic_data_member);

                new_field.type_size = DivideByByteSize(ctx->getTypeInfo(field->getType()).Width);
                new_field.type_alignment = DivideByByteSize(ctx->getTypeInfo(field->getType()).Align);
                new_field.byte_offset = DivideByByteSize(ctx->getFieldOffset(field));
            };

            // Loop over the fields.
            for (const clang::FieldDecl *field : decl->fields())
                TryHandleField(field);

            // -- Constructors and methods.

            // ... We used to extract methods and constructors here, but we no longer do it, because template instantiations don't arrive here
            // for some reason?! Instead we do that in `VisitFunctionDecl()`, which does get them. Hmm.

            // But! We do manually visit the implicit special members here, since otherwise they don't get emitted for some reason.
            // Last tested on Clang 18. If they get duplicated, remove this code.

            auto TryHandleImplicitCtor = [&](clang::CXXConstructorDecl *ctor)
            {
                if ((ctor->isDefaultConstructor() || ctor->isCopyOrMoveConstructor()) && ctor->isImplicit())
                {
                    VisitFunctionDecl(ctor);
                    return;
                }
            };

            auto TryHandleImplicitAssignment = [&](clang::CXXMethodDecl *method)
            {
                if ((method->isCopyAssignmentOperator() || method->isMoveAssignmentOperator()) && method->isImplicit())
                {
                    VisitFunctionDecl(method);
                    return;
                }

                if (auto dtor = llvm::dyn_cast<clang::CXXDestructorDecl>(method); dtor && dtor->isImplicit())
                {
                    VisitFunctionDecl(dtor);
                    return;
                }
            };

            {
                // First, instantiate them. This is needed if they are implicitly declared.
                // This doesn't seem to expose them to the visitor, so we still need the loop below.
                // We COULD do this earlier in the template instantiation visitor, but why bother? Works here too, and it's nice to keep
                //   this hack grouped in one place. It's not like this could recursively require any additional instantiations.
                ci->getSema().ForceDeclarationOfImplicitMembers(cxxdecl);

                // Constructors: default, copy and move.
                for (clang::CXXConstructorDecl *ctor : cxxdecl->ctors())
                    TryHandleImplicitCtor(ctor);

                // Assignment operators.
                for (clang::CXXMethodDecl *method : cxxdecl->methods())
                    TryHandleImplicitAssignment(method);
            }

            // -- Using-declarations.

            { // Visit fake declarations created by `using`.
                clang::DeclContext::specific_decl_iterator<clang::UsingShadowDecl> iter(decl->decls_begin());
                for (clang::UsingShadowDecl *shadow : llvm::iterator_range(iter, decltype(iter){}))
                {
                    auto target = shadow->getTargetDecl();

                    // If this comes from a base class (it always does, right?), then make sure that base isn't blacklisted.
                    if (auto base_record = llvm::dyn_cast<clang::RecordDecl>(target->getDeclContext()))
                    {
                        #if CLANG_VERSION_MAJOR >= 22
                        if (ShouldRejectMentionsOfType(ctx->getCanonicalTagType(base_record), *ci, *params, printing_policies))
                            continue;
                        #else
                        if (ShouldRejectMentionsOfType(ctx->getRecordType(base_record), *ci, *params, printing_policies))
                            continue;
                        #endif
                    }

                    // Now the specific member kinds:

                    if (auto *elem = llvm::dyn_cast<clang::CXXConstructorDecl>(target))
                    {
                        // TryHandleImplicitCtor(elem); // Not needed and causes issues.

                        if (elem->isCopyOrMoveConstructor())
                            continue;

                        // If this is an inherited ctor, make sure it's not deleted because some other base lacks a default ctor.
                        // I'm not sure why this isn't done automatically by `isDeleted()` or whatever.
                        if (auto shadow_ctor = llvm::dyn_cast<clang::ConstructorUsingShadowDecl>(shadow))
                        {
                            if (ci->getSema().findInheritingConstructor(decl->getBeginLoc(), elem, shadow_ctor)->isDeleted())
                                continue;
                        }

                        TraverseCXXConstructorDecl(elem);
                        continue;
                    }

                    // Everything other than constructors is hidden behind a flag.
                    if (!params->copy_inherited_members)
                        continue;

                    if (auto *elem = llvm::dyn_cast<clang::CXXMethodDecl>(target))
                    {
                        // TryHandleImplicitAssignment(elem); // Not needed and causes issues.

                        if (!elem->isCopyAssignmentOperator() && !elem->isMoveAssignmentOperator())
                            TraverseFunctionDecl(elem);
                    }
                    else if (auto *elem = llvm::dyn_cast<clang::VarDecl>(target))
                    {
                        TryHandleStaticVariable(elem);
                    }
                    else if (auto *elem = llvm::dyn_cast<clang::FieldDecl>(target))
                    {
                        TryHandleField(elem);
                    }
                    else if (auto *elem = llvm::dyn_cast<clang::FunctionDecl>(target))
                    {
                        TraverseFunctionDecl(elem);
                    }
                    else
                    {
                        // Enums and typedefs are ignored for now, because simply calling `Traverse...()` on them causes issues, as they have wrong full names.
                    }
                }
            }

            return true;
        }

        // Note, this is not a CRTP override.
        void FinishRecord(clang::RecordDecl *decl)
        {
            (void)decl;

            // Fix up broken typedef names in the members of this class. See `test_typedefs_in_templates.h` for the context.
            if (params->enable_cppdecl_processing)
            {
                LogScope log(*params, [&]{return "Finalizing class at " + decl->getLocation().printToString(ci->getSourceManager());});

                EntityContainer *container = params->container_stack.back();

                std::vector<cppdecl::QualifiedName> typedef_names;

                for (Entity &e : container->nested)
                {
                    // If we have a typedef at the top level...
                    // Note that it only seems to be necessary to visit top-level typedefs.
                    // Those buggy typedefs don't affect things outside of their directly enclosing classes, or so it seems.
                    if (auto tdef = std::get_if<TypedefEntity>(&*e.variant))
                        typedef_names.push_back(ParseQualifiedNameWithCppdecl(tdef->full_name));
                }

                // Now if we have at least one typedef, visit every name in the enclosing class recursively.
                if (!typedef_names.empty())
                {
                    std::unordered_map<std::string, std::string> type_name_replacements;

                    container->VisitTypes([&](Type &visited_type_struct)
                    {
                        // Should we process the `pretty` types too? I think we should.
                        for (std::string *visited_type_string : {&visited_type_struct.canonical, &visited_type_struct.pretty})
                        {
                            cppdecl::Type visited_type = ParseTypeWithCppdecl(*visited_type_string);
                            bool any_type_changes = false;

                            (void)visited_type.VisitEachComponent<cppdecl::QualifiedName>({}, [&](cppdecl::QualifiedName &visited_name)
                            {
                                for (const cppdecl::QualifiedName &typedef_name : typedef_names)
                                {
                                    if (typedef_name.parts.size() > visited_name.parts.size())
                                        continue; // The visited name is too short, it can't possibly match.

                                    bool match = true;
                                    bool any_missing_targs = false;

                                    for (std::size_t i = 0; i < typedef_name.parts.size(); i++)
                                    {
                                        const auto &typedef_part = typedef_name.parts[i];
                                        const auto &visited_part = visited_name.parts[i];

                                        if (!typedef_part.Equals(visited_part, cppdecl::UnqualifiedName::EqualsFlags::allow_missing_template_args_in_target))
                                        {
                                            match = false;
                                            break;
                                        }

                                        if (typedef_part.template_args && !visited_part.template_args)
                                            any_missing_targs = true;
                                    }

                                    // If we're sure this name is bugged...
                                    if (match && any_missing_targs)
                                    {
                                        any_type_changes = true;

                                        for (std::size_t i = 0; i < typedef_name.parts.size(); i++)
                                        {
                                            const auto &typedef_part = typedef_name.parts[i];
                                            auto &visited_part = visited_name.parts[i];

                                            if (typedef_part.template_args && !visited_part.template_args)
                                                visited_part.template_args = typedef_part.template_args;
                                        }

                                        // We don't search for more matches in this name, it should be impossible.
                                        // Note that the other recursive branches might still find something interesting.
                                        break;
                                    }
                                }

                                return cppdecl::VisitResult{};
                            });

                            // If we've made any changes to the type, re-serialzie it.
                            if (any_type_changes)
                            {
                                std::string new_name = cppdecl::ToCode(visited_type, {});
                                type_name_replacements.try_emplace(*visited_type_string, new_name);
                                *visited_type_string = std::move(new_name);
                            }
                        }
                    });

                    // Now adjust the names in the type registration list.
                    // We're doing this a bit backwards, because of iterator stability difficulties in loops.
                    for (const auto &replacement : type_name_replacements)
                        MergeTypeRegistrationInfo(params, replacement.first, replacement.second);
                }
            }

            params->container_stack.pop_back();
        }

        void FinishRecordEvenIfRejected(clang::RecordDecl *decl)
        {
            (void)decl;
            params->nonrejected_class_stack.pop_back();
        }

        bool TraverseRecordDecl(clang::RecordDecl *decl) // CRTP override
        {
            bool ret = true;
            if (ProcessRecord(decl))
            {
                ret = Base::TraverseRecordDecl(decl);
                FinishRecord(decl);
            }
            FinishRecordEvenIfRejected(decl);
            return ret;
        }

        bool TraverseCXXRecordDecl(clang::CXXRecordDecl *decl) // CRTP override
        {
            // Unlike `Visit...`, `Traverse...` only handles exact matches, so we need this in addition to `TraverseRecordDecl()`
            //   to process classes (including structs in C++ mode).

            bool ret = true;
            if (ProcessRecord(decl))
            {
                ret = Base::TraverseCXXRecordDecl(decl);
                FinishRecord(decl);
            }
            FinishRecordEvenIfRejected(decl);
            return ret;
        }

        bool TraverseClassTemplateSpecializationDecl(clang::ClassTemplateSpecializationDecl *decl) // CRTP override
        {
            // Unlike `Visit...`, `Traverse...` only handles exact matches, so we need this in addition to `TraverseRecordDecl()`
            //   to process class template specializations.
            // There's also a `...PartialSpecializationDecl` version, which we don't care about.

            bool ret = true;
            if (ProcessRecord(decl))
            {
                ret = Base::TraverseClassTemplateSpecializationDecl(decl);
                FinishRecord(decl);
            }
            FinishRecordEvenIfRejected(decl);
            return ret;
        }

        bool VisitEnumDecl(clang::EnumDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Enum at " + decl->getLocation().printToString(ci->getSourceManager());});

            if (ShouldRejectEnum(*decl, *ctx, *params, printing_policies))
                return true;

            // This is not in `ShouldRejectEnum()` because it is false before instantiation.
            if (!decl->isCompleteDefinition())
                return true;

            log.Update("Confirmed");

            EnumEntity &new_enum = params->container_stack.back()->nested.emplace_back().emplace<EnumEntity>();

            // Register the type, just in case.
            #if CLANG_VERSION_MAJOR >= 22
            (void)GetTypeStrings(ctx->getCanonicalTagType(decl), TypeUses::parsed);
            #else
            (void)GetTypeStrings(ctx->getEnumType(decl), TypeUses::parsed);
            #endif

            new_enum.name = decl->getName();
            new_enum.is_scoped = decl->isScoped();
            new_enum.comment = GetCommentString(*ctx, *params, *decl);
            #if CLANG_VERSION_MAJOR >= 22
            new_enum.full_type = GetCanonicalTypeName(ctx->getCanonicalTagType(decl));
            #else
            new_enum.full_type = GetCanonicalTypeName(ctx->getEnumType(decl));
            #endif
            new_enum.has_custom_underlying_type = decl->isFixed();
            if (params->implicit_enum_underlying_type_is_always_int && !new_enum.has_custom_underlying_type)
            {
                // Do we keep `int` or do we replace it with `int??_t` if `params->canonicalize_to_fixed_size_typedefs == true`?
                // I THINK the plain `int` is fine.
                new_enum.canonical_underlying_type = "int";
            }
            else
            {
                new_enum.canonical_underlying_type = GetCanonicalTypeName(decl->getIntegerType());
            }
            new_enum.is_signed = decl->getIntegerType()->isSignedIntegerType();
            new_enum.declared_in_file = GetDefinitionLocationFile(*decl, new_enum.full_type);

            for (const clang::EnumConstantDecl *elem : decl->enumerators())
            {
                EnumElem &new_elem = new_enum.elems.emplace_back();

                new_elem.name = elem->getName();
                new_elem.comment = GetCommentString(*ctx, *params, *elem);

                if (new_enum.is_signed)
                {
                    auto opt = elem->getValue().trySExtValue();
                    if (!opt)
                        throw std::runtime_error("Enum element value doesn't fit into 64 bits.");
                    new_elem.unsigned_value = std::uint64_t(*opt);
                }
                else
                {
                    auto opt = elem->getValue().tryZExtValue();
                    if (!opt)
                        throw std::runtime_error("Enum element value doesn't fit into 64 bits.");
                    new_elem.unsigned_value = *opt;
                }
            }

            return true;
        }

        bool VisitTypedefNameDecl(clang::TypedefNameDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Typedef at " + decl->getLocation().printToString(ci->getSourceManager());});

            bool should_poison = false;
            if (ShouldRejectTypedef(*decl, *ctx, *params, printing_policies, &should_poison))
                return true;

            if (HasInstantiateOnlyAttribute(*decl))
            {
                // Register the type.
                // Not bothering to add `TypeUses::typedef_target`, since `mrbind::instantiate_only` is not considered a "real" typedef.
                (void)GetTypeStrings(decl->getUnderlyingType(), TypeUses::force_instantiated);
                return true;
            }

            log.Update("Confirmed");

            #if CLANG_VERSION_MAJOR >= 22
            std::string full_name = RoundtripQualifiedNameThroughCppdecl(ctx->getTypedefType(clang::ElaboratedTypeKeyword::None, std::nullopt, decl).getAsString(printing_policies.normal), *ci, *params, true);
            #else
            std::string full_name = RoundtripQualifiedNameThroughCppdecl(ctx->getTypedefType(decl).getAsString(printing_policies.normal), *ci, *params, true);
            #endif
            // Here we don't register the typedef TARGET TYPE SPELLING if we're going to poison the target type.
            auto type_strings = GetTypeStrings(decl->getUnderlyingType(), TypeUses::typedef_target * !should_poison);
            if (should_poison)
            {
                // We do register the TYPEDEF SPELLING itself to poison it though.
                RegisterTypeSpelling(decl->getUnderlyingType(), full_name, TypeUses::_poisoned);
                return true;
            }

            TypedefEntity &new_typedef = params->container_stack.back()->nested.emplace_back().emplace<TypedefEntity>();

            new_typedef.name = decl->getName();
            new_typedef.full_name = std::move(full_name);
            new_typedef.comment = GetCommentString(*ctx, *params, *decl);
            new_typedef.type = std::move(type_strings);
            new_typedef.declared_in_file = GetDefinitionLocationFile(*decl, new_typedef.full_name);
            RegisterTypeSpelling(decl->getUnderlyingType(), new_typedef.full_name, TypeUses::typedef_name);

            return true;
        }

        bool TraverseNamespaceDecl(clang::NamespaceDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Namespace at " + decl->getLocation().printToString(ci->getSourceManager());});

            bool reject = ShouldRejectDeclaration(*decl, *ctx, *params, printing_policies);
            if (!reject)
                log.Update("Confirmed");

            { // Insert the namespace.
                NamespaceEntity &new_ns = params->container_stack.back()->nested.emplace_back().emplace<NamespaceEntity>();
                params->container_stack.push_back(&new_ns);
                if (!decl->isAnonymousNamespace())
                    new_ns.name = decl->getName();
                new_ns.comment = GetCommentString(*ctx, *params, *decl);
                new_ns.is_inline = decl->isInlineNamespace();
                new_ns.declared_in_file = GetDefinitionLocationFile(*decl, new_ns.name ? *new_ns.name : "(anonymous namespace)");
            }

            params->rejected_namespace_stack.push_back(reject);
            // Must traverse unconditionally, in case some elements are whitelisted on their own.
            bool ret = Base::TraverseNamespaceDecl(decl);
            params->rejected_namespace_stack.pop_back();

            // If the namespace is empty, prune it.
            if (params->container_stack.back()->nested.empty())
                params->container_stack[params->container_stack.size() - 2]->nested.pop_back();
            params->container_stack.pop_back();

            return ret;
        }
    };

    // Mark all the classes and enums it sees as needing complete definitions.
    // Additionally handles `mrbind::preferred_name` attributes, because those aren't used on templates anyway.
    struct ClangAstVisitor_CollectKnownTypes : clang::RecursiveASTVisitor<ClangAstVisitor_CollectKnownTypes>
    {
        using Base = clang::RecursiveASTVisitor<ClangAstVisitor_CollectKnownTypes>;

        clang::ASTContext *ctx = nullptr;
        clang::CompilerInstance *ci = nullptr;

        PrintingPolicies printing_policies;

        const VisitorParams *params = nullptr;

        ClangAstVisitor_CollectKnownTypes(clang::ASTContext &ctx, clang::CompilerInstance &ci, const VisitorParams &params)
            : ctx(&ctx), ci(&ci),
            printing_policies(ctx.getPrintingPolicy()),
            params(&params)
        {}


        // Wrap the non-member function for a nicer call syntax.
        [[nodiscard]] std::string GetCanonicalTypeName(const clang::QualType &type, clang::PrintingPolicy PrintingPolicies::* policy = &PrintingPolicies::normal)
        {
            return mrbind::GetCanonicalTypeName(type, *ci, *params, printing_policies.*policy, false);
        }


        // Visit template specializations almost as if they were normal code.
        bool shouldVisitTemplateInstantiations() const // CRTP override
        {
            return true;
        }


        // Note, this is not a CRTP override, and here we do return false when refusing to visit the class.
        bool ProcessRecord(clang::RecordDecl *decl)
        {
            LogScope log(*params, [&]{return "Class in initial pass, at " + decl->getLocation().printToString(ci->getSourceManager());});

            if (ShouldRejectRecord(*decl, *ctx, *params, printing_policies))
            {
                params->nonrejected_class_stack.push_back(nullptr);
                return false;
            }

            log.Update("Confirmed");

            // Register the `mrbind::preferred_name` attribute, if any, in the global map.
            // Since it won't be used on (non-full-specialized) templates anyway, it's fine to do it here, before instantiating all templates.
            if (auto opt = GetPreferredNameFromCustomAttribute(*decl))
            {
                #if CLANG_VERSION_MAJOR >= 22
                std::string original_name = GetCanonicalTypeName(ctx->getCanonicalTagType(decl));
                #else
                std::string original_name = GetCanonicalTypeName(ctx->getRecordType(decl));
                #endif
                if (!params->custom_preferred_names.try_emplace(std::move(original_name), ParseQualifiedNameWithCppdecl(*opt)).second) // The string `original_name` is not moved on failure, so we can use it below when generating the error message.
                    throw std::logic_error("Internal error: Duplicate parsed class name in the input: `" + original_name + "` (when constructing the mapping to the custom preferred name `" + *opt + "`.");
            }

            decl->setCompleteDefinitionRequired(true);

            params->nonrejected_class_stack.push_back((ClassEntity *)sizeof(ClassEntity)); // Push some non-zero pointer to allow boolean testing.

            return true;
        }

        void FinishRecordEvenIfRejected(clang::RecordDecl *decl)
        {
            (void)decl;
            params->nonrejected_class_stack.pop_back();
        }

        bool TraverseRecordDecl(clang::RecordDecl *decl) // CRTP override
        {
            bool ret = true;
            if (ProcessRecord(decl))
                ret = Base::TraverseRecordDecl(decl);
            FinishRecordEvenIfRejected(decl);
            return ret;
        }

        bool TraverseCXXRecordDecl(clang::CXXRecordDecl *decl) // CRTP override
        {
            // Unlike `Visit...`, `Traverse...` only handles exact matches, so we need this in addition to `TraverseRecordDecl()`
            //   to process classes (including structs in C++ mode).

            bool ret = true;
            if (ProcessRecord(decl))
                ret = Base::TraverseCXXRecordDecl(decl);
            FinishRecordEvenIfRejected(decl);
            return ret;
        }

        bool TraverseClassTemplateSpecializationDecl(clang::ClassTemplateSpecializationDecl *decl)
        {
            // Unlike `Visit...`, `Traverse...` only handles exact matches, so we need this in addition to `TraverseRecordDecl()`
            //   to process class template specializations.
            // There's also a `...PartialSpecializationDecl` version, which we don't care about.

            bool ret = true;
            if (ProcessRecord(decl))
                ret = Base::TraverseClassTemplateSpecializationDecl(decl);
            FinishRecordEvenIfRejected(decl);
            return ret;
        }

        bool VisitEnumDecl(clang::EnumDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Enum in initial pass, at " + decl->getLocation().printToString(ci->getSourceManager());});

            if (ShouldRejectEnum(*decl, *ctx, *params, printing_policies))
                return true;

            log.Update("Confirmed");

            // This rejects non-templates.
            if (auto pat = decl->getTemplateInstantiationPattern())
            {
                // This rejects templates that are declared but not defined.
                if (pat->isCompleteDefinition())
                    decl->setCompleteDefinitionRequired(true);
            }

            return true;
        }

        bool TraverseNamespaceDecl(clang::NamespaceDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Namespace in initial pass, at " + decl->getLocation().printToString(ci->getSourceManager());});

            bool reject = ShouldRejectDeclaration(*decl, *ctx, *params, printing_policies);
            if (!reject)
                log.Update("Confirmed");

            params->rejected_namespace_stack.push_back(reject);
            bool ret = Base::TraverseNamespaceDecl(decl);
            params->rejected_namespace_stack.pop_back();

            return ret;
        }
    };

    // Instantiates templates referred to by typedefs.
    struct ClangAstVisitor_InstTypesAndCollectNewTypes : clang::RecursiveASTVisitor<ClangAstVisitor_InstTypesAndCollectNewTypes>
    {
        using Base = clang::RecursiveASTVisitor<ClangAstVisitor_InstTypesAndCollectNewTypes>;

        clang::ASTContext *ctx = nullptr;
        clang::CompilerInstance *ci = nullptr;

        PrintingPolicies printing_policies;

        const VisitorParams *params = nullptr;

        // We set this to true when we instantiate something or find a new type.
        bool need_another_iteration = false;

        ClangAstVisitor_InstTypesAndCollectNewTypes(clang::ASTContext &ctx, clang::CompilerInstance &ci, const VisitorParams &params)
            : ctx(&ctx), ci(&ci),
            printing_policies(ctx.getPrintingPolicy()),
            params(&params)
        {}

        // Visit template specializations almost as if they were normal code.
        bool shouldVisitTemplateInstantiations() const // CRTP override
        {
            return true;
        }

        bool VisitFunctionDecl(clang::FunctionDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Function in instantiation pass, at " + decl->getLocation().printToString(ci->getSourceManager());});

            if (ShouldRejectFunction(*decl, *ctx, *ci, *params, printing_policies))
                return true;

            log.Update("Confirmed");

            // Among other things, we visit the function declarations to instantiate their default arguments,
            //   which apparently doesn't happen otherwise. This is only needed for free function templates.
            // Something else already instantiates them for the class member functions.

            // For each parameter...
            for (clang::ParmVarDecl *p : decl->parameters())
            {
                // Instantiate the default arguments and the underlying parameter types.
                if (p->hasUninstantiatedDefaultArg())
                {
                    ci->getSema().InstantiateDefaultArgument(decl->getSourceRange().getBegin(), decl, p);
                    need_another_iteration = true; // Do we need this? Better be safe.
                }

                // Mark the parameter type.
                if (MarkMentionedSpecializations(*params, p->getType()))
                    need_another_iteration = true;
                GetUnderlyingClassOrEnumType(*ci, p->getType(), [&](clang::TagDecl *subdecl)
                {
                    if (!subdecl->isCompleteDefinitionRequired())
                    {
                        subdecl->setCompleteDefinitionRequired(true);
                        need_another_iteration = true;
                    }
                });
            }

            // Deduce the return type if it's `auto`.
            if (InstantiateReturnTypeIfNeeded(*ci, *decl))
                need_another_iteration = true;

            // Mark the return type.
            if (MarkMentionedSpecializations(*params, decl->getReturnType()))
                need_another_iteration = true;
            GetUnderlyingClassOrEnumType(*ci, decl->getReturnType(), [&](clang::TagDecl *subdecl)
            {
                if (!subdecl->isCompleteDefinitionRequired())
                {
                    subdecl->setCompleteDefinitionRequired(true);
                    need_another_iteration = true;
                }
            });

            return true;
        }

        bool VisitTypedefNameDecl(clang::TypedefNameDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Typedef in instantiation pass, at " + decl->getLocation().printToString(ci->getSourceManager());});

            if (ShouldRejectTypedef(*decl, *ctx, *params, printing_policies, nullptr))
                return true;

            if (params->rejected_namespace_stack.back())
                return true; // The namespace is rejected, don't instantiate things here.

            log.Update("Confirmed");

            // Mark the target.
            if (MarkMentionedSpecializations(*params, decl->getUnderlyingType()))
                need_another_iteration = true;
            GetUnderlyingClassOrEnumType(*ci, decl->getUnderlyingType(), [&](clang::TagDecl *subdecl)
            {
                if (!subdecl->isCompleteDefinitionRequired())
                {
                    subdecl->setCompleteDefinitionRequired(true);
                    need_another_iteration = true;
                }
            });

            return true;
        }

        bool VisitEnumDecl(clang::EnumDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Enum in instantiation pass, at " + decl->getLocation().printToString(ci->getSourceManager());});

            if (ShouldRejectEnum(*decl, *ctx, *params, printing_policies))
                return true;

            log.Update("Cofirmed");

            // This rejects non-templates.
            if (auto pat = decl->getTemplateInstantiationPattern())
            {
                if (
                    // Make sure we're not already instantiated. Not checking this leads to weird behavior (duplicate enumerators in the output).
                    !decl->getDefinition() &&
                    // This rejects templates that are declared but not defined.
                    pat->isCompleteDefinition() &&
                    // This rejects templates that WE don't want to instantiate, because they were visited for a useless reason,
                    //   such as being return types of SFINAE-rejected functions.
                    decl->isCompleteDefinitionRequired()
                )
                {
                    // TODO should we rewrite this using `RequireCompleteEnumDecl`? And a similar thing exists for classes.
                    ci->getSema().InstantiateEnum(decl->getSourceRange().getBegin(), decl, pat, ci->getSema().getTemplateInstantiationArgs(decl), clang::TSK_ImplicitInstantiation);
                    // DO NOT ask for another iteration, because instantiating this shouldn't give us any new types?
                    // need_another_iteration = true;
                }
            }

            return true;
        }

        // Note, this is not a CRTP override, and here we do return false when refusing to visit the class.
        bool ProcessRecord(clang::RecordDecl *decl)
        {
            LogScope log(*params, [&]{return "Class in instantiation pass, at " + decl->getLocation().printToString(ci->getSourceManager());});

            if (ShouldRejectRecord(*decl, *ctx, *params, printing_policies))
            {
                params->nonrejected_class_stack.push_back(nullptr);
                return false;
            }

            // Nothing mentions this yet. If something does later, we'll do another iteration.
            if (IsUnmentionedSpecialization(*decl, *params))
            {
                params->nonrejected_class_stack.push_back(nullptr);
                return false;
            }

            if (
                // If nobody asked for this class to be instantiated, reject it. Unless...
                !decl->isCompleteDefinitionRequired() &&
                // If we're inside a class that we're instantiating, allow it anyway.
                !(!params->nonrejected_class_stack.empty() && bool(params->nonrejected_class_stack.back()))
            )
            {
                params->nonrejected_class_stack.push_back(nullptr);
                return false;
            }

            log.Update("Confirmed");

            params->nonrejected_class_stack.push_back((ClassEntity *)sizeof(ClassEntity)); // Push some non-zero pointer to allow boolean testing.

            // This can be false at this point only if we're a member class, and the parent class is marked as having its definition required.
            decl->setCompleteDefinitionRequired(true);

            // Instantiate this class.
            if (auto cxxdecl = llvm::dyn_cast<clang::CXXRecordDecl>(decl))
            {
                if (TryInstantiateClass(*ci, *cxxdecl, decl->getSourceRange().getBegin()))
                    need_another_iteration = true;
            }

            // Mark the bases.
            if (auto cxxdecl = llvm::dyn_cast<clang::CXXRecordDecl>(decl); cxxdecl && cxxdecl->hasDefinition())
            {
                for (const clang::CXXBaseSpecifier &base : cxxdecl->bases())
                {
                    if (base.getAccessSpecifier() != clang::AS_public)
                        continue; // Reject non-public bases.

                    if (ShouldRejectMentionsOfType(base.getType(), *ci, *params, printing_policies))
                        continue; // In the base skip list.

                    if (MarkMentionedSpecializations(*params, base.getType()))
                        need_another_iteration = true;
                }
            }

            auto TryMarkField = [&](const clang::FieldDecl *field)
            {
                if (ShouldRejectRecordField(*field, *ci, *params, printing_policies))
                    return;

                if (MarkMentionedSpecializations(*params, field->getType()))
                    need_another_iteration = true;
                GetUnderlyingClassOrEnumType(*ci, field->getType(), [&](clang::TagDecl *subdecl)
                {
                    if (!subdecl->isCompleteDefinitionRequired())
                    {
                        subdecl->setCompleteDefinitionRequired(true);
                        need_another_iteration = true;
                    }
                });
            };

            auto TryMarkStaticVariable = [&](const clang::VarDecl *var)
            {
                if (ShouldRejectRecordStaticDataMember(*var, *ci, *params, printing_policies))
                    return;

                if (MarkMentionedSpecializations(*params, var->getType()))
                    need_another_iteration = true;
                GetUnderlyingClassOrEnumType(*ci, var->getType(), [&](clang::TagDecl *subdecl)
                {
                    if (!subdecl->isCompleteDefinitionRequired())
                    {
                        subdecl->setCompleteDefinitionRequired(true);
                        need_another_iteration = true;
                    }
                });
            };

            // Mark non-static data members as needing instantiation.
            // Normally they get instantiated automatically, but not if they are e.g. pointers.
            for (const clang::FieldDecl *field : decl->fields())
                TryMarkField(field);

            { // Same for static data members.
                clang::DeclContext::specific_decl_iterator<clang::VarDecl> iter(decl->decls_begin());
                for (const clang::VarDecl *var : llvm::iterator_range(iter, decltype(iter){}))
                    TryMarkStaticVariable(var);
            }

            { // Same for the members imported with `using`. We can't rely on visiting the base class itself, because it can be e.g. private.
                // This should accept the same things as the similar loop in `ClangAstVisitor_Final`.
                clang::DeclContext::specific_decl_iterator<clang::UsingShadowDecl> iter(decl->decls_begin());
                for (const clang::UsingShadowDecl *shadow : llvm::iterator_range(iter, decltype(iter){}))
                {
                    auto target = shadow->getTargetDecl();

                    if (auto base_record = llvm::dyn_cast<clang::RecordDecl>(target->getDeclContext()))
                    {
                        #if CLANG_VERSION_MAJOR >= 22
                        if (ShouldRejectMentionsOfType(ctx->getCanonicalTagType(base_record), *ci, *params, printing_policies))
                            continue;
                        #else
                        if (ShouldRejectMentionsOfType(ctx->getRecordType(base_record), *ci, *params, printing_policies))
                            continue;
                        #endif
                    }

                    if (auto *elem = llvm::dyn_cast<clang::CXXConstructorDecl>(target))
                    {
                        if (!elem->isCopyOrMoveConstructor())
                            VisitFunctionDecl(elem);
                        continue;
                    }

                    // Everything other than constructors is hidden behind a flag.
                    if (!params->copy_inherited_members)
                        continue;

                    if (auto *elem = llvm::dyn_cast<clang::CXXMethodDecl>(target))
                    {
                        if (!elem->isCopyAssignmentOperator() && !elem->isMoveAssignmentOperator())
                            VisitFunctionDecl(elem);
                    }
                    else if (auto *elem = llvm::dyn_cast<clang::VarDecl>(target))
                    {
                        TryMarkStaticVariable(elem);
                    }
                    else if (auto *elem = llvm::dyn_cast<clang::FieldDecl>(target))
                    {
                        TryMarkField(elem);
                    }
                }
            }

            return true;
        }

        void FinishRecordEvenIfRejected(clang::RecordDecl *decl)
        {
            (void)decl;
            params->nonrejected_class_stack.pop_back();
        }

        bool TraverseRecordDecl(clang::RecordDecl *decl) // CRTP override
        {
            bool ret = true;
            if (ProcessRecord(decl))
                ret = Base::TraverseRecordDecl(decl);
            FinishRecordEvenIfRejected(decl);
            return ret;
        }

        bool TraverseCXXRecordDecl(clang::CXXRecordDecl *decl) // CRTP override
        {
            // Unlike `Visit...`, `Traverse...` only handles exact matches, so we need this in addition to `TraverseRecordDecl()`
            //   to process classes (including structs in C++ mode).

            bool ret = true;
            if (ProcessRecord(decl))
                ret = Base::TraverseCXXRecordDecl(decl);
            FinishRecordEvenIfRejected(decl);
            return ret;
        }

        bool TraverseClassTemplateSpecializationDecl(clang::ClassTemplateSpecializationDecl *decl)
        {
            // Unlike `Visit...`, `Traverse...` only handles exact matches, so we need this in addition to `TraverseRecordDecl()`
            //   to process class template specializations.
            // There's also a `...PartialSpecializationDecl` version, which we don't care about.

            bool ret = true;
            if (ProcessRecord(decl))
                ret = Base::TraverseClassTemplateSpecializationDecl(decl);
            FinishRecordEvenIfRejected(decl);
            return ret;
        }

        bool TraverseNamespaceDecl(clang::NamespaceDecl *decl) // CRTP override
        {
            LogScope log(*params, [&]{return "Namespace in instantiation pass, at " + decl->getLocation().printToString(ci->getSourceManager());});

            bool reject = ShouldRejectDeclaration(*decl, *ctx, *params, printing_policies);
            if (!reject)
                log.Update("Confirmed");

            params->rejected_namespace_stack.push_back(reject);
            bool ret = Base::TraverseNamespaceDecl(decl);
            params->rejected_namespace_stack.pop_back();

            return ret;
        }
    };

    ClangAstConsumer::ClangAstConsumer(std::string input_filename, clang::CompilerInstance &ci, const VisitorParams &params)
        : input_filename(std::move(input_filename)), ci(&ci), params(&params)
    {}

    void ClangAstConsumer::HandleTranslationUnit(clang::ASTContext &ctx)
    {
        params->parsed_result.original_file = input_filename;

        { // Dump the headers from the .cpp file.
            llvm::raw_string_ostream ss(params->parsed_result.impl_file_preprocessor_directives);

            params->parsed_result.guessed_impl_file = PpDirDumper::GuessImplementationFileName(input_filename);
            PpDirDumper::DumpResult result = PpDirDumper::DumpPreprocessorDirectivesFromFile(params->parsed_result.guessed_impl_file, ss);
            switch (result)
            {
              case PpDirDumper::DumpResult::ok:
                // Nothing.
                break;
              case PpDirDumper::DumpResult::filename_not_specified:
                ss << "// Unable to guess the implementation file name from the input file name.\n";
                break;
              case PpDirDumper::DumpResult::no_such_file:
                ss << "// Implementation file doesn't exist: " << params->parsed_result.guessed_impl_file << '\n';
                break;
              case PpDirDumper::DumpResult::no_pp_directives:
                ss << "// Implementation file doesn't contain preprocessing directives: " << params->parsed_result.guessed_impl_file << '\n';
                break;
            }
        }

        params->rejected_namespace_stack.push_back(params->blacklisted_entities.Contains("::"));

        auto VerifyStacks = [&]
        {
            if (params->rejected_namespace_stack.size() != 1)
                throw std::logic_error("Internal error: The visitor didn't clean the namespace stack after itself.");
            if (!params->nonrejected_class_stack.empty())
                throw std::logic_error("Internal error: The visitor didn't clean the class stack after itself.");
        };
        VerifyStacks();

        { // Collect the initial set of target types.
            LogScope log(*params, "Collecting the initial set of target types");

            ClangAstVisitor_CollectKnownTypes vis(ctx, *ci, *params);
            vis.TraverseDecl(ctx.getTranslationUnitDecl());
            VerifyStacks();

            // Once we're done fiilling the preferred names map, we can enable this.
            params->canonincalization_respects_custom_preferred_names = true;
        }

        { // Instantiate templates.
            LogScope log(*params, "Instantiating templates");

            for (int i = 0;; i++)
            {
                if (i == 1000)
                    throw std::runtime_error("Too many template instantiation iterations!");

                LogScope log(*params, [&]{return "Instantiating templates, iteration " + std::to_string(i);});

                ClangAstVisitor_InstTypesAndCollectNewTypes vis(ctx, *ci, *params);
                vis.TraverseDecl(ctx.getTranslationUnitDecl());
                VerifyStacks();
                if (!vis.need_another_iteration)
                {
                    if (i > 1)
                        llvm::errs() << "mrbind: Used " << i+1 << " iterations to instantiate all templates.\n";
                    break;
                }
            }
        }

        { // Gather the bulk of the information.
            LogScope log(*params, "Performing the final AST visit");

            ClangAstVisitor_Final vis(ctx, *ci, *params);
            vis.TraverseDecl(ctx.getTranslationUnitDecl());
            VerifyStacks();
        }

        params->rejected_namespace_stack.pop_back();

        // Optionally copy the inherited members into the derived classes.
        // We need to do it here, before sorting the members.
        if (params->copy_inherited_members)
            CopyInheritedMembers(params->parsed_result);

        // Optionally insert rewritten comparisons.
        if (params->rewrite_comparisons)
            RewriteComparisons(params->parsed_result);

        // Sort the class members.
        // We sometimes seem to get a different order of the implicit members on different platforms.
        // We could make the sorting optional and put it behind a flag, but for now I don't see a reason why one would want to disable it.
        {
            auto SortContainer = [](auto &lambda, EntityContainer &cont) -> void
            {
                if (ClassEntity *cl = dynamic_cast<ClassEntity *>(&cont))
                {
                    // Using stable sorting!
                    // The entire point of this is to get something stable across platforms, so the sorting has to be stable as well.
                    std::stable_sort(
                        cl->members.begin(),
                        cl->members.end(),
                        [](const ClassMemberVariant &a, const ClassMemberVariant &b)
                        {
                            // Our only goal here is to sort the special member functions, since those seem to be the only things that are emitted
                            //   in a platform-dependent order.
                            // But to get to those, we first do some additional sorting just in case.

                            // First sort by type.
                            if (auto d = std::ptrdiff_t(a.index()) - std::ptrdiff_t(b.index()))
                                return d < 0;

                            // Sort constructors by their special kind.
                            if (auto a_elem = std::get_if<ClassCtor>(&a))
                            {
                                const auto &b_elem = std::get<ClassCtor>(b);

                                // A true default constructor goes first. (As opposed to those with default arguments.)
                                if (auto d = (a_elem->params.size() == 0) - (b_elem.params.size() == 0))
                                    return d > 0;

                                // Then any "untrue" default constructors with default arguments.
                                if (auto d = a_elem->IsCallableWithNumArgs(0) - b_elem.IsCallableWithNumArgs(0))
                                    return d > 0;

                                // Copy constructors?
                                if (auto d = (a_elem->kind == CopyMoveKind::copy) - (b_elem.kind == CopyMoveKind::copy))
                                    return d > 0;

                                // Move constructors?
                                if (auto d = (a_elem->kind == CopyMoveKind::move) - (b_elem.kind == CopyMoveKind::move))
                                    return d > 0;
                            }
                            // Sort assignment operators before other member functions.
                            if (auto a_elem = std::get_if<ClassMethod>(&a))
                            {
                                const auto &b_elem = std::get<ClassMethod>(b);

                                // Copy assignment?
                                if (auto d = (a_elem->assignment_kind == CopyMoveKind::copy) - (b_elem.assignment_kind == CopyMoveKind::copy))
                                    return d > 0;

                                // Move assignment?
                                if (auto d = (a_elem->assignment_kind == CopyMoveKind::move) - (b_elem.assignment_kind == CopyMoveKind::move))
                                    return d > 0;

                                // By-value assignment?
                                if (auto d = (a_elem->assignment_kind == CopyMoveKind::by_value_assignment) - (b_elem.assignment_kind == CopyMoveKind::by_value_assignment))
                                    return d > 0;
                            }

                            return false; // Whatever;
                        }
                    );
                }

                // Recurse.
                for (auto &elem : cont.nested)
                {
                    std::visit(
                        [&]<typename T>(T &typed_elem)
                        {
                            if constexpr (std::is_base_of_v<EntityContainer, T>)
                                lambda(lambda, typed_elem);
                        },
                        *elem.variant
                    );

                }
            };
            SortContainer(SortContainer, params->parsed_result.entities);
        }

        { // Remove identities from the "alt type spellings".
            // We intentionally don't remove the empty lists after erasure, because we use this map to know all types we need to bind.
            for (auto &inner : params->parsed_result.type_info)
            {
                for (auto &[type, info] : inner.second)
                    info.alt_spellings.erase(type);
            }
        }

        { // Remove the spellings with the `poisoned` bool set.
            // I intentionally don't remove the empty lists after erasure, but I'm not sure if can even in this case at all.
            // And if it can, not sure if the empty lists should be erased or not.
            for (auto &inner : params->parsed_result.type_info)
            {
                for (auto &info : inner.second)
                {
                    std::erase_if(info.second.alt_spellings, [](const auto &elem)
                    {
                        return elem.second.poisoned;
                    });
                }
            }
        }

        { // Remove types that don't have any "uses" bits set. This can happen if they were poisoned by poisonous typedefs and weren't used elsewhere.
            std::erase_if(
                params->parsed_result.type_info,
                [](const std::pair<const std::string, std::map<std::string, TypeInformation, std::less<>>> &p)
                {
                    if (p.second.size() != 1)
                        throw std::logic_error("Expected exactly one subtype at this point.");
                    return p.second.begin()->second.uses == TypeUses{};
                }
            );
        }

        // Combine together similar types, if needed.
        if (bool(params->adjust_type_name_flags))
        {
            CombineSimilarTypes(params->parsed_result, params->enable_cppdecl_processing ? MakeAdjustTypeNameFunc(params->adjust_type_name_flags) : MakeAdjustTypeNameFuncLegacyWithoutCppdecl(params->adjust_type_name_flags));
        }

        { // Emit the information about built-in types. This is independent from everything else.
            // Integral types:

            // Whether to adjust the `[u]int64_t` types to point to `size_t` and `ptrdiff_t` instead.
            // Currently the C parser doesn't even care about this, but it's still a good idea to emit "correct" (if you can say that) information
            //   in the platform description.
            const bool uint64_typedef_is_size_t = (params->canonicalize_to_fixed_size_typedefs || params->canonicalize_64_to_fixed_size_typedefs) && params->only_canonicalize_size_t_to_uint64_t;

            struct IntEntry
            {
                // Need our own names, since `TargetInfo::getTypeName()` uses a slightly different format.
                // E.g. it uses `long unsigned int`, but we want `unsigned long` (not only do we skip `int`, but also put `unsigned` before `long`).
                std::string_view name;

                bool is_typedef = false;
                bool is_size_type = false;

                clang::TargetInfo::IntType type;
            };

            for (IntEntry e : std::array{
                IntEntry{.name = "char",               .type = ci->getLangOpts().CharIsSigned ? clang::TargetInfo::IntType::SignedChar : clang::TargetInfo::IntType::UnsignedChar},
                IntEntry{.name = "signed char",        .type = clang::TargetInfo::IntType::SignedChar},
                IntEntry{.name = "unsigned char",      .type = clang::TargetInfo::IntType::UnsignedChar},
                IntEntry{.name = "short",              .type = clang::TargetInfo::IntType::SignedShort},
                IntEntry{.name = "unsigned short",     .type = clang::TargetInfo::IntType::UnsignedShort},
                IntEntry{.name = "int",                .type = clang::TargetInfo::IntType::SignedInt},
                IntEntry{.name = "unsigned int",       .type = clang::TargetInfo::IntType::UnsignedInt},
                IntEntry{.name = "long",               .type = clang::TargetInfo::IntType::SignedLong},
                IntEntry{.name = "unsigned long",      .type = clang::TargetInfo::IntType::UnsignedLong},
                IntEntry{.name = "long long",          .type = clang::TargetInfo::IntType::SignedLongLong},
                IntEntry{.name = "unsigned long long", .type = clang::TargetInfo::IntType::UnsignedLongLong},
                // Here `getTarget()` doesn't have consistent functions for different types.
                // And we can't use `getIntTypeByWidth()` for everything, because sometimes that's an ambiguity, and it would select the wrong thing.
                IntEntry{.name = "int8_t",             .is_typedef = true, .type = ci->getTarget().getIntTypeByWidth(8, true)},
                IntEntry{.name = "uint8_t",            .is_typedef = true, .type = ci->getTarget().getIntTypeByWidth(8, false)},
                IntEntry{.name = "int16_t",            .is_typedef = true, .type = ci->getTarget().getInt16Type()},
                IntEntry{.name = "uint16_t",           .is_typedef = true, .type = ci->getTarget().getUInt16Type()},
                IntEntry{.name = "int32_t",            .is_typedef = true, .type = ci->getTarget().getIntTypeByWidth(32, true)},
                IntEntry{.name = "uint32_t",           .is_typedef = true, .type = ci->getTarget().getIntTypeByWidth(32, false)},
                IntEntry{.name = "int64_t",            .is_typedef = true, .type = uint64_typedef_is_size_t ? ci->getTarget().getSignedSizeType() : ci->getTarget().getInt64Type()},
                IntEntry{.name = "uint64_t",           .is_typedef = true, .type = uint64_typedef_is_size_t ? ci->getTarget().getSizeType()       : ci->getTarget().getCorrespondingUnsignedType(ci->getTarget().getInt64Type())},
                IntEntry{.name = "ptrdiff_t",          .is_typedef = true, .is_size_type = true, .type = ci->getTarget().getSignedSizeType()}, // There's also `getPtrDiffType(address_space)`, but it should be the same thing.
                IntEntry{.name = "size_t",             .is_typedef = true, .is_size_type = true, .type = ci->getTarget().getSizeType()},
            })
            {
                params->parsed_result.platform_info.primitive_types.try_emplace(
                    std::string(e.name),
                    PrimitiveTypeInfo{
                        .type_size      = DivideByByteSize(ci->getTarget().getTypeWidth(e.type)),
                        .type_alignment = DivideByByteSize(ci->getTarget().getTypeAlign(e.type)),
                        .typedef_for    =
                            !e.is_typedef ? std::nullopt : std::optional(
                                e.type == clang::TargetInfo::IntType::SignedChar ? "signed char" :
                                e.type == clang::TargetInfo::IntType::UnsignedChar ? "unsigned char" :
                                e.type == clang::TargetInfo::IntType::SignedShort ? "short" :
                                e.type == clang::TargetInfo::IntType::UnsignedShort ? "unsigned short" :
                                e.type == clang::TargetInfo::IntType::SignedInt ? "int" :
                                e.type == clang::TargetInfo::IntType::UnsignedInt ? "unsigned int" :
                                e.type == clang::TargetInfo::IntType::SignedLong ? "long" :
                                e.type == clang::TargetInfo::IntType::UnsignedLong ? "unsigned long" :
                                e.type == clang::TargetInfo::IntType::SignedLongLong ? "long long" :
                                e.type == clang::TargetInfo::IntType::UnsignedLongLong ? "unsigned long long" :
                                throw std::runtime_error("The standard typedef `" + std::string(e.name) + "` expands to some weird type.")
                            ),
                        .kind           = ci->getTarget().isTypeSigned(e.type) ? PrimitiveTypeInfo::Kind::signed_integral : PrimitiveTypeInfo::Kind::unsigned_integral,
                        .is_size_type   = e.is_size_type,
                    }
                );
            }

            // Floating-point types:

            params->parsed_result.platform_info.primitive_types.try_emplace(
                "float",
                PrimitiveTypeInfo{
                    .type_size      = DivideByByteSize(ci->getTarget().getFloatWidth()),
                    .type_alignment = DivideByByteSize(ci->getTarget().getFloatAlign()),
                    .kind           = PrimitiveTypeInfo::Kind::floating_point,
                }
            );
            params->parsed_result.platform_info.primitive_types.try_emplace(
                "double",
                PrimitiveTypeInfo{
                    .type_size      = DivideByByteSize(ci->getTarget().getDoubleWidth()),
                    .type_alignment = DivideByByteSize(ci->getTarget().getDoubleAlign()),
                    .kind           = PrimitiveTypeInfo::Kind::floating_point,
                }
            );
            params->parsed_result.platform_info.primitive_types.try_emplace(
                "long double",
                PrimitiveTypeInfo{
                    .type_size      = DivideByByteSize(ci->getTarget().getLongDoubleWidth()),
                    .type_alignment = DivideByByteSize(ci->getTarget().getLongDoubleAlign()),
                    .kind           = PrimitiveTypeInfo::Kind::floating_point,
                }
            );

            // Also add the bool.
            params->parsed_result.platform_info.primitive_types.try_emplace(
                "bool",
                PrimitiveTypeInfo{
                    .type_size      = DivideByByteSize(ci->getTarget().getBoolWidth()),
                    .type_alignment = DivideByByteSize(ci->getTarget().getBoolAlign()),
                    .kind           = PrimitiveTypeInfo::Kind::boolean,
                }
            );

            // Pointers:
            params->parsed_result.platform_info.pointer_size = DivideByByteSize(ci->getTarget().PointerWidth);
            params->parsed_result.platform_info.pointer_alignment = DivideByByteSize(ci->getTarget().PointerAlign);

            // Other stuff:

            // I thought this was fixed in Clang 22. The situation has improved in some cases (at least enum members are fully qualified now),
            //   but namespace-scoped variables are still unqualified in the output.
            // Oh well. We try to fix this ourselves!
            params->parsed_result.platform_info.default_arguments_need_using_namespace = params->default_args_mode != VisitorParams::DefaultArgsMode::fix;
            // params->parsed_result.platform_info.default_arguments_need_using_namespace = CLANG_VERSION_MAJOR < 22;
        }

        // Multiplex the output between several files, if needed.
        std::vector<ParsedFile> multiplexed_data = MultiplexData(std::move(params->parsed_result), params->output_filenames.size());

        // Write the output.
        for (std::size_t i = 0; i < multiplexed_data.size(); i++)
        {
            std::ostream *out = nullptr;
            std::ofstream out_file;

            if (params->output_filenames.at(i) == "-")
            {
                out = &std::cout;
            }
            else
            {
                out = &out_file;
                out_file.open(MakePath(params->output_filenames.at(i))); // Intentionally not passing `noreplace`.
                if (!out_file)
                    throw std::runtime_error("Unable to open output file: `" + params->output_filenames.at(i) + "`.");
            }

            switch (params->output_format)
            {
              case OutputFormat::json:
                mrbind::ParsedFileToJson(multiplexed_data[i], *out);
                break;
              case OutputFormat::macros:
                mrbind::ParsedFileToMacros(multiplexed_data[i], *out, params->enable_cppdecl_processing, params->macros_use_pretty_types);
                break;
            }

            if (!out)
                throw std::runtime_error("Write error to output file: `" + params->output_filenames.at(i) + "`.");
        }
    }

    ClangFrontendAction::ClangFrontendAction(const VisitorParams &params) : params(&params) {}

    std::unique_ptr<clang::ASTConsumer> ClangFrontendAction::CreateASTConsumer(clang::CompilerInstance &CI, llvm::StringRef InFile)
    {
        (void)InFile;
        return std::make_unique<ClangAstConsumer>(std::string(InFile), CI, *params);
    }

    std::unique_ptr<clang::FrontendAction> ClangFrontendActionFactory::create()
    {
        return std::make_unique<ClangFrontendAction>(*params);
    }

    ClangAdjustedCompilationDatabase::ClangAdjustedCompilationDatabase(clang::tooling::CompilationDatabase &underlying, bool remove_pch_flags)
        : underlying(&underlying), remove_pch_flags(remove_pch_flags)
    {}

    void ClangAdjustedCompilationDatabase::AdjustCommand(clang::tooling::CompileCommand &command) const
    {
        auto RemoveFlags = [&](const auto &... patterns)
        {
            auto iter = command.CommandLine.begin();

            std::array<std::regex, sizeof...(patterns)> pattern_regexes = {std::regex(patterns)...};

            while (true)
            {
                iter = std::search(command.CommandLine.begin(), command.CommandLine.end(), pattern_regexes.begin(), pattern_regexes.end(),
                    [](const std::string &a, const std::regex &b)
                    {
                        return std::regex_match(a, b);
                    }
                );
                if (iter == command.CommandLine.end())
                    break;
                command.CommandLine.erase(iter, iter + std::ptrdiff_t(pattern_regexes.size()));
            }
        };

        // PCH inclusion, because their Clang version might not match.
        if (remove_pch_flags)
            RemoveFlags("-Xclang", "-include-pch", "-Xclang", ".*");
    }

    std::vector<clang::tooling::CompileCommand> ClangAdjustedCompilationDatabase::getCompileCommands(clang::StringRef FilePath) const
    {
        auto ret = underlying->getCompileCommands(FilePath);
        for (auto &elem : ret)
            AdjustCommand(elem);
        return ret;
    }

    std::vector<std::string> ClangAdjustedCompilationDatabase::getAllFiles() const
    {
        return underlying->getAllFiles();
    }

    std::vector<clang::tooling::CompileCommand> ClangAdjustedCompilationDatabase::getAllCompileCommands() const
    {
        auto ret = underlying->getAllCompileCommands();
        for (auto &elem : ret)
            AdjustCommand(elem);
        return ret;
    }
}

int main(int raw_argc, char **raw_argv)
{
    mrbind::SetErrorHandlers();

    mrbind::CommandLineArgsAsUtf8 utf8_args(raw_argc, raw_argv);

    { // Configure LLVM error reporting.
        // Change the "please report bug" message to not include the LLVM bug tracker URL, since it could be our bug instead.
        llvm::setBugReportMsg("Consider submitting a bug to https://github.com/MeshInspector/mrbind or directly to Clang if applicable");

        // Set LLVM error handler to print the stack on failure.
        llvm::sys::PrintStackTraceOnErrorSignal(utf8_args.argv[0]);
        // When `PrintStackTraceOnErrorSignal()` prints the stack, this inserts `argc` and `argv` into that stack.
        llvm::PrettyStackTraceProgram pretty_stack(utf8_args.argc, utf8_args.argv);
    }

    std::string dump_command_to_file;
    bool dump_command_with_null_separators = false;
    bool remove_pch_flags = false;

    mrbind::VisitorParams params;

    std::vector<const char *> clang_argv;
    { // Handle custom options in `utf8_args`, place the rest in `clang_argv`.
        mrbind::CommandLineParser args_parser;

        args_parser.help_banner =
            "Usage:\n"
            "  mrbind [mrbind_flags] [-- [clang_flags]]\n"
            "\n"
            "`[clang_flags]` are the usual compiler flags. They can be empty, which isn't the same thing as omitting `--` entirely.\n"
            "If no `--` is passed, the compiler flags are guessed from a `compile_commands.json`, which is usually not what you want.\n"
            "\n"
            "`[mrbind_flags]` are:\n";

        clang_argv.reserve(std::size_t(utf8_args.argc + 1));
        if (utf8_args.argc >= 1)
            clang_argv.push_back(utf8_args.argv[0]);

        args_parser.on_unknown_flag = [&, ret = false](const char *flag) mutable
        {
            if (ret)
            {
                clang_argv.push_back(flag);
                return true;
            }

            if (std::string_view(flag) == "--")
                ret = true;

            clang_argv.push_back(flag);
            return ret;
        };


        { // Register flags.
            args_parser.AddFlag("--verbose", {
                .desc = "Print more logs.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.verbose = true;
                },
            });

            args_parser.AddFlag("-o", {
                .allow_repeat = true,
                .arg_names = {"output.cpp"},
                .desc = "Redirect the output to a file. Specifying this flag multiple times multiplexes the output between several files.",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    params.output_filenames.emplace_back(args.front());
                },
            });

            args_parser.AddFlag("--format", {
                .arg_names = {"F"},
                .desc = "The output format, either `json` (default) or `macros`.",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    if (args.front() == "json")
                        params.output_format = mrbind::OutputFormat::json;
                    else if (args.front() == "macros")
                        params.output_format = mrbind::OutputFormat::macros;
                    else
                        throw std::runtime_error("Unknown output format: `" + std::string(args.front()) + "`.");
                },
            });

            args_parser.AddFlag("--ignore", {
                .allow_repeat = true,
                .arg_names = {"T"},
                .desc =
                    "Don't emit bindings for a specific entity. "
                    "Use the flag several times to ban several entities. "
                    "Use a fully qualified name. The final template arguments can be omitted, then any arguments match. "
                    "Use `::` to reject the global namespace. "
                    "Enclose in slashes to match a regex. "
                    "Also note that you can annotate declarations that you want to ignore with `[[clang::annotate(\"mrbind::ignore\")]]`.",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    params.blacklisted_entities.Insert(std::string(args.front()));
                },
            });

            args_parser.AddFlag("--allow", {
                .allow_repeat = true,
                .arg_names = {"T"},
                .desc = "Unban a subentity of something that was banned with `--ignore`. Same syntax.",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    params.whitelisted_entities.Insert(std::string(args.front()));
                },
            });

            args_parser.AddFlag("--skip-mentions-of", {
                .allow_repeat = true,
                .arg_names = {"T"},
                .desc = "Skip any data members and bases of type `T`, and any functions that have type `T` either as the return type or as a parameter type. `T` must be cvref-unqualified, as those qualifiers are ignored automatically (unless `--no-cppdecl` is passed). Like in `--ignore`, the type can be enclosed in slashes to act as a regex. You might want to pass the same type to `--ignore` too. Unlike in `--ignore`, the template arguments can't be omitted, but a regex can be used to handle those.",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    params.blacklisted_mentioned_types.Insert(std::string(args.front()));
                },
            });

            args_parser.AddFlag("--canonicalize-to-fixed-size-typedefs", {
                .desc = "This helps produce cross-platform bindings. Canonicalize integer types to the standard fixed-width typedefs, instead of their normal spellings. If you use this, you shouldn't use `long` and `long long` directly in the interface, and should only use 64-bit wide standard typedefs in their place. Because otherwise you will get conflicts between different types of the same width (we refuse to canonicalize either `long` or `long long` depending on the platform to avoid errors). Additionally, to get sane results on Mac, the only 64-bit wide standard typedefs you can use are `[u]int64_t` (or alternatively enable `--canonicalize-size_t-to-uint64_t` and use `size_t` and `ptrdiff_t`, but then you must avoid `[u]int64_t.)",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.canonicalize_to_fixed_size_typedefs = true;
                },
            });

            args_parser.AddFlag("--canonicalize-64-to-fixed-size-typedefs", {
                .desc = "A subset of `--canonicalize-to-fixed-size-typedefs` that only acts on 64-bit wide types. Note that it only acts on either `[unsigned] long` or `[unsigned] long long` depending on the platform, depending on which one corresponds to the `[u]int64_t` typedef.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.canonicalize_64_to_fixed_size_typedefs = true;
                },
            });

            args_parser.AddFlag("--canonicalize-size_t-to-uint64_t", {
                .desc = "This only has effect if `--canonicalize-[64-]to-fixed-size-typedefs` is set (at least one of the two), and only if we're targeting Mac. On Mac, `uint64_t` and `size_t` are different types (`unsigned long long` and `unsigned long` respectively). If this is enabled, instead of canonicalizing `unsigned long` to `uint64_t`, we canonicalize `unsigned long long` to `uint64_t`. This allows you to use `size_t` and `ptrdiff_t` in the public interface, but means that you can no longer use the standard `[u]int64_t` typedefs in the interface.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.only_canonicalize_size_t_to_uint64_t = true;
                },
            });

            args_parser.AddFlag("--canonicalize-long-to-size_t", {
                .desc = "Canonicalize `[unsigned] long` to `size_t` and `ptrdiff_t`. This only makes sense on targets (which can be set with `--target`) where `size_t` and `ptrdiff_t` expands to `[unsigned] long`, but `int64_t` expands to `long long` and `int32_t` expands to `long`. Using those targets with this is one way to separate `size_t` from `int32_t` and `int64_t`. Known targets that work for this are Emscripten (`--target=wasm32-unknown-emscripten`) and Mac. You might also want to add `--canonicalize-64-to-fixed-size-typedefs`.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.canonicalize_long_to_size_t = true;
                },
            });

            args_parser.AddFlag("--implicit-enum-underlying-type-is-always-int", {
                .desc = "This helps produce cross-platform bindings. On Windows enums already seem to default to `int` in all cases, but on Linux they can default to `unsigned int` if all constants are non-negative. If this flag is specified, we instead pretend they default to `int` on all platforms.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.implicit_enum_underlying_type_is_always_int = true;
                },
            });

            args_parser.AddFlag("--copy-inherited-members", {
                .desc = "Copy the inherited members from base classes into the derived classes. This only makes sense for certain output languages that don't do this automatically. This doesn't affect constructors, or any members explicitly imported via `using`, as those are always copied.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.copy_inherited_members = true;
                },
            });

            args_parser.AddFlag("--instantiate-more-templates", {
                .desc = "Don't limit template instantiation to the types used in the interface we're binding.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.instantiate_more_templates = true;
                },
            });

            args_parser.AddFlag("--no-rewrite-comparisons", {
                .desc = "Disable adding new comparison operators to the output, inferred from existing `==` and `<=>` comparisons in input, like what C++20 does. For now we never generate the mirrored versions of operators.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.rewrite_comparisons = false;
                },
            });

            args_parser.AddFlag("--no-infer-lifetime-iterators", {
                .desc = "Disable the automatic lifetime annotation inference free and member functions named `begin()`, `end()`, as if `[[clang::lifetimebound]]` was used on their parameters. Similarly for unary `operator*`, which is assumed to peform iterator dereferencing. Those annotations are used by some backends to automatically extend object lifetimes to avoid dangling.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.infer_lifetime_iterators = false;
                },
            });

            args_parser.AddFlag("--infer-lifetime-constructors", {
                .desc = "Infer lifetime annotations for any non-copy/move constructors from pointers and references, as if `[[clang::lifetimebound]]` was used on their parameters. Those annotations are used by some backends to automatically extend object lifetimes to avoid dangling.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.infer_lifetime_custom_ctors = true;
                },
            });

            args_parser.AddFlag("--adjust-comments", {
                .allow_repeat = true,
                .arg_names = {"sed_like_rule"},
                .desc = "Adjusts all parsed comments with a sed-like rule, which is either `s/A/B/g` or `s/A/B/`. The separator can be any character, not necessarily a slash, but it can't appear in `A` and `B`, even escaped. This flag can be used multiple times to apply several rules. We separately record the comments with and without leading slashes, and this is applied to both forms, so it should correctly handle both, and shouldn't remove the leading slashes, at least not without replacing them with some other form of a comment.",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    params.parsed_comments_adjuster.AddRule(args.front());
                },
            });

            args_parser.AddFlag("--combine-types", {
                .arg_names = {"..."},
                .desc =
                    "Currently only makes sense with `--format=macros`, and only affects the Python backend. Merges type registration information for certain types. This can improve the build times, but depends on the target backend. "
                    "`...` is a comma-separated list of: `cv`, `ref` (includess both lvalue and rvalue references), `ptr` (includes cv-qualified pointers), and `smart_ptr` (both `std::unique_ptr` and `std::shared_ptr`).",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    params.adjust_type_name_flags = mrbind::ParseAdjustTypeNameFlags(args.front());
                },
            });

            args_parser.AddFlag("--no-cppdecl", {
                .arg_names = {"..."},
                .desc = "Only adjust this to work around parser bugs. If specified, we don't attempt to postprocess the type names using our `cppdecl` library. This might break things.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.enable_cppdecl_processing = false;
                },
            });

            args_parser.AddFlag("--default-args", {
                .arg_names = {"mode"},
                .desc =
                    "Only adjust this to work around parser bugs. "
                    "This controls how the default arguments are parsed. "
                    "The default mode is `fix`, which attempts to make all names in default arguments fully qualified, which is something the generated C/C++ code usually needs. "
                    "One alternative mode is `as-is`, which leaves the default arguments as is, and sets a flag in the parser output to tell consumers to add `using namespace` to their generated code, "
                        "which in can work around the missing qualifiers in some simple cases (e.g. not when the qualifiers refer to a class as opposed to a namespace). "
                    "Another alternative mode is `fix-but-add-using-namespace`, which both attempts to fix the arguments and sets the flag for `using namespace` in case some qualifiers ended up missing.",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    if (args[0] == "fix")
                        params.default_args_mode = mrbind::VisitorParams::DefaultArgsMode::fix;
                    else if (args[0] == "as-is")
                        params.default_args_mode = mrbind::VisitorParams::DefaultArgsMode::as_is;
                    else if (args[0] == "fix-but-add-using-namespace")
                        params.default_args_mode = mrbind::VisitorParams::DefaultArgsMode::fix_with_using_namespace;
                    else
                        throw std::runtime_error("Invalid mode passed to `--default-args`: `" + std::string(args[0]) + "`.");
                },
            });

            args_parser.AddFlag("--dump-command", {
                .arg_names = {"output.txt"},
                .desc = "Dump the resulting compilation command to the specified file, one argument per line. The first argument is always the compiler name, and there's no trailing newline. This is useful for extracting commands from a `compile_commands.json`.",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    dump_command_to_file = args.front();
                    dump_command_with_null_separators = false;
                },
            });

            args_parser.AddFlag("--dump-command0", {
                .arg_names = {"output.txt"},
                .desc = "Same, but separate the arguments with zero bytes instead of newlines.",
                .func = [&](mrbind::CommandLineParser::ArgSpan args)
                {
                    dump_command_to_file = args.front();
                    dump_command_with_null_separators = true;
                },
            });

            args_parser.AddFlag("--ignore-pch-flags", {
                .desc = "Try to ignore PCH inclusion flags mentioned in the `compile_commands.json`. This is useful if the PCH was generated using a different compiler.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    remove_pch_flags = true;
                },
            });

            args_parser.AddFlag("--macros-use-pretty-types", {
                .desc =
                    "Only makes sense with `--format=macros`. When specified, we try to preserve the original spelling of types in a few places, "
                    "such as in function parameter lists and return types, and in base class lists of classes. In particular, this prevents typedefs from being expanded. "
                    "But also, at the time of writing it can omit namespace/class qualifiers in rare cases, making consuming the parser output harder. In particular, "
                    "this can cause errors in the Python backend, but those can usually be counteracted by also adding `--default-args=fix-but-add-using-namespace` (or `=as-is`, but that can add its own issues). "
                    "This flag adds `#define MR_USING_PRETTY_TYPE_SPELLING` to the generated file.",
                .func = [&](mrbind::CommandLineParser::ArgSpan)
                {
                    params.macros_use_pretty_types = true;
                },
            });
        }

        args_parser.Parse(utf8_args.argc, utf8_args.argv);


        // Adjust the options a bit:

        if (params.output_filenames.empty())
            params.output_filenames.push_back("-");
    }

    llvm::cl::OptionCategory options_category("Standard Clang tooling options");
    int clang_argc = int(clang_argv.size());
    clang_argv.push_back(nullptr); // This is the convention.
    auto option_parser_ex = clang::tooling::CommonOptionsParser::create(clang_argc, clang_argv.data(), options_category);
    if (!option_parser_ex)
    {
        llvm::errs() << option_parser_ex.takeError();
        return 1;
    }

    clang::tooling::CommonOptionsParser &option_parser = option_parser_ex.get();
    if (option_parser.getSourcePathList().size() != 1)
        throw std::runtime_error("Must specify exactly one source file."); // By default libtooling accepts >= 1 files, but I don't want to deal with splitting the output.

    mrbind::ClangAdjustedCompilationDatabase adjusted_db(option_parser.getCompilations(), remove_pch_flags);

    // Dump compilation command if requested.
    if (!dump_command_to_file.empty())
    {
        std::ofstream out_file(dump_command_to_file); // Intentionally not passing `noreplace`.

        auto commands_vec = adjusted_db.getCompileCommands(option_parser.getSourcePathList().front());
        if (commands_vec.size() < 1)
            throw std::runtime_error("Unable to dump the compilation command: Clang doesn't know a command for this source file.");
        if (commands_vec.size() > 1)
            throw std::runtime_error("Unable to dump the compilation command: Clang reported multiple commands for this source file.");

        const clang::tooling::CompileCommand &command = commands_vec.front();

        bool first = true;
        bool found_filename = false;
        for (const std::string &elem : command.CommandLine)
        {
            if (command.Filename == elem)
            {
                found_filename = true;
                continue;
            }

            if (first)
                first = false;
            else
                out_file << "\n"[dump_command_with_null_separators];

            out_file << elem;
        }
        if (!found_filename)
            throw std::runtime_error("Unable to dump the compilation command: Tried to strip the input filename from it, but was unable to find it.");
    }

    clang::tooling::ClangTool tool(adjusted_db, option_parser.getSourcePathList());

    mrbind::ClangFrontendActionFactory factory;
    factory.params = &params;

    return tool.run(&factory);
}
