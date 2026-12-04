#include "generators/python/generator.h"

#include "generators/python/runtime.h"

#include "common/parse_cpp_comment.h"
#include "common/strings.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <functional>
#include <regex>
#include <stdexcept>

namespace mrbind::Python
{
    namespace
    {
        // Splits `A::B<C::D>::E` into `A`, `B<C::D>`, `E`.
        std::vector<std::string> SplitQualified(std::string_view name)
        {
            std::vector<std::string> ret;
            int depth = 0;
            std::size_t start = 0;
            for (std::size_t i = 0; i < name.size(); i++)
            {
                char ch = name[i];
                if (ch == '<' || ch == '(' || ch == '[')
                    depth++;
                else if (ch == '>' || ch == ')' || ch == ']')
                    depth--;
                else if (depth == 0 && ch == ':' && i + 1 < name.size() && name[i + 1] == ':')
                {
                    ret.emplace_back(name.substr(start, i - start));
                    i++;
                    start = i + 1;
                }
            }
            ret.emplace_back(name.substr(start));
            return ret;
        }

        std::string Join(const std::vector<std::string> &parts, std::string_view sep)
        {
            std::string ret;
            for (std::size_t i = 0; i < parts.size(); i++)
            {
                if (i > 0)
                    ret += sep;
                ret += parts[i];
            }
            return ret;
        }

        bool StartsWith(std::string_view a, std::string_view b) {return a.substr(0, b.size()) == b;}
        bool EndsWith(std::string_view a, std::string_view b) {return a.size() >= b.size() && a.substr(a.size() - b.size()) == b;}

        std::string Trim(std::string_view s)
        {
            while (!s.empty() && s.front() == ' ')
                s.remove_prefix(1);
            while (!s.empty() && s.back() == ' ')
                s.remove_suffix(1);
            return std::string(s);
        }

        bool IsIdentChar(char ch) {return std::isalnum((unsigned char)ch) || ch == '_';}

        // Calls `func(std::string_view)` for each identifier in `text`, including the ones in the string literals.
        template <typename F>
        void ForEachIdentifier(std::string_view text, F &&func)
        {
            for (std::size_t i = 0; i < text.size();)
            {
                if (!IsIdentChar(text[i]))
                {
                    i++;
                    continue;
                }
                std::size_t j = i;
                while (j < text.size() && IsIdentChar(text[j]))
                    j++;
                if (!std::isdigit((unsigned char)text[i]))
                    func(text.substr(i, j - i));
                i = j;
            }
        }

        // The lines of `text`, each with its `\n`.
        std::vector<std::string_view> SplitLinesKeepingNewlines(std::string_view text)
        {
            std::vector<std::string_view> ret;
            while (!text.empty())
            {
                std::size_t len = std::min(text.find('\n'), text.size() - 1) + 1;
                ret.push_back(text.substr(0, len));
                text.remove_prefix(len);
            }
            return ret;
        }

        // Removes the top-level `const`, and one level of `&`, `&&` or `*` if `strip_indirection`.
        struct StrippedType
        {
            std::string base;
            bool is_ref = false; // `&` or `&&`.
            bool is_rvalue_ref = false;
            bool is_ptr = false;
            bool is_const = false; // Of the base.
        };

        StrippedType StripType(std::string t)
        {
            StrippedType ret;
            t = Trim(t);
            if (EndsWith(t, "&&"))
            {
                ret.is_ref = ret.is_rvalue_ref = true;
                t = Trim(t.substr(0, t.size() - 2));
            }
            else if (EndsWith(t, "&"))
            {
                ret.is_ref = true;
                t = Trim(t.substr(0, t.size() - 1));
            }
            if (EndsWith(t, " const"))
                t = Trim(t.substr(0, t.size() - 6));
            if (!ret.is_ref && EndsWith(t, "*"))
            {
                ret.is_ptr = true;
                t = Trim(t.substr(0, t.size() - 1));
                if (EndsWith(t, " const"))
                {
                    ret.is_const = true;
                    t = Trim(t.substr(0, t.size() - 6));
                }
            }
            if (StartsWith(t, "const "))
            {
                ret.is_const = true;
                t = Trim(t.substr(6));
            }
            ret.base = t;
            return ret;
        }

        enum class ScalarKind {none, boolean, integer, floating};

        ScalarKind GetScalarKind(std::string_view t)
        {
            static const std::set<std::string, std::less<>> ints = {
                "char", "signed char", "unsigned char", "short", "unsigned short", "int", "unsigned int", "unsigned",
                "long", "unsigned long", "long long", "unsigned long long", "size_t", "ptrdiff_t", "std::size_t", "std::ptrdiff_t",
                "int8_t", "uint8_t", "int16_t", "uint16_t", "int32_t", "uint32_t", "int64_t", "uint64_t",
                "std::int8_t", "std::uint8_t", "std::int16_t", "std::uint16_t", "std::int32_t", "std::uint32_t", "std::int64_t", "std::uint64_t",
                "char8_t", "char16_t", "char32_t", "wchar_t",
            };
            if (t == "bool")
                return ScalarKind::boolean;
            if (t == "float" || t == "double" || t == "long double")
                return ScalarKind::floating;
            if (ints.contains(t))
                return ScalarKind::integer;
            return ScalarKind::none;
        }

        // Python's `repr()` of a float.
        std::string PyFloatRepr(double value)
        {
            if (std::isnan(value))
                return "nan";
            if (std::isinf(value))
                return value < 0 ? "-inf" : "inf";
            // The shortest scientific notation that reads back as `value` (no floating-point `std::to_chars`, libc++ has it only since macOS 13.3).
            char sci_buf[64];
            for (int precision = 0; precision < 17; precision++)
            {
                std::snprintf(sci_buf, sizeof sci_buf, "%.*e", precision, value);
                if (std::strtod(sci_buf, nullptr) == value)
                    break;
            }
            std::string sci = sci_buf;
            // `-1.2345e+05` -> sign, digits, exponent.
            bool neg = false;
            std::size_t i = 0;
            if (sci[0] == '-')
            {
                neg = true;
                i = 1;
            }
            std::size_t e = sci.find('e');
            std::string digits;
            for (std::size_t j = i; j < e; j++)
            {
                if (sci[j] != '.')
                    digits += sci[j];
            }
            int exp10 = std::atoi(sci.c_str() + e + 1);
            while (digits.size() > 1 && digits.back() == '0')
                digits.pop_back();
            int decpt = exp10 + 1; // Value = 0.<digits> * 10^decpt.
            std::string ret = neg ? "-" : "";
            if (value == 0)
                return ret + "0.0";
            if (decpt > -4 && decpt <= 16)
            {
                if (decpt <= 0)
                {
                    ret += "0.";
                    ret += std::string(std::size_t(-decpt), '0');
                    ret += digits;
                }
                else if (std::size_t(decpt) >= digits.size())
                {
                    ret += digits;
                    ret += std::string(std::size_t(decpt) - digits.size(), '0');
                    ret += ".0";
                }
                else
                {
                    ret += digits.substr(0, std::size_t(decpt));
                    ret += '.';
                    ret += digits.substr(std::size_t(decpt));
                }
            }
            else
            {
                ret += digits[0];
                if (digits.size() > 1)
                {
                    ret += '.';
                    ret += digits.substr(1);
                }
                int x = decpt - 1;
                ret += 'e';
                ret += x < 0 ? '-' : '+';
                std::string xs = std::to_string(x < 0 ? -x : x);
                if (xs.size() < 2)
                    xs = "0" + xs;
                ret += xs;
            }
            return ret;
        }

        // Python's `repr()` of a `str`.
        std::string PyStrRepr(std::string_view s)
        {
            bool has_single = s.find('\'') != std::string_view::npos;
            bool has_double = s.find('"') != std::string_view::npos;
            char q = has_single && !has_double ? '"' : '\'';
            std::string ret(1, q);
            for (char ch : s)
            {
                if (ch == q || ch == '\\')
                {
                    ret += '\\';
                    ret += ch;
                }
                else if (ch == '\n')
                    ret += "\\n";
                else if (ch == '\t')
                    ret += "\\t";
                else
                    ret += ch;
            }
            ret += q;
            return ret;
        }

        std::string OperatorPyName(std::string_view token, bool unary)
        {
            if (token == "+") return unary ? "__pos__" : "__add__";
            if (token == "-") return unary ? "__neg__" : "__sub__";
            if (token == "*") return "__mul__";
            if (token == "/") return "__truediv__";
            if (token == "%") return "__mod__";
            if (token == "^") return "__xor__";
            if (token == "&") return "__and__";
            if (token == "|") return "__or__";
            if (token == "~") return "__invert__";
            if (token == "+=") return "__iadd__";
            if (token == "-=") return "__isub__";
            if (token == "*=") return "__imul__";
            if (token == "/=") return "__itruediv__";
            if (token == "%=") return "__imod__";
            if (token == "^=") return "__ixor__";
            if (token == "&=") return "__iand__";
            if (token == "|=") return "__ior__";
            if (token == "<<") return "__lshift__";
            if (token == ">>") return "__rshift__";
            if (token == "<<=") return "__ilshift__";
            if (token == ">>=") return "__irshift__";
            if (token == "==") return "__eq__";
            if (token == "!=") return "__ne__";
            if (token == "<") return "__lt__";
            if (token == ">") return "__gt__";
            if (token == "<=") return "__le__";
            if (token == ">=") return "__ge__";
            if (token == "()") return "__call__";
            if (token == "[]") return "__getitem__";
            return "";
        }

        std::string ReflectedName(const std::string &name)
        {
            // The comparisons reflect into each other, like `x < y` into `y > x`.
            if (name == "__eq__" || name == "__ne__") return name;
            if (name == "__lt__") return "__gt__";
            if (name == "__gt__") return "__lt__";
            if (name == "__le__") return "__ge__";
            if (name == "__ge__") return "__le__";
            // `__mul__` -> `__rmul__`.
            return "__r" + name.substr(2);
        }
    }

    std::string AdjustPythonKeywords(std::string name)
    {
        static const std::set<std::string, std::less<>> keywords = {
            "and", "as", "assert", "async", "await", "break", "class", "continue", "def", "del", "elif", "else", "except", "False", "finally",
            "for", "from", "global", "if", "import", "in", "is", "lambda", "None", "nonlocal", "not", "or", "pass", "raise", "return", "True",
            "try", "while", "with", "yield",
        };
        if (keywords.contains(name))
        {
            if (std::isupper((unsigned char)name[0]))
                name[0] = char(std::tolower((unsigned char)name[0]));
            else
                name += '_';
        }
        return name;
    }

    std::string ToPythonName(std::string_view name)
    {
        std::string ret;
        bool prev_special = false;
        std::size_t last_good = 0;
        auto AddSpecial = [&](std::string_view str)
        {
            if (!prev_special)
            {
                ret += '_';
                prev_special = true;
            }
            ret += str;
            last_good = ret.size();
            ret += '_';
        };
        for (char ch : name)
        {
            if (std::isalnum((unsigned char)ch) || ch == '_')
            {
                ret += ch;
                prev_special = false;
                last_good = ret.size();
            }
            else if (ch == '-')
                AddSpecial("minus");
            else if (ch == '*')
                AddSpecial("ptr");
            else if (!prev_special)
            {
                ret += '_';
                prev_special = true;
            }
        }
        ret.resize(last_good);
        return AdjustPythonKeywords(std::move(ret));
    }

    std::string CppStringLiteral(std::string_view str)
    {
        std::string ret = "\"";
        for (char ch : str)
        {
            switch (ch)
            {
                case '"': ret += "\\\""; break;
                case '\\': ret += "\\\\"; break;
                case '\n': ret += "\\n"; break;
                case '\t': ret += "\\t"; break;
                case '?': ret += "\\?"; break; // Avoid trigraphs.
                default: ret += ch; break;
            }
        }
        ret += '"';
        return ret;
    }

    std::string Generator::ElemDocTypeName(const std::string &type, bool is_return)
    {
        if (StrippedType st = StripType(type); types.contains(st.base) && types.at(st.base).is_expected && !types.at(st.base).no_class)
            return ClassDoc(types.at(st.base), (st.is_const && (st.is_ref || st.is_ptr)) || (!is_return && !st.is_ref && !st.is_ptr));
        return DocTypeName(type, is_return);
    }

    std::string Generator::ProcessComment(const CInterop::Comment &comment, bool require_generated_from)
    {
        const std::string &c_style = comment.c_style;
        // The comment of the default constructors added by the C generator, when they have no parsed one.
        static constexpr std::string_view default_ctor_comment = "Constructs an empty (default-constructed) instance.";
        if (require_generated_from && !c_style.starts_with("/// Generated from ") && c_style.find("\n/// Generated from ") == std::string::npos)
            return "";
        // Like `clang::RawComment::getFormattedText()` that the pybind11 target uses: no comment markers,
        //   and the indentation of the first line removed from all lines.
        std::vector<std::string> lines;
        const std::string text = RemoveSlashesFromCppComment(c_style);
        for (std::string_view rest = text; !rest.empty();)
        {
            std::size_t end = rest.find('\n');
            std::string line(rest.substr(0, end));
            rest.remove_prefix(end == std::string_view::npos ? rest.size() : end + 1);
            // Everything from here on is added by the C generator.
            if (StartsWith(Trim(line), "Generated from ") || Trim(line) == default_ctor_comment)
                break;
            lines.push_back(std::move(line));
        }
        std::size_t indent = std::string_view::npos;
        for (const std::string &line : lines)
        {
            if (std::size_t i = line.find_first_not_of(' '); i != std::string::npos)
            {
                indent = i;
                break;
            }
        }
        std::string ret;
        for (std::string_view line : lines)
        {
            std::size_t n = 0;
            while (n < indent && n < line.size() && line[n] == ' ')
                n++;
            line.remove_prefix(n);
            if (!ret.empty() || !line.empty())
                ret += std::string(line) + '\n';
        }
        while (!ret.empty() && ret.back() == '\n')
            ret.pop_back();
        return ret;
    }

    std::vector<std::string> Generator::ApplyNamespaceReplacements(std::vector<std::string> parts) const
    {
        for (const auto &[from, to] : replaced_namespaces)
        {
            if (parts.size() >= from.size() && std::equal(from.begin(), from.end(), parts.begin()))
            {
                std::vector<std::string> new_parts = to;
                new_parts.insert(new_parts.end(), parts.begin() + std::ptrdiff_t(from.size()), parts.end());
                parts = std::move(new_parts);
            }
        }
        return parts;
    }

    Generator::Scope &Generator::GetNamespaceScope(const std::vector<std::string> &cpp_parts)
    {
        std::string key = Join(cpp_parts, "::");
        auto it = namespaces.find(key);
        if (it != namespaces.end())
            return it->second;
        if (!cpp_parts.empty())
            (void)GetNamespaceScope(std::vector<std::string>(cpp_parts.begin(), cpp_parts.end() - 1)); // Parents first.
        Scope scope;
        scope.ns_parts = cpp_parts;
        std::vector<std::string> py_parts = ApplyNamespaceReplacements(cpp_parts);
        scope.qualname = Join(py_parts, ".");
        scope.var = py_parts.empty() ? "module" : NewId("S_");
        // A namespace whose Python path equals its parent's (fully stripped) shares the parent scope.
        if (!cpp_parts.empty())
        {
            const Scope &parent = namespaces.at(Join(std::vector<std::string>(cpp_parts.begin(), cpp_parts.end() - 1), "::"));
            if (parent.qualname == scope.qualname)
                scope.var = parent.var;
        }
        namespace_order.push_back(key);
        return namespaces.emplace(key, std::move(scope)).first->second;
    }

    void Generator::MarkNamespaceUsed(const std::vector<std::string> &cpp_parts)
    {
        for (std::size_t i = 0; i <= cpp_parts.size(); i++)
            used_namespaces.insert(Join(std::vector<std::string>(cpp_parts.begin(), cpp_parts.begin() + std::ptrdiff_t(i)), "::"));
    }

    std::string Generator::DocTypeName(std::string cpp_type, bool is_return)
    {
        (void)is_return;
        StrippedType st = StripType(cpp_type);
        std::string t = st.base;
        // A reference to a pointer, e.g. returned by the getter of a pointer field: pybind11 names the pointee.
        if (std::string p = Trim(EndsWith(t, "const") ? t.substr(0, t.size() - 5) : t); st.is_ref && EndsWith(p, "*"))
            return DocTypeName(p, is_return);
        if (t == "void")
            return "None";
        if (t == "char")
            return "str";
        switch (GetScalarKind(t))
        {
            case ScalarKind::boolean: return "bool";
            case ScalarKind::integer: return "int";
            case ScalarKind::floating: return "float";
            case ScalarKind::none: break;
        }
        if (t == "std::string" || t == "std::string_view")
            return "str";
        if (t == "std::ostream" || t == "std::istream")
            return "object";
        if (t == "std::filesystem::path")
            return is_return ? "pathlib.Path" : "Union[os.PathLike, str, bytes]";
        if (StartsWith(t, "std::shared_ptr<") && EndsWith(t, ">"))
        {
            // Like a reference to the pointee: a `Const...` class for `std::shared_ptr<const T>`.
            std::string inner = Trim(t.substr(16, t.size() - 17));
            return DocTypeName(inner + " &", is_return);
        }
        if (auto it = types.find(t); it != types.end() && it->second.is_expected)
            return DocTypeName(it->second.expected_value, is_return);
        if (auto it = tag_classes.find(t); it != tag_classes.end())
            return module_qualname + "." + it->second.first;
        if (auto it = types.find(t); it != types.end() && !it->second.pair_first.empty())
            return "tuple[" + DocTypeName(it->second.pair_first, is_return) + ", " + DocTypeName(it->second.pair_second, is_return) + "]";
        if (StartsWith(t, "std::optional<") && EndsWith(t, ">") && is_return && !st.is_ptr && !st.is_ref)
            return DocTypeName(Trim(t.substr(14, t.size() - 15)), is_return);
        if (StartsWith(t, "std::unique_ptr<") && EndsWith(t, ">"))
            return DocTypeName(t.substr(16, t.size() - 17), is_return);
        auto it = types.find(t);
        // A const reference or pointer is the `Const...` class, and so is a parameter by value (it's copied).
        if (it != types.end() && it->second.IsClass() && !it->second.const_py_qualname.empty())
            return ClassDoc(it->second, (st.is_const && (st.is_ref || st.is_ptr)) || (!is_return && !st.is_ref && !st.is_ptr));
        if (it != types.end() && (it->second.IsClass() || it->second.IsEnum()))
            return (it->second.foreign ? depends_on : module_qualname) + "." + it->second.py_qualname;
        // Without a class (e.g. only a parameter), like the pybind11 type casters name them.
        bool is_optional = StartsWith(t, "std::optional<"), is_variant = StartsWith(t, "std::variant<");
        if ((is_optional || is_variant) && EndsWith(t, ">"))
        {
            std::string inner = t.substr(t.find('<') + 1);
            inner.pop_back();
            std::vector<std::string> args;
            int depth = 0;
            std::size_t start = 0;
            for (std::size_t i = 0; i <= inner.size(); i++)
            {
                if (i < inner.size() && (inner[i] == '<' || inner[i] == '(')) depth++;
                else if (i < inner.size() && (inner[i] == '>' || inner[i] == ')')) depth--;
                else if (i == inner.size() || (inner[i] == ',' && depth == 0))
                {
                    args.push_back(DocTypeName(Trim(inner.substr(start, i - start)), is_return));
                    start = i + 1;
                }
            }
            return (is_optional ? "Optional[" : "Union[") + Join(args, ", ") + "]";
        }
        return ToPythonName(AdjustName(t));
    }

    std::string Generator::TypeidSpelling(std::string name)
    {
        if (auto it = typeid_spellings.find(name); it != typeid_spellings.end())
            return it->second;
        std::string ret = TypeidSpellingUncached(name);
        typeid_spellings.try_emplace(std::move(name), ret);
        return ret;
    }

    std::string Generator::TypeidSpellingUncached(std::string name)
    {
        if (typedef_targets.empty())
        {
            for (const auto &td : c_desc.typedefs)
            {
                if (td.full_name.find('<') == std::string::npos && td.pretty != td.full_name)
                    typedef_targets.emplace(td.full_name, td.pretty);
            }
            for (const auto &spelling : c_desc.alt_type_spellings.Vec())
            {
                const std::string &target = c_desc.alt_type_spellings.Map().at(spelling);
                if (spelling != target && spelling.find('<') != std::string::npos && !StartsWith(spelling, "const ") && !types.contains(spelling) && !StartsWith(spelling, "std::"))
                    alias_template_targets.emplace_back(spelling, target);
            }
            // Longest first, so that the nested ones don't match first.
            std::stable_sort(alias_template_targets.begin(), alias_template_targets.end(), [](const auto &a, const auto &b){return a.first.size() > b.first.size();});
        }
        for (const auto &[spelling, target] : alias_template_targets)
        {
            for (std::size_t pos = 0; (pos = name.find(spelling, pos)) != std::string::npos;)
            {
                bool word_start = pos == 0 || !(std::isalnum((unsigned char)name[pos - 1]) || name[pos - 1] == '_' || name[pos - 1] == ':');
                if (word_start)
                {
                    name.replace(pos, spelling.size(), target);
                    pos += target.size();
                }
                else
                {
                    pos += spelling.size();
                }
            }
        }
        // Expand the typedefs, repeatedly.
        static const std::regex word(R"((?:\b[A-Za-z_]\w*::)*[A-Za-z_]\w*)");
        for (int iter = 0; iter < 16; iter++)
        {
            std::string out;
            bool changed = false;
            auto begin = std::sregex_iterator(name.begin(), name.end(), word);
            std::size_t last = 0;
            for (auto it = begin; it != std::sregex_iterator(); ++it)
            {
                const auto &m = *it;
                out.append(name, last, std::size_t(m.position()) - last);
                auto t = typedef_targets.find(m.str());
                // Don't touch the names followed by `::`, those are scopes.
                bool is_scope = std::size_t(m.position() + m.length()) + 1 < name.size() && name.compare(std::size_t(m.position() + m.length()), 2, "::") == 0;
                if (t != typedef_targets.end() && !is_scope)
                {
                    out += t->second;
                    changed = true;
                }
                else
                {
                    out += m.str();
                }
                last = std::size_t(m.position() + m.length());
            }
            out.append(name, last);
            name = std::move(out);
            if (!changed)
                break;
        }
        // After the expansions, so that they see the expanded names.
        for (const auto &[regex, replacement] : typeid_name_adjustments)
            name = std::regex_replace(name, CachedRegex(regex), replacement);
        // MSVC demangles `const T` as `T const`.
        std::string out;
        std::size_t i = 0;
        while (i < name.size())
        {
            if ((i == 0 || name[i - 1] == '<' || name[i - 1] == ',' || name[i - 1] == ' ') && name.compare(i, 6, "const ") == 0 && i > 0)
            {
                // Find the end of this template argument.
                std::size_t j = i + 6;
                int depth = 0;
                for (; j < name.size(); j++)
                {
                    if (name[j] == '<' || name[j] == '(') depth++;
                    else if ((name[j] == '>' || name[j] == ')') && depth == 0) break;
                    else if (name[j] == '>' || name[j] == ')') depth--;
                    else if (name[j] == ',' && depth == 0) break;
                }
                std::string arg = TypeidSpelling(name.substr(i + 6, j - i - 6));
                std::size_t k = arg.size();
                while (k > 0 && (arg[k - 1] == '*' || arg[k - 1] == '&' || arg[k - 1] == ' '))
                    k--;
                out += arg.substr(0, k) + " const" + (k < arg.size() ? " " + Trim(arg.substr(k)) : "");
                i = j;
                continue;
            }
            out += name[i++];
        }
        return out;
    }

    std::string Generator::TypeidArg(std::string type)
    {
        type = Trim(type);
        while (!type.empty() && type.back() == '&')
            type = Trim(type.substr(0, type.size() - 1));
        if (EndsWith(type, " const"))
            type = Trim(type.substr(0, type.size() - 6));
        bool is_ptr = EndsWith(type, "*");
        if (StartsWith(type, "const ") && !is_ptr)
            type = type.substr(6);
        // A leading `const` of a pointee goes after it, as `TypeidSpelling()` does for the template arguments.
        return TypeidSpelling("<" + type + ">").substr(1, std::string::npos).substr(0, TypeidSpelling("<" + type + ">").size() - 2);
    }

    const std::regex &Generator::CachedRegex(const std::string &pattern) const
    {
        auto it = regex_cache.find(pattern);
        if (it == regex_cache.end())
            it = regex_cache.try_emplace(pattern, pattern).first;
        return it->second;
    }

    std::string Generator::AdjustName(std::string name, bool is_alias) const
    {
        for (const auto &[regex, replacement] : name_adjustments)
            name = std::regex_replace(name, CachedRegex(regex), replacement);
        if (is_alias)
        {
            for (const auto &[regex, replacement] : alias_name_adjustments)
                name = std::regex_replace(name, CachedRegex(regex), replacement);
        }
        return name;
    }

    std::string Generator::DefaultArgRepr(const CInterop::FuncParam &param)
    {
        if (!param.default_arg_spelling)
            return "";
        const std::string &spelling = *param.default_arg_spelling;
        StrippedType st = StripType(param.cpp_type);
        if (st.is_ptr)
            return spelling == "0" || spelling == "nullptr" ? "None" : "'" + spelling + "'";
        if (const TypeInfo *ti = FindType(st.base); ti && ti->is_std_function && spelling == "nullptr")
            return "None";
        // A character literal: pybind11 converts `char` to `str`.
        if (st.base == "char" && spelling.size() == 3 && spelling.front() == '\'' && spelling.back() == '\'')
            return PyStrRepr(spelling.substr(1, 1));
        ScalarKind kind = GetScalarKind(st.base);
        if (kind != ScalarKind::none)
        {
            // pybind11 prints the value. We can only evaluate the simple literals.
            std::string s = spelling;
            if (s == "{}")
                return kind == ScalarKind::boolean ? "False" : kind == ScalarKind::integer ? "0" : "0.0";
            {
                // pybind11 prints the value of the default argument expression, so an integer literal stays an integer.
                std::string t = s;
                bool neg = !t.empty() && t[0] == '-';
                if (neg)
                    t = t.substr(1);
                while (!t.empty() && (t.back() == 'u' || t.back() == 'U' || t.back() == 'l' || t.back() == 'L'))
                    t.pop_back();
                if (!t.empty() && std::all_of(t.begin(), t.end(), [](char ch){return std::isdigit((unsigned char)ch);}) && kind != ScalarKind::boolean)
                    return (neg ? "-" : "") + std::to_string(std::stoull(t));
            }
            if (kind == ScalarKind::boolean)
            {
                if (s == "true") return "True";
                if (s == "false") return "False";
            }
            else if (kind == ScalarKind::integer)
            {
                std::string t = s;
                while (!t.empty() && (t.back() == 'u' || t.back() == 'U' || t.back() == 'l' || t.back() == 'L'))
                    t.pop_back();
                char *end = nullptr;
                long long v = std::strtoll(t.c_str(), &end, 0);
                if (!t.empty() && end == t.c_str() + t.size())
                    return std::to_string(v);
            }
            else
            {
                std::string t = s;
                bool is_f = !t.empty() && (t.back() == 'f' || t.back() == 'F');
                if (is_f)
                    t.pop_back();
                char *end = nullptr;
                double v = std::strtod(t.c_str(), &end);
                if (!t.empty() && end == t.c_str() + t.size())
                {
                    if (st.base == "float")
                        v = double(float(v));
                    return PyFloatRepr(v);
                }
                // Integer literals for float params.
                long long iv = std::strtoll(t.c_str(), &end, 0);
                if (!t.empty() && end == t.c_str() + t.size())
                    return PyFloatRepr(double(iv));
            }
            return "'" + spelling + "'"; // Not evaluated, see the PR notes.
        }
        if (st.base == "std::string" || st.base == "std::string_view")
            return PyStrRepr(spelling); // pybind11 passes the spelling itself.
        auto it = types.find(st.base);
        if (it != types.end() && (it->second.IsClass() || it->second.IsEnum()) && !it->second.is_std_function && spelling == "{}")
            return (it->second.foreign ? depends_on : module_qualname) + "." + it->second.py_qualname + "()";
        if (auto tag = tag_classes.find(st.base); tag != tag_classes.end() && spelling == "{}")
            return module_qualname + "." + tag->second.first + "()";
        // The float literals as Clang prints them, like pybind11 has them: `1.0f` -> `1.F`, `-0.5f` -> `-0.5F`.
        static const std::regex float_literal(R"((^|[^\w.])(\d+)\.(\d*?)0*f\b)");
        return "'" + std::regex_replace(spelling, float_literal, "$1$2.$3F") + "'";
    }

    void Generator::CollectTypes()
    {
        for (const auto &[cpp_name, type] : c_desc.cpp_types.Map())
        {
            bool foreign = false;
            if (auto c = std::get_if<CInterop::TypeKinds::Class>(&type.var); c && IsIgnoredCFile(c->output_file.relative_name))
            {
                if (depends_on.empty())
                    continue;
                foreign = true;
            }
            if (auto e = std::get_if<CInterop::TypeKinds::Enum>(&type.var); e && IsIgnoredCFile(e->output_file.relative_name))
            {
                if (depends_on.empty())
                    continue;
                foreign = true;
            }
            // Not in the module it depends on either, e.g. the types of another sub-library.
            if (foreign && IsIgnoredForPython(cpp_name))
                continue;
            TypeInfo info;
            info.cpp_name = cpp_name;
            info.foreign = foreign;
            info.traits = type.traits ? &*type.traits : nullptr;
            if (auto c = std::get_if<CInterop::TypeKinds::Class>(&type.var))
            {
                info.class_desc = c;
                info.c_name = c->c_name;
                info.is_std_function = c->callable_info.has_value();
                info.is_vector = StartsWith(cpp_name, "std::vector<");
                info.no_class = cpp_name == "std::string" || cpp_name == "std::string_view" || cpp_name == "std::ostream" || cpp_name == "std::istream";
                info.is_array = StartsWith(cpp_name, "std::array<");
                info.is_map = !EndsWith(cpp_name, "::iterator") && !EndsWith(cpp_name, "::const_iterator") && (StartsWith(cpp_name, "phmap::flat_hash_map<") || StartsWith(cpp_name, "phmap::node_hash_map<") || StartsWith(cpp_name, "phmap::parallel_flat_hash_map<") ||
                    StartsWith(cpp_name, "std::map<") || StartsWith(cpp_name, "std::unordered_map<"));
            }
            else if (auto e = std::get_if<CInterop::TypeKinds::Enum>(&type.var))
            {
                info.enum_desc = e;
                info.c_name = e->c_name;
                info.enum_c_underlying = e->underlying_type;
                info.is_signed_enum = !StartsWith(e->underlying_type, "unsigned") && e->underlying_type != "bool" && e->underlying_type.find("uint") == std::string::npos && e->underlying_type != "size_t";
            }
            else
            {
                continue;
            }
            types.emplace(cpp_name, std::move(info));
        }

        for (auto &[cpp_name, info] : types)
        {
            if (!info.IsClass())
                continue;
            if (StartsWith(cpp_name, "std::shared_ptr<") && EndsWith(cpp_name, ">"))
            {
                std::string inner = Trim(cpp_name.substr(16, cpp_name.size() - 17));
                bool is_const = StartsWith(inner, "const ");
                if (is_const)
                    inner = inner.substr(6);
                info.no_class = true;
                auto it = types.find(inner);
                if (it != types.end() && it->second.IsClass())
                {
                    info.pointee = &it->second;
                    info.pointee_const = is_const;
                }
            }
            else if (StartsWith(cpp_name, "std::optional<") && EndsWith(cpp_name, ">"))
            {
                info.optional_value = Trim(cpp_name.substr(14, cpp_name.size() - 15));
            }
            else if (cpp_name == "std::filesystem::path" || ((StartsWith(cpp_name, "phmap::") || StartsWith(cpp_name, "std::")) && (EndsWith(cpp_name, "::iterator") || EndsWith(cpp_name, "::const_iterator"))))
            {
                info.no_class = true;
            }
            else if (StartsWith(cpp_name, "std::pair<") && EndsWith(cpp_name, ">"))
            {
                std::string inner = cpp_name.substr(10, cpp_name.size() - 11);
                int depth = 0;
                for (std::size_t i = 0; i < inner.size(); i++)
                {
                    if (inner[i] == '<' || inner[i] == '(') depth++;
                    else if (inner[i] == '>' || inner[i] == ')') depth--;
                    else if (inner[i] == ',' && depth == 0)
                    {
                        info.pair_first = Trim(inner.substr(0, i));
                        info.pair_second = Trim(inner.substr(i + 1));
                        break;
                    }
                }
                info.no_class = !info.pair_first.empty();
            }
            else if (StartsWith(cpp_name, "expected<") || StartsWith(cpp_name, "std::expected<") || StartsWith(cpp_name, "tl::expected<"))
            {
                std::string inner = cpp_name.substr(cpp_name.find('<') + 1);
                inner.pop_back();
                int depth = 0;
                for (std::size_t i = 0; i < inner.size(); i++)
                {
                    if (inner[i] == '<' || inner[i] == '(') depth++;
                    else if (inner[i] == '>' || inner[i] == ')') depth--;
                    else if (inner[i] == ',' && depth == 0)
                    {
                        info.expected_value = Trim(inner.substr(0, i));
                        info.expected_error = Trim(inner.substr(i + 1));
                        break;
                    }
                }
                info.is_expected = !info.expected_value.empty();
                info.no_class = info.is_expected;
            }
        }

        for (const auto &td : c_desc.typedefs)
        {
            (void)td;
        }

        // The `expected`s in vectors are classes, with `__bool__()`, `value()` and `error()` like in pybind11.
        //   Elsewhere they are unwrapped into the value or an exception.
        for (auto &[cpp_name, info] : types)
        {
            if (!info.is_vector)
                continue;
            std::string elem = cpp_name.substr(12, cpp_name.size() - 13);
            int depth = 0;
            for (std::size_t i = 0; i < elem.size(); i++)
            {
                if (elem[i] == '<' || elem[i] == '(') depth++;
                else if (elem[i] == '>' || elem[i] == ')') depth--;
                else if (elem[i] == ',' && depth == 0)
                {
                    elem = elem.substr(0, i);
                    break;
                }
            }
            if (auto it = types.find(Trim(elem)); it != types.end() && it->second.is_expected && it->second.IsClass())
                it->second.no_class = false;
        }

        for (auto &[cpp_name, info] : types)
        {
            if (IsIgnoredForPython(cpp_name))
                info.no_class = true;
        }

        { // The optionals only returned by value (and unwrapped) have no class, the pybind11 target uses its type caster for those.
            std::set<std::string> needs_class;
            auto Note = [&](const std::string &type, bool by_value_return, const std::string &owner)
            {
                StrippedType st = StripType(type);
                if (StartsWith(st.base, "std::optional<") && st.base != owner && !(by_value_return && !st.is_ptr && !st.is_ref))
                    needs_class.insert(st.base);
            };
            // All classes of the description, also of the ignored C files: the modules generated from it with `--depends-on` must agree.
            for (const auto &[cpp_name, type] : c_desc.cpp_types.Map())
            {
                const auto *c = std::get_if<CInterop::TypeKinds::Class>(&type.var);
                if (!c)
                    continue;
                for (const auto &f : c->fields)
                    Note(f.type, false, cpp_name);
                for (const auto &m : c->methods)
                {
                    for (const auto &p : m.params)
                        if (!p.is_this_param)
                            Note(p.cpp_type, false, cpp_name);
                    Note(m.ret.cpp_type, true, cpp_name);
                }
            }
            for (const auto &f : c_desc.functions)
            {
                for (const auto &p : f.params)
                    Note(p.cpp_type, false, "");
                Note(f.ret.cpp_type, true, "");
            }
            for (auto &[cpp_name, info] : types)
            {
                if (!info.optional_value.empty() && !needs_class.contains(cpp_name))
                    info.no_class = true;
            }
        }

        // Names and scopes.
        (void)GetNamespaceScope({});
        for (auto &[cpp_name, info] : types)
        {
            std::vector<std::string> parts = SplitQualified(cpp_name);
            static const std::set<std::string, std::less<>> global_like = {"std", "phmap", "tl"};
            if (global_like.contains(parts.front()) || info.is_expected)
            {
                // pybind11 binds these as custom types at the module root, named after the demangled `typeid`.
                // The `expected` (from `--merge-std-and-tl-expected`) without its namespace.
                std::string name = TypeidSpelling(cpp_name);
                if (info.is_expected && StartsWith(name, "tl::"))
                    name = name.substr(4);
                if (info.is_std_function)
                {
                    // `std::function<R(P...)>` -> `func<R,from,P...>`.
                    std::string inner = cpp_name.substr(14, cpp_name.size() - 15);
                    std::size_t paren = std::string::npos;
                    int depth = 0;
                    for (std::size_t i = 0; i < inner.size(); i++)
                    {
                        if (inner[i] == '<') depth++;
                        else if (inner[i] == '>') depth--;
                        else if (inner[i] == '(' && depth == 0) {paren = i; break;}
                    }
                    std::string r = Trim(inner.substr(0, paren));
                    std::string p = inner.substr(paren + 1, inner.size() - paren - 2);
                    name = "func<" + TypeidArg(r);
                    if (Trim(p) != "void" && !Trim(p).empty())
                    {
                        name += ",from";
                        depth = 0;
                        std::size_t start = 0;
                        for (std::size_t i = 0; i <= p.size(); i++)
                        {
                            if (i < p.size() && (p[i] == '<' || p[i] == '(')) depth++;
                            else if (i < p.size() && (p[i] == '>' || p[i] == ')')) depth--;
                            else if (i == p.size() || (p[i] == ',' && depth == 0))
                            {
                                name += ',';
                                name += TypeidArg(p.substr(start, i - start));
                                start = i + 1;
                            }
                        }
                    }
                    name += '>';
                }
                info.py_name = ToPythonName(AdjustName(name));
                info.py_qualname = info.py_name;
                info.scope_var = "module";
                continue;
            }
            // The leading parts that aren't types are namespaces.
            std::size_t ns_len = 0;
            bool flatten = false;
            for (std::size_t i = 1; i < parts.size(); i++)
            {
                std::vector<std::string> prefix(parts.begin(), parts.begin() + std::ptrdiff_t(i));
                if (types.contains(Join(prefix, "::")))
                    break;
                if (parts[i - 1].find('<') != std::string::npos)
                {
                    flatten = true;
                    break;
                }
                ns_len = i;
            }
            std::vector<std::string> ns_parts(parts.begin(), parts.begin() + std::ptrdiff_t(ns_len));
            Scope &scope = GetNamespaceScope(ns_parts);
            if (!info.foreign)
                MarkNamespaceUsed(ns_parts);
            if (flatten)
            {
                info.py_name = ToPythonName(AdjustName(TypeidSpelling(Join(std::vector<std::string>(parts.begin() + std::ptrdiff_t(ns_len), parts.end()), "::"))));
                info.py_qualname = scope.qualname.empty() ? info.py_name : scope.qualname + "." + info.py_name;
                info.scope_var = scope.var;
                continue;
            }
            std::string qual = scope.qualname;
            for (std::size_t i = ns_len; i < parts.size(); i++)
            {
                if (!qual.empty())
                    qual += '.';
                qual += ToPythonName(AdjustName(parts[i]));
            }
            info.py_name = ToPythonName(AdjustName(parts.back()));
            info.py_qualname = qual;
            if (ns_len + 1 == parts.size())
                info.scope_var = scope.var;
            else
                info.scope_var = "@" + Join(std::vector<std::string>(parts.begin(), parts.end() - 1), "::"); // An enclosing class, resolved below.
        }

        // The `Const...` classes, like `Const_...` in C#. `Const_` before the lowercase names, e.g. `Const_std_vector_int`.
        for (auto &[cpp_name, info] : types)
        {
            if (!info.IsClass() || info.no_class || info.py_name.empty())
                continue;
            info.const_py_name = (std::islower((unsigned char)info.py_name.front()) || info.py_name.front() == '_' ? "Const_" : "Const") + info.py_name;
            std::size_t dot = info.py_qualname.rfind('.');
            info.const_py_qualname = (dot == std::string::npos ? "" : info.py_qualname.substr(0, dot + 1)) + info.const_py_name;
        }

        for (const auto &f : c_desc.functions)
        {
            if (auto reg = std::get_if<CInterop::FuncKinds::Regular>(&f.var); reg && !IsIgnoredCFile(f.output_file.relative_name))
            {
                std::vector<std::string> parts = SplitQualified(reg->name);
                (void)GetNamespaceScope(std::vector<std::string>(parts.begin(), parts.end() - 1));
                MarkNamespaceUsed(std::vector<std::string>(parts.begin(), parts.end() - 1));
            }
        }
        for (const auto &[key, s] : namespaces)
        {
            if (IsNamespaceSkipped(key))
                skipped_scope_vars.insert(s.var);
        }

        for (auto &[cpp_name, info] : types)
        {
            info.var = NewId(info.IsClass() ? "T_" : "E_");
            if (info.foreign && info.IsClass() && !info.no_class)
            {
                info.foreign_ptr = NewId("F_");
                skipped_scope_vars.insert(info.var + ".type");
                skipped_scope_vars.insert(info.var + ".const_type");
            }
            types_by_c_name[info.c_name] = &info;
            if (info.IsClass())
            {
                for (const auto &base : info.class_desc->inheritance_info.bases_direct_combined.Vec())
                {
                    // The C bindings have no upcasts to the ambiguous bases.
                    const auto &indirect = info.class_desc->inheritance_info.bases_indirect.Map();
                    if (auto k = indirect.find(base); k != indirect.end() && k->second == CInterop::InheritanceInfo::Kind::ambiguous)
                        continue;
                    auto it = types.find(base);
                    if (it != types.end())
                        info.bases.push_back(&it->second);
                }
                // Python can't order the bases if one of them is a base of another one (e.g. `struct C : virtual A, B` with `struct B : virtual A`).
                const std::vector<const TypeInfo *> all_bases = info.bases;
                std::erase_if(info.bases, [&](const TypeInfo *b)
                {
                    return std::any_of(all_bases.begin(), all_bases.end(), [&](const TypeInfo *other)
                    {
                        return other != b && other->class_desc->inheritance_info.bases_indirect.Map().contains(b->cpp_name);
                    });
                });
            }
        }

        // Order: enclosing classes and bases first.
        std::set<const TypeInfo *> done;
        std::function<void(TypeInfo &)> Visit = [&](TypeInfo &info)
        {
            if (done.contains(&info))
                return;
            done.insert(&info);
            if (StartsWith(info.scope_var, "@"))
            {
                TypeInfo &outer = types.at(info.scope_var.substr(1));
                Visit(outer);
                info.scope_var = outer.var + ".type";
            }
            for (const TypeInfo *b : info.bases)
                Visit(const_cast<TypeInfo &>(*b));
            class_order.push_back(&info);
        };
        for (auto &[cpp_name, info] : types)
            Visit(info);
    }

    std::optional<Generator::PreparedOverload> Generator::PrepareOverload(const CInterop::BasicFuncLike &func, const TypeInfo *this_type, int self_kind, bool swap_first_two, bool is_function)
    {
        num_funcs_total++;
        PreparedOverload ret;
        std::string checks, late, call_args, after, post;
        bool release_gil = release_gil_in_functions && is_function;
        std::string fail;

        // The C++ params in the Python order, with their slot indices.
        struct ParamRef
        {
            const CInterop::FuncParam *param;
            std::size_t slot;
        };
        std::vector<ParamRef> param_order;
        std::size_t slot = 0;
        if (self_kind == 3)
        {
            ret.params.push_back({"", "object", ""}); // Ignored.
            slot = 1;
        }
        // A field setter releases what the previous value kept alive: the key of its lifetimes (the field name).
        std::string setter_key;
        for (const auto &rel : func.lifetimes.relations)
            if (const std::string *key = std::get_if<std::string>(&rel.key); preparing_field_setter && key && !key->empty() && std::holds_alternative<LifetimeRelation::ThisObject>(rel.holder))
                setter_key = *key;
        std::vector<const CInterop::FuncParam *> py_params;
        const CInterop::FuncParam *this_param = nullptr;
        for (const auto &p : func.params)
        {
            if (p.is_this_param && self_kind != 4)
            {
                if (!p.c_params.empty() || self_kind == 2)
                    this_param = &p;
                continue;
            }
            // The tags selecting the alternative of `std::variant`, nothing to pass.
            if (p.c_params.empty() && StartsWith(StripType(p.cpp_type).base, "std::variant_index<"))
                continue;
            py_params.push_back(&p);
        }
        if (swap_first_two && py_params.size() >= 2)
            std::swap(py_params[0], py_params[1]);

        // C arguments by C++ parameter, in the C order.
        std::map<const CInterop::FuncParam *, std::string> c_args;
        // The Python slot of each C++ parameter, for the lifetimes.
        std::map<const CInterop::FuncParam *, std::size_t> param_slots;

        if (self_kind == 1 || self_kind == 2 || self_kind == 4)
        {
            // A non-const method is only in the mutable class, and needs a mutable `self`.
            if (self_kind == 1 && this_param && !this_param->c_params.empty())
                ret.const_self = StartsWith(this_param->c_params.front().c_type, "const ");
            else if (self_kind != 1)
                ret.const_self = false;
            ret.params.push_back({"self", this_type ? ClassDoc(*this_type, ret.const_self) : "object", ""});
            slot = 1;
            if (self_kind == 1 && this_param && !this_param->c_params.empty())
            {
                std::string ctype = this_param->c_params.front().c_type;
                checks += "    void *self_ = nullptr;\n";
                checks += "    if (!rt::ArgObject(a[0], " + this_type->var + ", false, self_" + (ret.const_self ? "" : ", true") + ")) return nullptr;\n";
                c_args[this_param] = "(" + ctype + ")self_";
            }
        }

        std::string owner_expr = self_kind == 1 ? "a[0]" : "nullptr";
        // A free function returning a reference (e.g. `operator+=` bound as a method) keeps its first reference argument
        //   alive, like the methods keep `self`: otherwise `v[i] += x` would assign from a freed temporary.
        if (self_kind == 0 && !func.params.empty() && StripType(func.params[0].cpp_type).is_ref)
            owner_expr = swap_first_two && func.params.size() > 1 ? "a[1]" : "a[0]";

        for (std::size_t pi = 0; pi < py_params.size(); pi++)
        {
            const CInterop::FuncParam &p = *py_params[pi];
            std::string a = "a[" + std::to_string(slot) + "]";
            // An empty tag, e.g. a `std::greater<T>` comparator or `std::monostate`: C takes nothing for it.
            if (auto tag = tag_classes.find(StripType(p.cpp_type).base); p.c_params.empty() && tag != tag_classes.end())
            {
                param_slots[py_params[pi]] = slot;
                checks += "    if (" + a + " && PyObject_IsInstance(" + a + ", " + tag->second.second + ") != 1) {PyErr_Clear(); return nullptr;}\n";
                PyParam pp;
                pp.name = p.name ? AdjustPythonKeywords(*p.name) : "";
                pp.type = DocTypeName(p.cpp_type, false);
                pp.default_repr = DefaultArgRepr(p);
                if (!p.default_arg_spelling)
                    ret.num_required = slot + 1;
                ret.params.push_back(std::move(pp));
                slot++;
                continue;
            }
            std::string v = "p" + std::to_string(slot) + "_";
            param_slots[py_params[pi]] = slot;
            PyParam pp;
            pp.name = p.name ? AdjustPythonKeywords(*p.name) : "";
            if (swap_first_two && pi == 0)
                pp.name = "self";
            else if (swap_first_two && pi == 1)
                pp.name = py_params[0]->name ? AdjustPythonKeywords(*py_params[0]->name) : ""; // Sic, the pybind11 target does this.
            if (p.is_this_param)
                pp.name = "arg0"; // The converted object, `self_kind == 4`.
            pp.type = DocTypeName(p.cpp_type, false);
            pp.default_repr = DefaultArgRepr(p);
            bool has_default = p.default_arg_spelling.has_value();
            StrippedType st = StripType(p.cpp_type);
            const auto &cp = p.c_params;
            ScalarKind sk = GetScalarKind(st.base);
            auto type_it = types.find(st.base);
            const TypeInfo *ti = type_it != types.end() ? &type_it->second : nullptr;

            const bool ptr_to_ptr = cp.size() == 1 && std::count(cp[0].c_type.begin(), cp[0].c_type.end(), '*') == 2;
            if (StartsWith(st.base, "std::optional<") && cp.size() == 1 && EndsWith(cp[0].c_type, "*") && !ptr_to_ptr && !(ti && StripType(cp[0].c_type).base == ti->c_name))
            {
                // `std::optional<T>` as a pointer to the value, null for `nullopt` (also from `None`).
                std::string vt = Trim(st.base.substr(14, st.base.size() - 15));
                std::string vct = StripType(cp[0].c_type).base;
                ScalarKind vk = GetScalarKind(vt);
                const TypeInfo *vti = FindType(vt);
                checks += "    const " + vct + " *" + v + "ptr = nullptr;\n";
                if (const TypeInfo *opt = FindType(st.base); opt && !opt->no_class && FindMethod(*opt, "_has_value") && FindMethod(*opt, "_value"))
                {
                    checks += "    void *" + v + "opt = nullptr;\n    bool " + v + "is_opt = " + a + " && rt::ArgObject(" + a + ", " + opt->var + ", false, " + v + "opt);\n";
                    checks += "    if (" + v + "is_opt && " + FindMethod(*opt, "_has_value")->c_name + "((const " + opt->c_name + " *)" + v + "opt)) " + v + "ptr = (const " + vct + " *)" + FindMethod(*opt, "_value")->c_name + "((const " + opt->c_name + " *)" + v + "opt);\n";
                    a = "(" + v + "is_opt ? nullptr : " + a + ")";
                }
                std::string conv;
                if (vti && vti->IsEnum()) conv = "rt::ArgEnum(" + a + ", " + vti->var + ", " + v + ")";
                else if (vk == ScalarKind::boolean) conv = "rt::ArgBool(" + a + ", convert, " + v + ")";
                else if (vk == ScalarKind::integer) conv = "rt::ArgInt(" + a + ", convert, " + v + ")";
                else if (vk == ScalarKind::floating) conv = "rt::ArgFloat(" + a + ", convert, " + v + ")";
                if (!conv.empty())
                {
                    checks += "    " + vct + " " + v + "{};\n";
                    checks += "    if (" + a + " && " + a + " != Py_None) {if (!" + conv + ") return nullptr; " + v + "ptr = &" + v + ";}\n";
                    c_args[&p] = v + "ptr";
                }
                else if (types_by_c_name.contains(vct) && types_by_c_name.at(vct)->IsClass() && !types_by_c_name.at(vct)->no_class)
                {
                    // A class value, also via its implicit conversions.
                    const TypeInfo *e = types_by_c_name.at(vct);
                    std::string obj_check = "rt::ArgObject(" + a + ", " + e->var + ", false, " + v + "obj)";
                    if (e->has_implicit)
                    {
                        checks += "    rt::Ref " + v + "tmp;\n";
                        obj_check = "(" + obj_check + " || (convert && implicit_" + e->var + "(" + a + ", " + v + "tmp.p) && rt::ArgObject(" + v + "tmp.p, " + e->var + ", false, " + v + "obj)))";
                    }
                    checks += "    void *" + v + "obj = nullptr;\n    if (" + a + " && " + a + " != Py_None) {if (!" + obj_check + ") return nullptr; " + v + "ptr = (const " + vct + " *)" + v + "obj;}\n";
                    c_args[&p] = v + "ptr";
                }
                else
                {
                    fail = "unsupported parameter type " + p.cpp_type;
                    break;
                }
            }
            else if (st.base == "std::filesystem::path" && ((cp.size() == 2 && EndsWith(cp[0].c_type, "PassBy")) || (cp.size() == 1 && StartsWith(cp[0].c_type, "const ") && !ptr_to_ptr)))
            {
                const TypeInfo *path = FindType("std::filesystem::path");
                checks += "    rt::StringArg " + v + "s;\n";
                checks += "    if (" + std::string(has_default ? a + " && " : "") + "!rt::ArgPath(" + a + ", " + v + "s)) return nullptr;\n";
                late += "    " + path->c_name + " *" + v + " = " + v + "s.data ? " + path->c_name + "_ConstructFrom(" + v + "s.data, " + v + "s.end()) : nullptr;\n";
                if (cp.size() == 2)
                {
                    c_args[&p] = "(" + v + " ? " + cp[0].c_type + "_MoveAndDestroy : " + cp[0].c_type + "_DefaultArgument), " + v;
                }
                else
                {
                    c_args[&p] = v;
                    post += "    if (" + v + ") " + path->c_name + "_Destroy(" + v + ");\n";
                }
            }
            else if (cp.size() == 1 && sk != ScalarKind::none && !st.is_const && (st.is_ptr || (st.is_ref && !st.is_rvalue_ref)) && EndsWith(cp[0].c_type, "*") && std::count(cp[0].c_type.begin(), cp[0].c_type.end(), '*') == 1)
            {
                // `<T>_output`.
                std::string rec = RequireOutputType(st.base);
                pp.type = OutputTypeName(st.base);
                checks += "    void *" + v + " = nullptr;\n";
                checks += "    if (" + a + " && " + a + " != Py_None && !rt::ArgObject(" + a + ", " + rec + ", false, " + v + ")) return nullptr;\n";
                if (st.is_ref && !has_default)
                    checks += "    if (!" + v + ") return nullptr;\n";
                std::string vt = StripType(cp[0].c_type).base;
                late += "    " + vt + " *" + v + "ptr = " + v + " ? rt::OutputPtr<" + vt + ">(" + v + ", " + (st.is_ref ? "true" : "false") + ") : nullptr;\n";
                c_args[&p] = v + "ptr";
                if (preparing_field_setter && self_kind == 1)
                    post += "    rt::KeepAliveKeyed(a[0], " + a + ", " + CppStringLiteral(setter_key) + ");\n";
            }
            else if (const TypeInfo *str = st.base == "std::string" && !st.is_const && (st.is_ptr || (st.is_ref && !st.is_rvalue_ref)) && cp.size() == 1 && std::count(cp[0].c_type.begin(), cp[0].c_type.end(), '*') == 1 ? FindType("std::string") : nullptr;
                str && StripType(cp[0].c_type).base == str->c_name)
            {
                // `std_string_output`: a temporary `std::string` with its value, copied back after the call.
                std::string rec = RequireOutputType(st.base);
                pp.type = OutputTypeName(st.base);
                checks += "    void *" + v + " = nullptr;\n";
                checks += "    if (" + a + " && " + a + " != Py_None && !rt::ArgObject(" + a + ", " + rec + ", false, " + v + ")) return nullptr;\n";
                if (st.is_ref && !has_default)
                    checks += "    if (!" + v + ") return nullptr;\n";
                late += "    " + str->c_name + " *" + v + "ptr = nullptr;\n";
                late += "    if (" + v + ") {std::string &s_ = *rt::OutputPtr<std::string>(" + v + ", true); " + v + "ptr = " + str->c_name + "_ConstructFrom(s_.data(), s_.data() + s_.size());}\n";
                c_args[&p] = v + "ptr";
                post += "    if (" + v + "ptr) {*rt::OutputPtr<std::string>(" + v + ", false) = std::string(" + str->c_name + "_data(" + v + "ptr), " + str->c_name + "_data_end(" + v + "ptr)); " + str->c_name + "_Destroy(" + v + "ptr);}\n";
            }
            else if (cp.size() == 1 && sk != ScalarKind::none && st.is_rvalue_ref && EndsWith(cp[0].c_type, "*"))
            {
                // A scalar rvalue reference: by value.
                std::string vt = StripType(cp[0].c_type).base;
                std::string f = sk == ScalarKind::boolean ? "ArgBool" : sk == ScalarKind::integer ? "ArgInt" : "ArgFloat";
                checks += "    " + vt + " " + v + "{};\n    if (!rt::" + f + "(" + a + ", convert, " + v + ")) return nullptr;\n";
                c_args[&p] = "&" + v;
            }
            else if (cp.size() == 1 && ti && ti->IsExposedStruct() && !st.is_ptr && !(st.is_ref && !st.is_const))
            {
                std::string ctype = cp[0].c_type;
                bool via_ptr = EndsWith(ctype, "*");
                checks += ArgObjectWithImplicit(*ti, a, v, false, has_default);
                c_args[&p] = via_ptr ? "(" + ctype + ")" + v : "*(" + ti->c_name + " *)" + v;
            }
            else if (cp.size() == 1 && (sk != ScalarKind::none || (ti && ti->IsEnum())) && !st.is_ptr && !(st.is_ref && !st.is_const))
            {
                std::string ctype = cp[0].c_type;
                bool via_ptr = EndsWith(ctype, "*");
                std::string vtype = via_ptr ? StripType(ctype).base : ctype;
                std::string conv;
                if (ti && ti->IsEnum())
                    conv = "rt::ArgEnum(" + a + ", " + ti->var + ", " + v + ")";
                else if (sk == ScalarKind::boolean)
                    conv = "rt::ArgBool(" + a + ", convert, " + v + ")";
                else if (sk == ScalarKind::integer)
                    conv = "rt::ArgInt(" + a + ", convert, " + v + ")";
                else
                    conv = "rt::ArgFloat(" + a + ", convert, " + v + ")";
                checks += "    " + vtype + " " + v + "{};\n";
                if (via_ptr)
                {
                    checks += "    const " + vtype + " *" + v + "ptr = nullptr;\n";
                    checks += "    if (" + a + ") {if (!" + conv + ") return nullptr; " + v + "ptr = &" + v + ";}\n";
                    c_args[&p] = v + "ptr";
                }
                else
                {
                    checks += "    if (!" + conv + ") return nullptr;\n";
                    c_args[&p] = v;
                }
            }
            else if ((st.base == "std::ostream" || st.base == "std::istream") && cp.size() == 1)
            {
                bool out = st.base == "std::ostream";
                ret.takes_stream = true;
                checks += std::string("    rt::") + (out ? "OStreamArg " : "IStreamArg ") + v + ";\n";
                checks += "    if (!" + v + ".Init(" + a + ")) return nullptr;\n";
                c_args[&p] = "(" + cp[0].c_type + ")static_cast<std::" + (out ? "ostream" : "istream") + " *>(&" + v + ".ss)";
                if (out)
                    post += "    if (!" + v + ".Flush(" + a + ")) return nullptr;\n";
            }
            else if (cp.size() == 1 && cp[0].c_type == "const char *const *" && st.base == "char" && st.is_ptr)
            {
                // A null-terminated string with a default argument: a pointer to it, null for the default. `None` is a null pointer.
                checks += "    rt::StringArg " + v + ";\n";
                checks += "    if (" + a + " && " + a + " != Py_None && !rt::ArgString(" + a + ", " + v + ")) return nullptr;\n";
                checks += "    const char *" + v + "p = " + v + ".data;\n";
                c_args[&p] = "(" + a + " ? &" + v + "p : nullptr)";
            }
            else if (cp.size() == 1 && cp[0].c_type == "const char *" && st.base == "char" && st.is_ptr)
            {
                // A null-terminated string. `None` is a null pointer.
                checks += "    rt::StringArg " + v + ";\n";
                checks += "    if (" + a + " && " + a + " != Py_None && !rt::ArgString(" + a + ", " + v + ")) return nullptr;\n";
                c_args[&p] = v + ".data";
                if (preparing_field_setter && self_kind == 1)
                    post += "    if (" + v + ".bytes) rt::KeepAliveKeyed(a[0], " + v + ".bytes, " + CppStringLiteral(setter_key) + ");\n";
            }
            else if (cp.size() == 2 && cp[0].c_type == "const char *" && cp[1].c_type == "const char *")
            {
                std::string f = st.base == "std::filesystem::path" ? "rt::ArgPath" : "rt::ArgString";
                checks += "    rt::StringArg " + v + ";\n";
                if (has_default)
                    checks += "    if (" + a + " && !" + f + "(" + a + ", " + v + ")) return nullptr;\n";
                else
                    checks += "    if (!" + f + "(" + a + ", " + v + ")) return nullptr;\n";
                c_args[&p] = v + ".data, " + v + ".data ? " + v + ".end() : nullptr";
            }
            else if (const TypeInfo *sp = (cp.size() == 2 || cp.size() == 1) && types_by_c_name.contains(StripType(cp.back().c_type).base) ? types_by_c_name.at(StripType(cp.back().c_type).base) : nullptr;
                sp && sp->pointee && (cp.size() == 2 ? EndsWith(cp[0].c_type, "PassBy") : StartsWith(cp[0].c_type, "const ")))
            {
                const TypeInfo &x = *sp->pointee;
                const TypeInfo *cv = FindType("std::shared_ptr<const void>");
                if (!cv)
                {
                    fail = "no std::shared_ptr<const void>";
                    break;
                }
                std::string xc = (sp->pointee_const ? "const " : "") + x.c_name + " *";
                checks += "    void *" + v + " = nullptr;\n";
                // `std::shared_ptr<T>` needs a mutable object, `std::shared_ptr<const T>` doesn't.
                std::string mut = sp->pointee_const ? "" : ", true";
                if (has_default)
                    checks += "    if (" + a + " && !rt::ArgObject(" + a + ", " + x.var + ", true, " + v + mut + ")) return nullptr;\n";
                else
                    checks += "    if (!rt::ArgObject(" + a + ", " + x.var + ", true, " + v + mut + ")) return nullptr;\n";
                late += "    " + sp->c_name + " *" + v + "sp = nullptr;\n";
                late += "    if (" + a + ") " + v + "sp = !" + v + " ? " + sp->c_name + "_DefaultConstruct() : rt::GetHolder(" + a + ") ? " + sp->c_name + "_ConstructAliasing(" + c_desc.helpers_prefix + "PassBy_Copy, (" + cv->c_name + " *)rt::GetHolder(" + a + "), (" + xc + ")" + v + ") : " + sp->c_name + "_ConstructNonOwning((" + xc + ")" + v + ");\n";
                if (cp.size() == 2)
                {
                    c_args[&p] = "(" + v + "sp ? " + cp[0].c_type + "_MoveAndDestroy : " + cp[0].c_type + "_DefaultArgument), " + v + "sp";
                }
                else
                {
                    c_args[&p] = v + "sp";
                    post += "    if (" + v + "sp) " + sp->c_name + "_Destroy(" + v + "sp);\n";
                }
            }
            else if (cp.size() == 2 && EndsWith(cp[0].c_type, "PassBy"))
            {
                // A class by value.
                std::string ctype = cp[1].c_type;
                const TypeInfo *cls = types_by_c_name.contains(StripType(ctype).base) ? types_by_c_name.at(StripType(ctype).base) : nullptr;
                if (!cls)
                {
                    fail = "unknown class " + ctype;
                    break;
                }
                std::string pass_by = cp[0].c_type; // `MR_PassBy`.
                checks += "    void *" + v + " = nullptr;\n";
                checks += "    bool " + v + "callable = false;\n";
                std::string check_obj = "rt::ArgObject(" + a + ", " + cls->var + ", false, " + v + ")";
                if (cls->has_implicit)
                {
                    checks += "    rt::Ref " + v + "tmp;\n";
                    check_obj = "(" + check_obj + " || (convert && implicit_" + cls->var + "(" + a + ", " + v + "tmp.p) && rt::ArgObject(" + v + "tmp.p, " + cls->var + ", false, " + v + ")))";
                }
                if (cls->is_std_function && !cls->callable_unsupported)
                {
                    release_gil = true;
                    check_obj = "(" + check_obj + " || (" + v + "callable = PyCallable_Check(" + a + ") != 0))";
                }
                if (has_default)
                    checks += "    if (" + a + " && !" + check_obj + ") return nullptr;\n";
                else
                    checks += "    if (!" + check_obj + ") return nullptr;\n";
                if (cls->is_std_function && !cls->callable_unsupported)
                    late += "    if (" + v + "callable) {Py_INCREF(" + a + "); " + v + " = " + cls->c_name + "_ConstructEx(tramp_" + cls->var + ", " + a + ", rt::CallbackPostcall, rt::CallableUserdataCallback);}\n";
                std::string pb = "(" + v + "callable ? " + pass_by + "_MoveAndDestroy : " + (has_default ? "(" + v + " ? " + pass_by + "_Copy : " + pass_by + "_DefaultArgument)" : pass_by + "_Copy") + ")";
                c_args[&p] = pb + ", (" + ctype + ")" + v;
            }
            else if (cp.size() == 1 && ptr_to_ptr && st.is_ptr && EndsWith(cp[0].c_type, "*const *"))
            {
                // A pointer with a default argument: a pointer to it, null for the default.
                std::string inner = Trim(cp[0].c_type.substr(0, cp[0].c_type.size() - 7));
                auto cls_it = types_by_c_name.find(StripType(inner).base);
                if (cls_it == types_by_c_name.end() || !cls_it->second->IsClass() || cls_it->second->no_class || cls_it->second->is_std_function)
                {
                    fail = "unsupported parameter type " + p.cpp_type;
                    break;
                }
                checks += ArgObjectWithImplicit(*cls_it->second, a, v, true, true, !StartsWith(inner, "const "));
                checks += "    " + inner + " " + v + "pp = (" + inner + ")" + v + ";\n";
                c_args[&p] = "(" + a + " ? &" + v + "pp : nullptr)";
            }
            else if (cp.size() == 1 && (EndsWith(cp[0].c_type, "*")))
            {
                std::string ctype = cp[0].c_type;
                std::string base = StripType(ctype).base;
                auto cls_it = types_by_c_name.find(base);
                if (cls_it == types_by_c_name.end() || !cls_it->second->IsClass())
                {
                    fail = "unsupported parameter type " + p.cpp_type;
                    break;
                }
                const TypeInfo *cls = cls_it->second;
                bool allow_none = st.is_ptr;
                if (cls->is_std_function && !cls->callable_unsupported)
                {
                    // A temporary `std::function` from a Python callable (or an empty one from `None`), destroyed after the call.
                    release_gil = true;
                    checks += "    void *" + v + " = nullptr;\n    int " + v + "tmp = 0;\n";
                    std::string check = "(rt::ArgObject(" + a + ", " + cls->var + ", false, " + v + ") || (" + v + "tmp = " + a + " == Py_None ? 1 : PyCallable_Check(" + a + ") ? 2 : 0) != 0)";
                    checks += "    if (" + std::string(has_default ? a + " && " : "") + "!" + check + ") return nullptr;\n";
                    late += "    if (" + v + "tmp == 1) " + v + " = " + cls->c_name + "_DefaultConstruct();\n";
                    late += "    if (" + v + "tmp == 2) {Py_INCREF(" + a + "); " + v + " = " + cls->c_name + "_ConstructEx(tramp_" + cls->var + ", " + a + ", rt::CallbackPostcall, rt::CallableUserdataCallback);}\n";
                    post += "    if (" + v + "tmp) " + cls->c_name + "_Destroy((" + cls->c_name + " *)" + v + ");\n";
                    c_args[&p] = "(" + ctype + ")" + v;
                }
                else
                {
                    // A non-const reference or pointer needs a mutable object.
                    checks += ArgObjectWithImplicit(*cls, a, v, allow_none, has_default, !StartsWith(ctype, "const "));
                    c_args[&p] = "(" + ctype + ")" + v;
                }
            }
            else
            {
                fail = "unsupported parameter type " + p.cpp_type;
                break;
            }

            if (has_default)
                ; // Optional.
            else
                ret.num_required = slot + 1;
            ret.params.push_back(std::move(pp));
            slot++;
        }

        if (fail.empty())
        {
            // The return value.
            StrippedType rt_ = StripType(func.ret.cpp_type);
            std::string ctype = func.ret.c_type;
            ret.ret_type = DocTypeName(func.ret.cpp_type, true);
            // The lifetimes from the parser, like `MB_PB11_USE_PARSED_LIFETIMES` in the pybind11 target, plus the keys and `only_nested` (like C#).
            std::string keep_alive, discard;
            auto Expr = [&](const auto &var) -> std::string
            {
                std::string ret;
                std::visit(Overload{
                    [&](const LifetimeRelation::ThisObject &) {if (self_kind == 1 || self_kind == 2) ret = "a[0]"; else if (self_kind == 4) ret = "a[1]";},
                    [&](const LifetimeRelation::ReturnValue &) {if (self_kind == 4) ret = "a[0]"; else if (self_kind != 2) ret = "r_";},
                    [&](const LifetimeRelation::Param &p)
                    {
                        if (p.index >= 0 && std::size_t(p.index) < func.params.size())
                        {
                            auto it = param_slots.find(&func.params[std::size_t(p.index)]);
                            if (it != param_slots.end())
                                ret = "a[" + std::to_string(it->second) + "]";
                        }
                    },
                    [&](const auto &) {},
                }, var);
                return ret;
            };
            // First the references that the C++ objects drop (before the parameters store theirs in `post`).
            for (const auto &[holder, keys] : func.lifetimes.removed_keys)
            {
                std::string h = Expr(holder);
                if (h.empty())
                    continue;
                std::string &dst = std::holds_alternative<LifetimeRelation::ReturnValue>(holder) ? keep_alive : discard;
                if (keys.contains(""))
                    dst += "    rt::DiscardKeepAlive(" + h + ", \"\");\n";
                else
                    for (const auto &key : keys)
                        dst += "    rt::DiscardKeepAlive(" + h + ", " + CppStringLiteral(key) + ");\n";
            }
            for (const auto &rel : func.lifetimes.relations)
            {
                std::string h = Expr(rel.holder), t = Expr(rel.target);
                if (h.empty() || t.empty())
                    continue;
                const std::string *key = std::get_if<std::string>(&rel.key);
                if (rel.only_nested)
                    keep_alive += "    rt::KeepAliveNested(" + h + ", " + t + ", " + CppStringLiteral(key ? *key : "") + ");\n";
                else if (!key)
                    keep_alive += "    rt::KeepAlive(" + h + ", " + t + ");\n"; // A subobject, never released.
                else
                    keep_alive += "    rt::KeepAliveKeyed(" + h + ", " + t + ", " + CppStringLiteral(*key) + ");\n";
            }
            post = discard + post;
            if (self_kind == 2 || self_kind == 4)
            {
                ret.ret_type = "None";
                if (this_type->IsExposedStruct() && ctype == this_type->c_name)
                    after = "    PyObject *r_ = rt::InitInstance(a[0], " + this_type->var + ", new " + ctype + "(ret_));\n" + keep_alive + "    return r_;\n";
                else
                    after = "    PyObject *r_ = rt::InitInstance(a[0], " + this_type->var + ", ret_);\n" + keep_alive + "    return r_;\n";
            }
            else if (rt_.base == "std::ostream" || rt_.base == "std::istream")
            {
                // `operator<<`/`>>` return the stream: return the Python object of the stream parameter.
                for (const auto &[p, s] : param_slots)
                {
                    if (StripType(p->cpp_type).base == rt_.base)
                        after = "    Py_INCREF(a[" + std::to_string(s) + "]);\n    return a[" + std::to_string(s) + "];\n";
                }
                if (after.empty())
                    fail = "unsupported return type " + func.ret.cpp_type;
            }
            else if (auto conv = CToPy(func.ret.cpp_type, ctype, "ret_", owner_expr, "r_"))
            {
                after = *conv + keep_alive + "    return r_;\n";
                if (StartsWith(rt_.base, "std::unique_ptr<"))
                    ret.ret_type = DocTypeName(rt_.base, true);
            }
            else
            {
                fail = "unsupported return type " + func.ret.cpp_type;
            }
        }

        if (!fail.empty())
        {
            num_funcs_skipped++;
            skipped_funcs.push_back(func.c_name + ": " + fail);
            return {};
        }

        // The C call.
        std::string call = func.c_name + "(";
        bool first = true;
        for (const auto &p : func.params)
        {
            auto it = c_args.find(&p);
            if (it == c_args.end())
                continue;
            if (!first)
                call += ", ";
            first = false;
            call += it->second;
        }
        call += ")";

        ret.impl = NewId("impl_");
        std::string &o = out_impls;
        o += "// " + func.c_name + "\n";
        o += "static PyObject *" + ret.impl + "(PyObject *const *a, bool convert, bool &matched)\n{\n    (void)convert;\n";
        o += checks;
        o += "    matched = true;\n";
        if (func.is_deprecated)
        {
            // The entity name, from `Generated from function/method `A::B`.` that the C generator puts in the comment.
            std::string name;
            const std::string &c = func.comment.c_style;
            for (std::string_view prefix : {"Generated from function `", "Generated from method `"})
            {
                if (std::size_t pos = c.find(prefix); pos != std::string::npos)
                {
                    std::size_t start = pos + prefix.size();
                    std::size_t end = c.find('`', start);
                    if (end != std::string::npos)
                        name = SplitQualified(c.substr(start, end - start)).back();
                }
            }
            if (!name.empty())
                o += "    {static int counter_ = 3; rt::WarnDeprecated(counter_, " + CppStringLiteral(module_name) + ", " + CppStringLiteral(name) + ", " + CppStringLiteral(*func.is_deprecated) + ");}\n";
        }
        o += "    try\n    {\n";
        o += late;
        std::string ctype = self_kind == 2 ? func.ret.c_type : func.ret.c_type;
        bool is_void = ctype == "void" && self_kind != 2;
        if (!is_void)
            o += "        " + ctype + " ret_{};\n";
        o += "        {\n";
        if (release_gil)
            o += "            rt::GilRelease gil_;\n";
        o += "            " + std::string(is_void ? "" : "ret_ = ") + call + ";\n";
        o += "        }\n";
        if (!post.empty())
            o += "    " + post;
        // Indent `after` into the try.
        std::string a2;
        std::size_t pos = 0;
        while (pos < after.size())
        {
            std::size_t end = after.find('\n', pos);
            a2 += "    " + after.substr(pos, end - pos + 1);
            pos = end + 1;
        }
        o += a2;
        o += "    }\n    catch (...)\n    {\n        return rt::TranslateException();\n    }\n}\n\n";

        // A default constructor has either its parsed comment alone, or `default_ctor_comment`.
        ret.comment = ProcessComment(func.comment, !EndsWith(func.c_name, "_DefaultConstruct"));
        std::string sig;
        for (const auto &p : func.params)
        {
            if (!p.is_this_param)
                sig += p.cpp_type + ",";
        }
        ret.cpp_signature = sig;
        return ret;
    }

    std::optional<std::string> Generator::CToPy(const std::string &cpp_type, const std::string &ctype, const std::string &expr, const std::string &owner, const std::string &out, bool borrowed, bool copy_refs)
    {
        StrippedType st = StripType(cpp_type);
        ScalarKind sk = GetScalarKind(st.base);
        auto type_it = types.find(st.base);
        const TypeInfo *ti = type_it != types.end() ? &type_it->second : nullptr;
        auto Ret = [](ScalarKind k) {return std::string(k == ScalarKind::boolean ? "RetBool" : k == ScalarKind::integer ? "RetInt" : "RetFloat");};
        std::string decl = "    PyObject *" + out + " = ";
        std::size_t num_stars = std::size_t(std::count(ctype.begin(), ctype.end(), '*'));
        if (ctype == "void")
            return decl + "(Py_INCREF(Py_None), Py_None);\n";
        if (const TypeInfo *sp = num_stars == 1 && types_by_c_name.contains(StripType(ctype).base) ? types_by_c_name.at(StripType(ctype).base) : nullptr; sp && sp->pointee)
        {
            bool owned = !st.is_ptr && !st.is_ref && !borrowed;
            std::string p = "p_" + out, h = "h_" + out;
            std::string ret = decl + "nullptr;\n    {\n        void *" + p + " = (void *)" + sp->c_name + "_get(" + expr + ");\n";
            ret += "        void *" + h + " = " + p + " ? " + HolderFromSharedPtr(*sp, expr) + " : nullptr;\n";
            if (owned)
                ret += "        " + sp->c_name + "_Destroy(" + expr + ");\n";
            ret += "        " + out + " = rt::Wrap(" + sp->pointee->var + ", " + p + ", false, nullptr, " + h + (sp->pointee_const ? ", true" : "") + ");\n    }\n";
            return ret;
        }
        if (const TypeInfo *ex = num_stars == 1 && types_by_c_name.contains(StripType(ctype).base) ? types_by_c_name.at(StripType(ctype).base) : nullptr; ex && ex->is_expected && !st.is_ptr && !st.is_ref)
        {
            const CInterop::ClassMethod *success = FindMethod(*ex, "_success");
            const CInterop::ClassMethod *value = FindMethod(*ex, "_value");
            const CInterop::ClassMethod *value_mut = FindMethod(*ex, "_value_mut");
            const CInterop::ClassMethod *error = FindMethod(*ex, "_error");
            if (!success || !error)
                return {};
            std::string ret = decl + "nullptr;\n    if (!" + success->c_name + "(" + expr + "))\n    {\n";
            const TypeInfo *str = FindType("std::string");
            if (StripType(ex->expected_error).base == "std::string" && str)
                ret += "        const " + str->c_name + " *e_ = " + error->c_name + "(" + expr + ");\n        std::string m_(" + str->c_name + "_data(e_), " + str->c_name + "_data_end(e_));\n        PyErr_SetString(PyExc_RuntimeError, m_.c_str());\n";
            else
                ret += "        PyErr_SetString(PyExc_RuntimeError, \"Unexpected error.\");\n";
            ret += "    }\n    else\n    {\n";
            std::string vt = StripType(ex->expected_value).base;
            if (vt == "void")
            {
                ret += "        " + out + " = (Py_INCREF(Py_None), Py_None);\n";
            }
            else
            {
                if (!value || !value_mut)
                    return {};
                const TypeInfo *vti = FindType(vt);
                std::optional<std::string> conv;
                if (vti && vti->IsClass() && !vti->IsExposedStruct() && !vti->pointee && !vti->no_class)
                {
                    // Move the value out, or copy it for the trivially copyable classes, which take no `PassBy`.
                    const CInterop::ClassMethod *move = FindMethod(*vti, "_ConstructFromAnother");
                    if (!move || move->params.size() < 2 || move->params[1].c_params.empty() || move->params[1].c_params.size() > 2)
                        return {};
                    std::string args = move->params[1].c_params.size() == 2 ? move->params[1].c_params[0].c_type + "_Move, " + value_mut->c_name + "(" + expr + ")" : value->c_name + "(" + expr + ")";
                    conv = CToPy(vt, vti->c_name + " *", move->c_name + "(" + args + ")", "nullptr", "v_" + out);
                }
                else
                {
                    bool as_ref = vt == "std::string" || (vti && vti->pointee);
                    conv = CToPy(as_ref ? "const " + vt + " &" : vt, value->ret.c_type, value->c_name + "(" + expr + ")", "nullptr", "v_" + out, true);
                }
                if (!conv)
                    return {};
                ret += *conv + "        " + out + " = v_" + out + ";\n";
            }
            ret += "    }\n    " + ex->c_name + "_Destroy(" + expr + ");\n";
            return ret;
        }
        if (ti && ti->IsExposedStruct() && ctype == ti->c_name)
            return decl + "rt::Wrap(" + ti->var + ", new " + ctype + "(" + expr + "), true);\n";
        if (borrowed && ti && ti->IsExposedStruct() && num_stars == 1 && !st.is_ptr && !st.is_ref)
            return decl + "rt::Wrap(" + ti->var + ", new " + ti->c_name + "(*" + expr + "), true);\n";
        if (ti && ti->IsEnum() && num_stars == 0)
            return decl + "rt::RetEnumBits(" + ti->var + ", (unsigned long long)(" + (ti->is_signed_enum ? "long long" : "unsigned long long") + ")" + expr + ");\n";
        if (ti && ti->IsEnum() && num_stars == 1)
            return decl + "!" + expr + " ? (Py_INCREF(Py_None), Py_None) : rt::RetEnumBits(" + ti->var + ", (unsigned long long)(" + (ti->is_signed_enum ? "long long" : "unsigned long long") + ")*" + expr + ");\n";
        if (sk != ScalarKind::none && num_stars == 0)
            return decl + "rt::" + Ret(sk) + "(" + expr + ");\n";
        if (st.base == "std::filesystem::path" && num_stars == 1)
        {
            const TypeInfo *path = FindType("std::filesystem::path");
            const TypeInfo *str = FindType("std::string");
            if (!path || !str)
                return {};
            std::string s = "s_" + out;
            std::string ret = "    " + str->c_name + " *" + s + " = " + path->c_name + "_string(" + expr + ");\n";
            ret += decl + "rt::RetPath(" + str->c_name + "_data(" + s + "), " + str->c_name + "_data_end(" + s + "));\n    " + str->c_name + "_Destroy(" + s + ");\n";
            if (!st.is_ptr && !st.is_ref && !borrowed)
                ret += "    " + path->c_name + "_Destroy(" + expr + ");\n";
            return ret;
        }
        if (const TypeInfo *pair = num_stars == 1 && types_by_c_name.contains(StripType(ctype).base) ? types_by_c_name.at(StripType(ctype).base) : nullptr; pair && !pair->pair_first.empty())
        {
            const CInterop::ClassMethod *first = FindMethod(*pair, "_first");
            const CInterop::ClassMethod *second = FindMethod(*pair, "_second");
            if (!first || !second)
                return {};
            // Copies, the pair is a temporary.
            auto c1 = CToPy(first->ret.cpp_type, first->ret.c_type, first->c_name + "(" + expr + ")", "nullptr", "f_" + out, false, true);
            auto c2 = CToPy(second->ret.cpp_type, second->ret.c_type, second->c_name + "(" + expr + ")", "nullptr", "s_" + out, false, true);
            if (!c1 || !c2)
                return {};
            std::string ret = *c1 + *c2 + decl + "f_" + out + " && s_" + out + " ? PyTuple_Pack(2, f_" + out + ", s_" + out + ") : nullptr;\n    Py_XDECREF(f_" + out + ");\n    Py_XDECREF(s_" + out + ");\n";
            if (!st.is_ptr && !st.is_ref && !borrowed)
                ret += "    " + pair->c_name + "_Destroy(" + expr + ");\n";
            return ret;
        }
        if (const TypeInfo *opt = num_stars == 1 && types_by_c_name.contains(StripType(ctype).base) ? types_by_c_name.at(StripType(ctype).base) : nullptr; opt && !opt->optional_value.empty())
        {
            const CInterop::ClassMethod *has_value = FindMethod(*opt, "_has_value");
            const CInterop::ClassMethod *value = FindMethod(*opt, "_value");
            const CInterop::ClassMethod *value_mut = FindMethod(*opt, "_value_mut");
            if (!has_value || !value)
                return {};
            bool owned = !st.is_ptr && !st.is_ref && !borrowed;
            if (!owned)
                goto not_optional;
            std::string vt = StripType(opt->optional_value).base;
            const TypeInfo *vti = FindType(vt);
            std::optional<std::string> conv;
            if (owned && vti && vti->IsClass() && !vti->IsExposedStruct() && !vti->pointee && !vti->no_class && value_mut)
            {
                const CInterop::ClassMethod *move = FindMethod(*vti, "_ConstructFromAnother");
                if (!move || move->params.size() < 2 || move->params[1].c_params.empty())
                    return {};
                std::string args = move->params[1].c_params.size() == 2 ? move->params[1].c_params[0].c_type + "_Move, " + value_mut->c_name + "(" + expr + ")" : value->c_name + "(" + expr + ")";
                conv = CToPy(vt, vti->c_name + " *", move->c_name + "(" + args + ")", "nullptr", "v_" + out);
            }
            else
            {
                bool as_ref = vt == "std::string" || (vti && (vti->pointee || (vti->IsClass() && !vti->IsExposedStruct())));
                conv = CToPy(as_ref ? "const " + vt + " &" : vt, value->ret.c_type, value->c_name + "(" + expr + ")", owned ? "nullptr" : owner, "v_" + out, !as_ref, owned);
            }
            if (!conv)
                return {};
            std::string ret = decl + "nullptr;\n    if (!" + has_value->c_name + "(" + expr + "))\n        " + out + " = (Py_INCREF(Py_None), Py_None);\n    else\n    {\n" + *conv + "        " + out + " = v_" + out + ";\n    }\n";
            if (owned)
                ret += "    " + opt->c_name + "_Destroy(" + expr + ");\n";
            return ret;
        }
        not_optional:
        // The class of a pointer to a pointer, e.g. `MR_X` of `const MR_X *const *` (the const getter of a pointer field).
        std::string ptr_to_ptr_class = num_stars == 2 ? Trim(ctype.substr(StartsWith(ctype, "const ") ? 6 : 0, ctype.find('*') - (StartsWith(ctype, "const ") ? 6 : 0))) : "";
        if (num_stars == 2 && types_by_c_name.contains(ptr_to_ptr_class))
        {
            // A reference to a pointer field.
            const TypeInfo *cls = types_by_c_name.at(ptr_to_ptr_class);
            if (!cls->IsClass() || cls->no_class)
                return {};
            return decl + "!" + expr + " || !*" + expr + " ? (Py_INCREF(Py_None), Py_None) : rt::Wrap(" + cls->var + ", (void *)*" + expr + ", false, nullptr, nullptr" + (StartsWith(ctype, "const ") ? ", true" : "") + ");\n";
        }
        // A reference to a pointer field to a scalar or a string: the pointed value, like pybind11.
        StrippedType pointee;
        if (std::string t = st.base; num_stars == 2 && st.is_ref)
        {
            if (EndsWith(t, "const"))
                t = Trim(t.substr(0, t.size() - 5));
            pointee = StripType(t); // `float *const &` -> `float`.
        }
        if (num_stars == 2 && st.is_ref && pointee.is_ptr && pointee.base == "char")
            return decl + "!" + expr + " || !*" + expr + " ? (Py_INCREF(Py_None), Py_None) : rt::RetString(*" + expr + ", *" + expr + " + std::strlen(*" + expr + "));\n";
        else if (ScalarKind psk = GetScalarKind(pointee.base); num_stars == 2 && st.is_ref && pointee.is_ptr && psk != ScalarKind::none)
            return decl + "!" + expr + " || !*" + expr + " ? (Py_INCREF(Py_None), Py_None) : rt::" + Ret(psk) + "(**" + expr + ");\n";
        if (st.base == "char" && st.is_ptr && num_stars == 1)
            return decl + "!" + expr + " ? (Py_INCREF(Py_None), Py_None) : rt::RetString(" + expr + ", " + expr + " + std::strlen(" + expr + "));\n";
        if (sk != ScalarKind::none && num_stars == 1)
            return decl + "!" + expr + " ? (Py_INCREF(Py_None), Py_None) : rt::" + Ret(sk) + "(*" + expr + ");\n";
        if (StartsWith(st.base, "std::unique_ptr<") && num_stars == 1 && !st.is_ptr && !st.is_ref)
        {
            std::string inner = st.base.substr(16, st.base.size() - 17);
            ScalarKind isk = GetScalarKind(inner);
            if (isk != ScalarKind::none)
                return decl + "nullptr;\n    if (!" + expr + ") " + out + " = (Py_INCREF(Py_None), Py_None);\n    else {" + out + " = rt::" + Ret(isk) + "(*" + expr + "); " + c_desc.helpers_prefix + "Free((void *)" + expr + ");}\n";
        }
        if (st.base == "std::string_view" && num_stars == 1 && types.contains("std::string_view"))
        {
            const TypeInfo &sv = types.at("std::string_view");
            std::string ret = decl + "rt::RetString(" + sv.c_name + "_data(" + expr + "), " + sv.c_name + "_data_end(" + expr + "));\n";
            if (!st.is_ptr && !st.is_ref)
                ret += "    " + sv.c_name + "_Destroy(" + expr + ");\n";
            return ret;
        }
        if (st.base == "std::string" && num_stars == 1)
        {
            const TypeInfo &str = types.at("std::string");
            std::string ret = decl + "rt::RetString(" + str.c_name + "_data(" + expr + "), " + str.c_name + "_data_end(" + expr + "));\n";
            if (!st.is_ptr && !st.is_ref)
                ret += "    " + str.c_name + "_Destroy(" + expr + ");\n";
            return ret;
        }
        if (num_stars == 1 && types_by_c_name.contains(StripType(ctype).base))
        {
            const TypeInfo *cls = types_by_c_name.at(StripType(ctype).base);
            if (!cls->IsClass() || cls->no_class)
                return {};
            if (!st.is_ptr && !st.is_ref && !borrowed)
                return decl + "rt::Wrap(" + cls->var + ", (void *)" + expr + ", true);\n";
            // A reference isn't copied (unlike in pybind11), a `const` one is an instance of the `Const...` class.
            if (copy_refs && cls->traits && cls->traits->copy_constructible != CInterop::SpecialMemberKind::disabled)
            {
                if (cls->IsExposedStruct())
                    return decl + "!" + expr + " ? (Py_INCREF(Py_None), Py_None) : rt::Wrap(" + cls->var + ", new " + cls->c_name + "(*" + expr + "), true);\n";
                if (const CInterop::ClassMethod *copy = FindMethod(*cls, "_ConstructFromAnother"); copy && copy->params.size() == 2)
                {
                    std::string args = copy->params[1].c_params.size() == 2 ? copy->params[1].c_params[0].c_type + "_Copy, (" + cls->c_name + " *)" + expr : expr;
                    return decl + "!" + expr + " ? (Py_INCREF(Py_None), Py_None) : rt::Wrap(" + cls->var + ", (void *)" + copy->c_name + "(" + args + "), true);\n";
                }
            }
            return decl + "rt::Wrap(" + cls->var + ", (void *)" + expr + ", false, " + owner + ", nullptr" + (StartsWith(ctype, "const ") ? ", true" : "") + ");\n";
        }
        return {};
    }

    std::optional<std::string> Generator::PyToCReturn(const std::string &cpp_type, const std::string &ctype, const std::string &py, const std::string &out)
    {
        StrippedType st = StripType(cpp_type);
        ScalarKind sk = GetScalarKind(st.base);
        auto type_it = types.find(st.base);
        const TypeInfo *ti = type_it != types.end() ? &type_it->second : nullptr;
        std::string fail = "{PyErr_Format(PyExc_RuntimeError, \"Unable to cast Python instance of type %R to C++ type '" + st.base + "'\", (PyObject *)Py_TYPE(" + py + ")); Py_DECREF(" + py + "); rt::ThrowPythonError(gil_);}";
        if (ti && ti->IsEnum() && ctype == ti->c_name)
            return "    " + ctype + " " + out + "{};\n    if (!rt::ArgEnum(" + py + ", " + ti->var + ", " + out + ")) " + fail + "\n";
        if (sk != ScalarKind::none && ctype.find('*') == std::string::npos)
        {
            std::string f = sk == ScalarKind::boolean ? "ArgBool" : sk == ScalarKind::integer ? "ArgInt" : "ArgFloat";
            return "    " + ctype + " " + out + "{};\n    if (!rt::" + f + "(" + py + ", true, " + out + ")) " + fail + "\n";
        }
        if (ti && ti->IsExposedStruct() && ctype == ti->c_name)
            return "    void *" + out + "p_ = nullptr;\n    if (!rt::ArgObject(" + py + ", " + ti->var + ", false, " + out + "p_)) " + fail + "\n    " + ctype + " " + out + " = *(" + ctype + " *)" + out + "p_;\n";
        // A class by pointer: the object is kept alive until the C++ side copies it, by `postcall`.
        if (std::count(ctype.begin(), ctype.end(), '*') == 1 && types_by_c_name.contains(StripType(ctype).base))
        {
            const TypeInfo *cls = types_by_c_name.at(StripType(ctype).base);
            if (!cls->IsClass() || cls->no_class)
                return {};
            return "    void *" + out + "p_ = nullptr;\n    if (!rt::ArgObject(" + py + ", " + cls->var + ", " + (st.is_ptr ? "true" : "false") + ", " + out + "p_)) " + fail + "\n    " + ctype + " " + out + " = (" + ctype + ")" + out + "p_;\n";
        }
        return {};
    }

    std::string Generator::OutputTypeName(const std::string &scalar)
    {
        return ToPythonName(AdjustName(TypeidSpelling(scalar) + "::output"));
    }

    std::string Generator::RequireOutputType(const std::string &scalar)
    {
        auto it = output_types.find(scalar);
        if (it != output_types.end())
            return it->second;
        std::string var = NewId("TO_");
        output_types.emplace(scalar, var);
        std::string name = OutputTypeName(scalar);
        std::string t = scalar;
        out_decls += "static rt::TypeRecord " + var + "{" + CppStringLiteral(name) + ", [](void *p) {delete (rt::OutputBuf<" + t + "> *)p;}, {}};\n";
        std::string f = var + "_";
        out_decls += "static PyObject *" + f + "init(PyObject *, PyObject *args) {return rt::OutputInit<" + t + ">(" + var + ", args);}\n";
        out_decls += "static PyObject *" + f + "get_values(PyObject *, PyObject *o) {return rt::OutputGetValues<" + t + ">(o);}\n";
        out_decls += "static PyObject *" + f + "set_values(PyObject *, PyObject *args) {PyObject *o, *v; if (!PyArg_ParseTuple(args, \"OO\", &o, &v)) return nullptr; return rt::OutputSetValues<" + t + ">(o, v);}\n";
        out_decls += "static PyObject *" + f + "get_value(PyObject *, PyObject *o) {return rt::OutputGetValue<" + t + ">(o);}\n";
        out_decls += "static PyObject *" + f + "set_value(PyObject *, PyObject *args) {PyObject *o, *v; if (!PyArg_ParseTuple(args, \"OO\", &o, &v)) return nullptr; return rt::OutputSetValue<" + t + ">(o, v);}\n";
        out_decls += "static PyObject *" + f + "repr(PyObject *, PyObject *o) {return rt::OutputRepr<" + t + ">(o, " + CppStringLiteral(name) + ");}\n";
        out_decls += "static PyMethodDef " + f + "defs[6] = {{\"init\", " + f + "init, METH_VARARGS, nullptr}, {\"get_values\", " + f + "get_values, METH_O, nullptr}, {\"set_values\", " + f + "set_values, METH_VARARGS, nullptr}, {\"get_value\", " + f + "get_value, METH_O, nullptr}, {\"set_value\", " + f + "set_value, METH_VARARGS, nullptr}, {\"repr\", " + f + "repr, METH_O, nullptr}};\n";
        out_init_classes += "    " + var + ".type = rt::MakeClass(" + CppStringLiteral(module_qualname) + ", " + CppStringLiteral(name) + ", " + CppStringLiteral(name) + ", bases_default, nullptr);\n    if (!" + var + ".type) return nullptr;\n";
        out_init_classes += "    Py_INCREF(" + var + ".type); if (PyModule_AddObject(module, " + CppStringLiteral(name) + ", " + var + ".type) < 0) return nullptr;\n";
        out_init_classes += "    {\n        PyObject *prims_ = PyDict_New();\n        for (auto &d_ : " + f + "defs) rt::AddPrim(prims_, d_.ml_name, &d_, module_name);\n";
        out_init_classes += "        {PyObject *e_ = PyUnicode_FromString(" + CppStringLiteral(DocTypeName(scalar, false)) + "); PyDict_SetItemString(prims_, \"elem\", e_); Py_XDECREF(e_);}\n";
        out_init_classes += "        if (!rt::CallRt(\"add_output_api\", Py_BuildValue(\"(OsNO)\", " + var + ".type, " + CppStringLiteral(module_qualname + "." + name) + ", prims_, " + (scalar == "bool" ? "Py_True" : "Py_False") + "))) return nullptr;\n    }\n";
        return var;
    }

    std::string Generator::TemplatePyName(const std::string &full_name)
    {
        std::string last = SplitQualified(full_name).back();
        if (last.find('<') == std::string::npos)
            return "";
        return ToPythonName(AdjustName(TypeidSpelling(last)));
    }

    void Generator::DisambiguateTemplates(std::vector<GroupEntry> &groups)
    {
        std::vector<GroupEntry> moved;
        for (auto &g : groups)
        {
            std::set<std::string> sigs;
            for (const auto &ov : g.overloads)
            {
                std::string sig;
                for (const auto &p : ov.params)
                    sig += p.type + ",";
                sigs.insert(sig);
            }
            if (sigs.size() == g.overloads.size())
                continue;
            std::vector<PreparedOverload> keep;
            for (auto &ov : g.overloads)
            {
                if (ov.template_py_name.empty() || ov.template_py_name == g.py_name)
                {
                    keep.push_back(std::move(ov));
                    continue;
                }
                auto it = std::find_if(moved.begin(), moved.end(), [&](const GroupEntry &e){return e.py_name == ov.template_py_name;});
                if (it == moved.end())
                    moved.push_back({ov.template_py_name, {std::move(ov)}});
                else
                    it->overloads.push_back(std::move(ov));
            }
            g.overloads = std::move(keep);
        }
        std::erase_if(groups, [](const GroupEntry &g){return g.overloads.empty();});
        for (auto &m : moved)
        {
            auto it = std::find_if(groups.begin(), groups.end(), [&](const GroupEntry &e){return e.py_name == m.py_name;});
            if (it == groups.end())
                groups.push_back(std::move(m));
            else
                for (auto &ov : m.overloads)
                    it->overloads.push_back(std::move(ov));
        }
    }

    std::string Generator::MakeDocString(const GroupEntry &group, bool is_method_self_visible)
    {
        (void)is_method_self_visible;
        auto Sig = [&](const PreparedOverload &ov)
        {
            std::string s = group.py_name + "(";
            for (std::size_t i = 0; i < ov.params.size(); i++)
            {
                if (i > 0)
                    s += ", ";
                s += ov.params[i].name + ": " + ov.params[i].type;
                if (!ov.params[i].default_repr.empty())
                    s += " = " + ov.params[i].default_repr;
            }
            s += ") -> " + ov.ret_type;
            return s;
        };
        std::string ret;
        if (group.overloads.size() == 1)
        {
            ret = Sig(group.overloads[0]) + "\n";
            if (!group.overloads[0].comment.empty())
                ret += "\n" + group.overloads[0].comment + "\n";
        }
        else
        {
            ret = group.py_name + "(*args, **kwargs)\nOverloaded function.\n\n";
            for (std::size_t i = 0; i < group.overloads.size(); i++)
            {
                if (i > 0)
                    ret += "\n";
                ret += std::to_string(i + 1) + ". " + Sig(group.overloads[i]) + "\n";
                if (!group.overloads[i].comment.empty())
                    ret += "\n" + group.overloads[i].comment + "\n";
            }
        }
        return ret;
    }

    std::string Generator::EmitGroup(const GroupEntry &original_group, const TypeInfo *cls, bool is_method, bool is_init, int py_flags_extra)
    {
        (void)py_flags_extra;
        GroupEntry group = original_group;
        std::stable_partition(group.overloads.begin(), group.overloads.end(), [](const PreparedOverload &ov){return !ov.takes_stream;});
        std::string id = NewId("G_");
        std::string &o = out_impls;
        std::string ovs;
        for (std::size_t i = 0; i < group.overloads.size(); i++)
        {
            const PreparedOverload &ov = group.overloads[i];
            std::string names_var = id + "_n" + std::to_string(i);
            o += "static const char *const " + names_var + "[] = {";
            for (const auto &p : ov.params)
                o += CppStringLiteral(p.name) + ", ";
            o += "nullptr};\n";
            std::string sig = "(";
            for (std::size_t j = 0; j < ov.params.size(); j++)
            {
                if (j > 0)
                    sig += ", ";
                sig += ov.params[j].name + ": " + ov.params[j].type;
                if (!ov.params[j].default_repr.empty())
                    sig += " = " + ov.params[j].default_repr;
            }
            sig += ") -> " + ov.ret_type;
            if (is_init && cls)
            {
                // pybind11 prints constructors as `module.Class(params)`.
                sig = module_qualname + "." + cls->py_qualname + "(";
                for (std::size_t j = 1; j < ov.params.size(); j++)
                {
                    if (j > 1)
                        sig += ", ";
                    sig += ov.params[j].name + ": " + ov.params[j].type;
                    if (!ov.params[j].default_repr.empty())
                        sig += " = " + ov.params[j].default_repr;
                }
                sig += ")";
            }
            ovs += "    {" + CppStringLiteral(sig) + ", " + names_var + ", " + std::to_string(ov.params.size()) + ", " + std::to_string(ov.num_required) + ", " + ov.impl + "},\n";
        }
        o += "static const rt::Overload " + id + "_ovs[] = {\n" + ovs + "};\n";
        o += "static const rt::Group " + id + " = {" + CppStringLiteral(group.py_name) + ", " + id + "_ovs, " + std::to_string(group.overloads.size()) + ", " + (is_method ? "true" : "false") + ", " + (is_init ? "true" : "false") + ", " + CppStringLiteral(cls ? cls->py_qualname : "") + "};\n";
        o += "static PyObject *" + id + "_f(PyObject *self, PyObject *args, PyObject *kwargs) {return rt::Dispatch(" + id + ", self, args, kwargs);}\n";
        o += "static PyMethodDef " + id + "_def = {" + CppStringLiteral(group.py_name) + ", (PyCFunction)(void (*)(void))" + id + "_f, METH_VARARGS | METH_KEYWORDS, " + CppStringLiteral(MakeDocString(group, is_method)) + "};\n\n";
        return id + "_def";
    }

    void Generator::EmitStdFunction(TypeInfo &info)
    {
        // The trampoline calling a Python callable from C.
        const CInterop::ClassMethod *call = nullptr;
        for (const auto &m : info.class_desc->methods)
        {
            if (EndsWith(m.c_name, "_call"))
                call = &m;
        }
        std::string &o = out_decls;
        if (!call)
        {
            info.callable_unsupported = true;
            o += "// No `call` for " + info.cpp_name + "\n";
            return;
        }
        // `R (*)(P1 _1, ..., void *_userdata, void **_cleanup_value)`.
        const std::string &sig = info.class_desc->callable_info->stateful_func_c_type;
        std::size_t star = sig.find("(*)(");
        std::string c_ret = Trim(sig.substr(0, star));
        std::vector<std::string> c_param_types;
        std::string return_pass_by;
        {
            std::string inner = sig.substr(star + 4, sig.size() - star - 5);
            int depth = 0;
            std::size_t start = 0;
            for (std::size_t j = 0; j <= inner.size(); j++)
            {
                if (j < inner.size() && inner[j] == '(') depth++;
                else if (j < inner.size() && inner[j] == ')') depth--;
                else if (j == inner.size() || (inner[j] == ',' && depth == 0))
                {
                    std::string decl = Trim(inner.substr(start, j - start));
                    // Drop the parameter name.
                    std::size_t k = decl.size();
                    while (k > 0 && (std::isalnum((unsigned char)decl[k - 1]) || decl[k - 1] == '_'))
                        k--;
                    if (EndsWith(decl, "*_return_pass_by"))
                        return_pass_by = Trim(decl.substr(0, k)); // The output parameter of a class returned by value, before the regular ones.
                    else
                        c_param_types.push_back(Trim(decl.substr(0, k)));
                    start = j + 1;
                }
            }
            c_param_types.resize(c_param_types.size() - 2); // `_userdata` and `_cleanup_value`.
        }
        std::string params = return_pass_by.empty() ? "" : return_pass_by + " rpb_, ", py_args;
        std::size_t i = 0;
        bool ok = true;
        for (const auto &p : call->params)
        {
            if (p.is_this_param)
                continue;
            if (i >= c_param_types.size())
            {
                ok = false;
                break;
            }
            std::string x = "x" + std::to_string(i);
            params += c_param_types[i] + " " + x + ", ";
            std::optional<std::string> conv;
            StrippedType pst = StripType(p.cpp_type);
            if (GetScalarKind(pst.base) != ScalarKind::none && !pst.is_const && (pst.is_ptr || (pst.is_ref && !pst.is_rvalue_ref)) && std::count(c_param_types[i].begin(), c_param_types[i].end(), '*') == 1)
            {
                // A scalar output parameter: a `<T>_output` referring to it, like pybind11.
                std::string rec = RequireOutputType(pst.base);
                conv = "    PyObject *y" + std::to_string(i) + " = rt::OutputWrapTarget<" + StripType(c_param_types[i]).base + ">(" + rec + ", " + x + ");\n";
            }
            else
                conv = CToPy(p.cpp_type, c_param_types[i], x, "nullptr", "y" + std::to_string(i), true);
            if (!conv)
            {
                ok = false;
                break;
            }
            py_args += *conv + "    PyTuple_SetItem(args_, " + std::to_string(i) + ", y" + std::to_string(i) + ");\n";
            i++;
        }
        if (i != c_param_types.size())
            ok = false;
        std::string rtype = c_ret;
        std::optional<std::string> ret_conv;
        // An `expected` with a `std::string` error: the result of the callable is the value, an exception raised by it is the error.
        const TypeInfo *ret_ex = std::count(rtype.begin(), rtype.end(), '*') == 1 && types_by_c_name.contains(StripType(rtype).base) ? types_by_c_name.at(StripType(rtype).base) : nullptr;
        if (ret_ex && !ret_ex->is_expected)
            ret_ex = nullptr;
        if (ok && ret_ex)
        {
            const CInterop::ClassMethod *def = FindMethod(*ret_ex, "_DefaultConstruct");
            const CInterop::ClassMethod *from_error = FindMethod(*ret_ex, "_FromError");
            const CInterop::ClassMethod *value_mut = FindMethod(*ret_ex, "_value_mut");
            std::string vt = StripType(ret_ex->expected_value).base;
            std::optional<std::string> assign;
            if (vt != "void" && value_mut && value_mut->params.size() == 1 && value_mut->params[0].c_params.size() == 1)
                assign = AssignFromPy(vt, "dst_", "r_");
            if (return_pass_by.empty() || !def || !from_error || StripType(ret_ex->expected_error).base != "std::string" || from_error->params.size() != 2 || from_error->params[1].c_params.size() != 2 || (vt != "void" && !assign))
            {
                ok = false;
            }
            else
            {
                std::string c = ret_ex->c_name;
                std::string r = "    " + c + " *ret_ = nullptr;\n    if (r_)\n    {\n        ret_ = " + def->c_name + "();\n";
                if (assign)
                {
                    // `AssignFromPy()` returns null on failure, then the error is the `TypeError`.
                    r += "        const void *ok_ = [&]() -> const void *\n        {\n            auto dst_ = " + value_mut->c_name + "((" + value_mut->params[0].c_params[0].c_type + ")ret_);\n";
                    r += Strings::Indent(*assign, 2) + "            return ret_;\n        }();\n";
                    r += "        if (!ok_) {" + c + "_Destroy(ret_); ret_ = nullptr;}\n";
                }
                r += "        Py_DECREF(r_);\n    }\n";
                // The `BaseException`s that aren't `Exception`s (`KeyboardInterrupt`, `SystemExit`) propagate.
                r += "    if (!ret_)\n    {\n        if (!PyErr_ExceptionMatches(PyExc_Exception)) rt::ThrowPythonError(gil_);\n";
                r += "        std::string m_ = rt::TakeErrorMessage();\n        ret_ = " + from_error->c_name + "(m_.data(), m_.data() + m_.size());\n    }\n";
                // The C++ side moves from the result and destroys it.
                r += "    *rpb_ = " + StripType(return_pass_by).base + "_MoveAndDestroy;\n";
                r += "    PyGILState_Release(gil_);\n    return ret_;\n";
                ret_conv = std::move(r);
            }
        }
        else if (!return_pass_by.empty())
        {
            ok = false; // A class by value.
        }
        else if (ok && rtype != "void")
        {
            ret_conv = PyToCReturn(call->ret.cpp_type, rtype, "r_", "ret_");
            ok = ret_conv.has_value();
        }
        if (!ok)
        {
            // Can't be created from Python. The constructor from a callable throws.
            info.callable_unsupported = true;
            o += "// The callable " + info.cpp_name + " can't be created from Python.\n";
            return;
        }
        o += "static " + rtype + " tramp_" + info.var + "(" + params + "void *ud_, void **cleanup_)\n{\n";
        o += "    PyGILState_STATE gil_ = PyGILState_Ensure();\n";
        o += "    PyObject *args_ = PyTuple_New(" + std::to_string(i) + ");\n";
        o += py_args;
        o += "    PyObject *r_ = PyObject_CallObject((PyObject *)ud_, args_);\n";
        o += "    Py_DECREF(args_);\n";
        if (ret_ex)
        {
            o += *ret_conv + "}\n";
            return;
        }
        o += "    if (!r_) rt::ThrowPythonError(gil_);\n";
        if (rtype == "void")
        {
            o += "    Py_DECREF(r_);\n    PyGILState_Release(gil_);\n";
        }
        else
        {
            o += *ret_conv;
            // The result stays alive until `postcall`, for the returned pointers.
            o += "    if (cleanup_) *cleanup_ = r_; else Py_DECREF(r_);\n    PyGILState_Release(gil_);\n    return ret_;\n";
        }
        o += "}\n";
    }

    std::string Generator::AddMethodGroups(const TypeInfo &info, const std::vector<GroupEntry> &groups)
    {
        std::string ret;
        for (const auto &g : groups)
        {
            GroupEntry const_group{g.py_name, {}}, mut_group{g.py_name, {}};
            for (const auto &ov : g.overloads)
                (ov.const_self ? const_group : mut_group).overloads.push_back(ov);
            if (!const_group.overloads.empty())
                ret += "    if (!rt::AddMethod(" + ClassObj(info, true) + ", &" + EmitGroup(const_group, &info, true, false) + ")) return nullptr;\n";
            if (!mut_group.overloads.empty())
            {
                // Then the const overloads, which the mutable class would hide otherwise.
                mut_group.overloads.insert(mut_group.overloads.end(), const_group.overloads.begin(), const_group.overloads.end());
                ret += "    if (!rt::AddMethod(" + ClassObj(info, false) + ", &" + EmitGroup(mut_group, &info, true, false) + ")) return nullptr;\n";
            }
        }
        return ret;
    }

    // Whether a parameter can be a `Const...` object: by value, or a const reference or pointer.
    static bool ParamTakesConst(const CInterop::FuncParam &p)
    {
        return p.c_params.empty() || p.c_params.size() == 2 || StartsWith(p.c_params[0].c_type, "const ") || p.c_params[0].c_type.find('*') == std::string::npos;
    }

    void Generator::EmitClassMembers(TypeInfo &info)
    {
        const auto &cls = *info.class_desc;
        std::string cls_obj = ClassObj(info, false), const_cls_obj = ClassObj(info, true);

        // Members of the bases, to skip their copies (`--copy-inherited-members`).
        std::set<std::string> base_members;
        std::function<void(const TypeInfo &)> CollectBase = [&](const TypeInfo &b)
        {
            for (const auto &m : b.class_desc->methods)
            {
                std::string sig;
                for (const auto &p : m.params)
                    if (!p.is_this_param)
                        sig += p.cpp_type + ",";
                if (auto r = std::get_if<CInterop::MethodKinds::Regular>(&m.var))
                    base_members.insert(r->name + "(" + sig);
                else if (auto op = std::get_if<CInterop::MethodKinds::Operator>(&m.var))
                    base_members.insert("operator" + op->token + "(" + sig);
                else if (std::holds_alternative<CInterop::MethodKinds::ConversionOperator>(m.var))
                    base_members.insert("conv:" + m.ret.cpp_type);
            }
            for (const auto &f : b.class_desc->fields)
                base_members.insert("field:" + f.name);
            for (const TypeInfo *bb : b.bases)
                CollectBase(*bb);
        };
        for (const TypeInfo *b : info.bases)
            CollectBase(*b);

        std::vector<GroupEntry> methods; // In order of first appearance.
        std::vector<GroupEntry> statics;
        auto AddTo = [&](std::vector<GroupEntry> &list, const std::string &name, PreparedOverload ov, bool first = false)
        {
            for (auto &g : list)
            {
                if (g.py_name == name)
                {
                    g.overloads.insert(first ? g.overloads.begin() : g.overloads.end(), std::move(ov));
                    return;
                }
            }
            list.push_back({name, {std::move(ov)}});
        };

        // Constructors, ordered like pybind11 does.
        GroupEntry init{"__init__", {}};
        std::optional<PreparedOverload> copy_ctor, aggregate_ctor;
        bool std_function = info.is_std_function;
        for (const auto &m : cls.methods)
        {
            auto ctor = std::get_if<CInterop::MethodKinds::Constructor>(&m.var);
            if (!ctor)
                continue;
            if (std_function && ctor->is_copying_ctor)
                continue;
            // A move-only class: the by-value constructor of the C bindings only moves, pybind11 has no such constructor.
            if (ctor->is_copying_ctor && info.traits && info.traits->copy_constructible == CInterop::SpecialMemberKind::disabled)
                continue;
            auto ov = PrepareOverload(m, &info, 2);
            if (!ov)
                continue;
            if (ctor->is_copying_ctor)
                copy_ctor = std::move(ov);
            else if (EndsWith(m.c_name, "_ConstructFrom"))
            {
                // pybind11 takes the fields by value, so the non-copyable ones prevent it.
                if (std::none_of(cls.fields.begin(), cls.fields.end(), [&](const CInterop::ClassField &f)
                {
                    const TypeInfo *ft = f.is_static || StripType(f.type).is_ptr || StripType(f.type).is_ref ? nullptr : FindType(StripType(f.type).base);
                    return ft && ft->traits && ft->traits->copy_constructible == CInterop::SpecialMemberKind::disabled;
                }))
                    aggregate_ctor = std::move(ov);
            }
            else
            {
                init.overloads.push_back(std::move(*ov));
            }
        }
        if (IsListConstructible(info))
        {
            const CInterop::ClassMethod *def = FindMethod(info, "_DefaultConstruct");
            PreparedOverload ov;
            ov.impl = NewId("impl_");
            out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool, bool &matched)\n{\n    if (!PyList_Check(a[1])) return nullptr;\n    matched = true;\n";
            out_impls += "    PyObject *r_ = nullptr;\n    try\n    {\n        r_ = rt::InitInstance(a[0], " + info.var + ", " + def->c_name + "());\n    }\n    catch (...)\n    {\n        return rt::TranslateException();\n    }\n";
            out_impls += "    Py_DECREF(r_);\n    for (Py_ssize_t i_ = 0, n_ = PyList_Size(a[1]); i_ < n_; i_++)\n    {\n        PyObject *e_ = PyObject_CallMethod(a[0], \"push_back\", \"O\", PyList_GetItem(a[1], i_));\n        if (!e_) return nullptr;\n        Py_DECREF(e_);\n    }\n";
            out_impls += "    rt::KeepAlive(a[0], a[1]);\n    Py_RETURN_NONE;\n}\n\n";
            ov.params = {{"self", module_qualname + "." + info.py_qualname, ""}, {"arg0", "list", ""}};
            ov.ret_type = "None";
            ov.num_required = 2;
            init.overloads.push_back(ov);
        }
        if (!copy_ctor && info.IsExposedStruct() && !std_function)
        {
            // The exposed structs are copied by value, the C bindings have no copy constructor for them.
            PreparedOverload ov;
            ov.impl = NewId("impl_");
            out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool, bool &matched)\n{\n    void *o_ = nullptr;\n    if (!rt::ArgObject(a[1], " + info.var + ", false, o_)) return nullptr;\n    matched = true;\n";
            out_impls += "    return rt::InitInstance(a[0], " + info.var + ", new " + info.c_name + "(*(" + info.c_name + " *)o_));\n}\n\n";
            ov.params = {{"self", module_qualname + "." + info.py_qualname, ""}, {"_other", module_qualname + "." + info.py_qualname, ""}};
            ov.ret_type = "None";
            ov.num_required = 2;
            copy_ctor = ov;
        }
        if (copy_ctor)
        {
            PreparedOverload c = *copy_ctor;
            c.params[1].name = "arg0";
            c.comment = "Implicit copy constructor.";
            init.overloads.push_back(c);
        }
        // Like `DETAIL_MB_PB11_ADD_AGGREGATE_CTOR`: aggregates without bases, elementwise (so without arguments if no fields).
        bool has_fields = std::any_of(cls.fields.begin(), cls.fields.end(), [](const CInterop::ClassField &f){return !f.is_static;});
        if (!cls.inheritance_info.bases_direct_combined.Vec().empty())
            aggregate_ctor.reset();
        // The description doesn't mark the exposed structs as aggregates, assume that unless they have constructors with parameters.
        bool exposed_aggregate = info.IsExposedStruct() && std::none_of(cls.methods.begin(), cls.methods.end(), [](const CInterop::ClassMethod &m)
        {
            auto ctor = std::get_if<CInterop::MethodKinds::Constructor>(&m.var);
            return ctor && !ctor->is_copying_ctor && std::any_of(m.params.begin(), m.params.end(), [](const CInterop::FuncParam &p){return !p.is_this_param;});
        });
        if (!aggregate_ctor && (cls.is_aggregate || exposed_aggregate) && info.IsExposedStruct() && has_fields && cls.inheritance_info.bases_direct_combined.Vec().empty())
        {
            // The exposed structs have no elementwise constructor in C, fill the fields directly.
            PreparedOverload ov;
            ov.params = {{"self", module_qualname + "." + info.py_qualname, ""}};
            std::string checks, sets;
            bool ok = true;
            for (const auto &f : cls.fields)
            {
                if (f.is_static)
                    continue;
                StrippedType fst = StripType(f.type);
                ScalarKind fsk = GetScalarKind(fst.base);
                const TypeInfo *fti = FindType(fst.base);
                std::string a = "a[" + std::to_string(ov.params.size()) + "]", v = "f" + std::to_string(ov.params.size()) + "_";
                if (fst.is_ptr || fst.is_ref || f.type.find('[') != std::string::npos)
                    ok = false;
                else if (fsk != ScalarKind::none)
                    checks += "    decltype(" + info.c_name + "::" + f.name + ") " + v + "{};\n    if (!rt::" + (fsk == ScalarKind::boolean ? "ArgBool" : fsk == ScalarKind::integer ? "ArgInt" : "ArgFloat") + "(" + a + ", convert, " + v + ")) return nullptr;\n";
                else if (fti && fti->IsEnum())
                    checks += "    decltype(" + info.c_name + "::" + f.name + ") " + v + "{};\n    if (!rt::ArgEnum(" + a + ", " + fti->var + ", " + v + ")) return nullptr;\n";
                else if (fti && fti->IsExposedStruct())
                {
                    checks += "    void *" + v + "p = nullptr;\n    if (!rt::ArgObject(" + a + ", " + fti->var + ", false, " + v + "p)) return nullptr;\n";
                    checks += "    " + fti->c_name + " " + v + " = *(" + fti->c_name + " *)" + v + "p;\n";
                }
                else
                    ok = false;
                if (!ok)
                    break;
                sets += "    r_->" + f.name + " = " + v + ";\n";
                ov.params.push_back({AdjustPythonKeywords(f.name), DocTypeName(f.type, false), ""});
            }
            if (ok)
            {
                ov.impl = NewId("impl_");
                out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool convert, bool &matched)\n{\n    (void)convert;\n" + checks + "    matched = true;\n";
                out_impls += "    auto *r_ = new " + info.c_name + "{};\n" + sets + "    return rt::InitInstance(a[0], " + info.var + ", r_);\n}\n\n";
                ov.ret_type = "None";
                ov.num_required = ov.params.size();
                aggregate_ctor = std::move(ov);
            }
        }
        if (aggregate_ctor || (cls.is_aggregate && cls.inheritance_info.bases_direct_combined.Vec().empty() && !has_fields && !std_function && !init.overloads.empty()))
        {
            PreparedOverload a = aggregate_ctor ? *aggregate_ctor : init.overloads.front();
            a.comment = "Implicit aggregate constructor.";
            init.overloads.push_back(a);
        }
        if (copy_ctor)
        {
            PreparedOverload c = *copy_ctor;
            // The parameter is unnamed in the implicit copy constructors (`_other` in the C bindings).
            if (c.params[1].name == "_other")
                c.params[1].name = "";

            init.overloads.push_back(c);
        }
        // The conversion operators of other classes, which pybind11 binds before the constructors.
        if (auto it = conversion_ctors.find(&info); it != conversion_ctors.end())
        {
            std::size_t pos = 0;
            for (const auto &[src, m] : it->second)
            {
                if (auto ov = PrepareOverload(*m, &info, 4))
                    init.overloads.insert(init.overloads.begin() + std::ptrdiff_t(pos++), std::move(*ov));
            }
        }
        if (std_function)
        {
            // Construct from a Python callable.
            PreparedOverload ov;
            ov.impl = NewId("impl_");
            out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool, bool &matched)\n{\n    if (!PyCallable_Check(a[1]) || PyObject_TypeCheck(a[1], (PyTypeObject *)" + info.var + ".type)) return nullptr;\n    matched = true;\n";
            out_impls += "    Py_INCREF(a[1]);\n    return rt::InitInstance(a[0], " + info.var + ", " + info.c_name + "_ConstructEx(tramp_" + info.var + ", a[1], nullptr, rt::CallableUserdataCallback));\n}\n\n";
            ov.params = {{"self", module_qualname + "." + info.py_qualname, ""}, {"arg0", "Callable", ""}};
            ov.ret_type = "None";
            ov.num_required = 2;
            init.overloads.push_back(ov);
        }

        // The fields that `using Base::x;` brings into this class: pybind11 leaves them to the base.
        // (Not the methods, those can't be told apart from the ones hiding the methods of the base.)
        std::vector<const TypeInfo *> all_bases;
        for (std::size_t i = 0; i < info.bases.size(); i++)
            all_bases.push_back(info.bases[i]);
        for (std::size_t i = 0; i < all_bases.size(); i++)
        {
            for (const TypeInfo *b : all_bases[i]->bases)
                if (std::find(all_bases.begin(), all_bases.end(), b) == all_bases.end())
                    all_bases.push_back(b);
        }
        auto IsUsingDeclaredField = [&](const CInterop::ClassField &f)
        {
            // A static one redeclared in this class has a comment of its own.
            return std::any_of(all_bases.begin(), all_bases.end(), [&](const TypeInfo *b)
            {
                return b->class_desc && std::any_of(b->class_desc->fields.begin(), b->class_desc->fields.end(), [&](const CInterop::ClassField &bf)
                {
                    return bf.is_static == f.is_static && bf.name == f.name && (!f.is_static || (bf.type == f.type && bf.comment.c_style == f.comment.c_style));
                });
            });
        };

        bool has_eq = false;
        for (const auto &m : cls.methods)
        {
            if (std::holds_alternative<CInterop::MethodKinds::Constructor>(m.var))
                continue;
            std::string sig;
            for (const auto &p : m.params)
                if (!p.is_this_param)
                    sig += p.cpp_type + ",";
            if (m.inherited_from)
                continue;
            if (auto r = std::get_if<CInterop::MethodKinds::Regular>(&m.var))
            {
                if (std_function || IsIgnoredForPython(info.cpp_name + "::" + r->name))
                    continue;
                auto ov = PrepareOverload(m, &info, m.is_static ? 0 : 1, false, true);
                if (!ov)
                    continue;
                ov->template_py_name = TemplatePyName(r->full_name);
                AddTo(m.is_static ? statics : methods, AdjustPythonKeywords(r->name), std::move(*ov));
            }
            else if (auto op = std::get_if<CInterop::MethodKinds::Operator>(&m.var))
            {
                if (op->token == "=")
                    continue;
                std::size_t arity = 0;
                for (const auto &p : m.params)
                    if (!p.is_this_param)
                        arity++;
                std::string name = OperatorPyName(op->token, arity == 0);
                if (name.empty() || op->is_post_incr_or_decr)
                    continue;
                auto ov = PrepareOverload(m, &info, 1);
                if (!ov)
                    continue;
                if (name == "__eq__")
                    has_eq = true;
                AddTo(methods, name, std::move(*ov));
                // A mutable `[]` returning a reference to a scalar also gets `__setitem__`. Not implemented yet.
            }
            else if (std::holds_alternative<CInterop::MethodKinds::ConversionOperator>(m.var))
            {
                if (const TypeInfo *t = ConversionCtorTarget(m); t && t != &info)
                    continue; // A constructor of the target instead.
                // Like the pybind11 target: only a scalar by value is `__int__()` etc.
                StrippedType rst = StripType(m.ret.cpp_type);
                ScalarKind sk = rst.is_ref || rst.is_ptr ? ScalarKind::none : GetScalarKind(rst.base);
                std::string name = sk == ScalarKind::boolean ? "__bool__" : sk == ScalarKind::integer ? "__int__" : sk == ScalarKind::floating ? "__float__" : "convert_to_" + ToPythonName(AdjustName(m.ret.cpp_type));
                auto ov = PrepareOverload(m, &info, 1);
                if (!ov)
                    continue;
                AddTo(methods, name, std::move(*ov));
            }
        }

        // The non-member operators taking this class first (or second, for the reflected ones).
        for (const auto &f : c_desc.functions)
        {
            auto op = std::get_if<CInterop::FuncKinds::Operator>(&f.var);
            if (!op || f.params.empty() || f.params.size() > 2)
                continue;
            std::string name = OperatorPyName(op->token, f.params.size() == 1);
            if (name.empty())
                continue;
            if (StripType(f.params[0].cpp_type).base == info.cpp_name)
            {
                auto ov = PrepareOverload(f, &info, 0);
                if (!ov)
                    continue;
                ov->params[0].name = "self";
                ov->params[0].type = ClassDoc(info, ov->const_self = ParamTakesConst(f.params[0]));
                // Unlike a member `__eq__`, this one doesn't reset `__hash__` in pybind11.
                AddTo(methods, name, std::move(*ov));
            }
            else if (f.params.size() == 2 && StripType(f.params[1].cpp_type).base == info.cpp_name && (!types.contains(StripType(f.params[0].cpp_type).base) || types.at(StripType(f.params[0].cpp_type).base).no_class))
            {
                auto ov = PrepareOverload(f, &info, 0, true);
                if (!ov)
                    continue;
                ov->const_self = ParamTakesConst(f.params[1]);
                AddTo(methods, ReflectedName(name), std::move(*ov));
            }
        }

        for (auto &[name, ov] : MakeGenericExtras(info))
            AddTo(methods, name, std::move(ov));
        for (auto &[name, ov] : MakeGenericExtras(info, true))
            AddTo(methods, name, std::move(ov));

        // The exposed structs have no assignment functions in C, they are copied directly.
        if (info.IsExposedStruct())
        {
            PreparedOverload ov;
            ov.impl = NewId("impl_");
            out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool, bool &matched)\n{\n    void *self_ = nullptr, *other_ = nullptr;\n";
            out_impls += "    if (!rt::ArgObject(a[0], " + info.var + ", false, self_, true) || !rt::ArgObject(a[1], " + info.var + ", false, other_)) return nullptr;\n";
            out_impls += "    matched = true;\n    *(" + info.c_name + " *)self_ = *(" + info.c_name + " *)other_;\n    return rt::Wrap(" + info.var + ", self_, false, a[0]);\n}\n\n";
            std::string self_doc = ClassDoc(info, false);
            ov.params = {{"self", self_doc, ""}, {"other", ClassDoc(info, true), ""}};
            ov.ret_type = self_doc;
            ov.num_required = 2;
            ov.const_self = false;
            AddTo(methods, "assign", ov);
        }

        // The copy assignment as `assign()` (the move one is the same in Python). The pybind11 target calls them `operator`.
        for (const auto &m : cls.methods)
        {
            auto op = std::get_if<CInterop::MethodKinds::Operator>(&m.var);
            if (!op || op->token != "=" || !op->is_copying_assignment || !info.traits || info.traits->copy_assignable == CInterop::SpecialMemberKind::disabled || StartsWith(info.cpp_name, "std::array<"))
                continue;
            auto ov = PrepareOverload(m, &info, 1);
            if (!ov || ov->params.size() != 2)
                continue;
            if (ov->params[1].name == "_other")
                ov->params[1].name = "other";
            ov->comment.clear();
            // pybind11 binds the copy assignment before the other methods.
            AddTo(methods, "assign", *ov, true);
        }
        // The operators without Python counterparts: the other assignments as `assign()`, and the prefix `++`/`--` as `increment()`/`decrement()`.
        //   The pybind11 target calls them `operator` (`operator_minus_minus` for `--`), and binds the postfix ones too.
        for (const auto &m : cls.methods)
        {
            auto op = std::get_if<CInterop::MethodKinds::Operator>(&m.var);
            if (!op || m.inherited_from || op->is_post_incr_or_decr || !((op->token == "=" && !op->is_copying_assignment) || op->token == "++" || op->token == "--"))
                continue;
            auto ov = PrepareOverload(m, &info, 1);
            if (!ov)
                continue;
            for (auto &p : ov->params)
                if (p.name == "_other")
                    p.name = "other";
            ov->comment.clear();
            AddTo(methods, op->token == "=" ? "assign" : op->token == "++" ? "increment" : "decrement", std::move(*ov));
        }

        // A `[]` returning a mutable reference to a scalar also gets `__setitem__`.
        for (const auto &m : cls.methods)
        {
            auto op = std::get_if<CInterop::MethodKinds::Operator>(&m.var);
            if (!op || op->token != "[]" || m.params.size() != 2)
                continue;
            StrippedType rst = StripType(m.ret.cpp_type);
            StrippedType ist = StripType(m.params[1].cpp_type);
            ScalarKind isk = GetScalarKind(ist.base);
            const TypeInfo *iti = FindType(ist.base);
            if (!rst.is_ref || rst.is_const || m.params[1].c_params.size() != 1 || m.params[0].c_params.size() != 1)
                continue;
            std::string itype = m.params[1].c_params[0].c_type;
            std::string index;
            if (isk == ScalarKind::integer)
                index = "    " + itype + " i_{};\n    if (!rt::ArgInt(a[1], convert, i_)) return nullptr;\n";
            else if (iti && iti->IsExposedStruct() && itype == iti->c_name)
                index = "    void *io_ = nullptr;\n    if (!rt::ArgObject(a[1], " + iti->var + ", false, io_)) return nullptr;\n    " + itype + " i_ = *(" + itype + " *)io_;\n";
            else if (iti && iti->IsClass() && !iti->no_class && StripType(itype).base == iti->c_name && StripType(itype).is_ptr)
                index = "    void *io_ = nullptr;\n    if (!rt::ArgObject(a[1], " + iti->var + ", false, io_)) return nullptr;\n    " + itype + " i_ = (" + itype + ")io_;\n";
            else
                continue;
            auto assign = AssignFromPy(rst.base, "dst_", "a[2]");
            if (!assign)
                continue;
            PreparedOverload ov;
            ov.impl = NewId("impl_");
            out_impls += "// __setitem__ via " + m.c_name + "\n";
            out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool convert, bool &matched)\n{\n";
            out_impls += "    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_, true)) return nullptr;\n" + index;
            out_impls += "    matched = true;\n    try\n    {\n        auto dst_ = " + m.c_name + "((" + m.params[0].c_params[0].c_type + ")self_, i_);\n" + *assign + "        Py_RETURN_NONE;\n    }\n";
            out_impls += "    catch (...)\n    {\n        return rt::TranslateException();\n    }\n}\n\n";
            ov.params = {{"self", ClassDoc(info, false), ""}, {"arg0", DocTypeName(m.params[1].cpp_type, false), ""}, {"arg1", DocTypeName(rst.base, false), ""}};
            ov.ret_type = "None";
            ov.num_required = 3;
            ov.const_self = false;
            AddTo(methods, "__setitem__", std::move(ov));
            break;
        }

        if (!init.overloads.empty())
            out_init += "    if (!rt::AddMethod(" + cls_obj + ", &" + EmitGroup(init, &info, true, true) + ")) return nullptr;\n";
        else
            out_init += "    if (!rt::SetNoConstructorInit(" + cls_obj + ")) return nullptr;\n";
        DisambiguateTemplates(methods);
        DisambiguateTemplates(statics);
        out_init += AddMethodGroups(info, methods);
        // The static members are in the `Const...` class, the mutable one inherits them.
        for (const auto &g : statics)
            out_init += "    if (!rt::AddFunction(" + const_cls_obj + ", &" + EmitGroup(g, &info, false, false) + ", module_name)) return nullptr;\n";
        if (has_eq)
        {
            bool const_eq = std::any_of(methods.begin(), methods.end(), [](const GroupEntry &g){return g.py_name == "__eq__" && std::any_of(g.overloads.begin(), g.overloads.end(), [](const PreparedOverload &ov){return ov.const_self;});});
            out_init += "    if (!rt::TypeSetAttr(" + (const_eq ? const_cls_obj : cls_obj) + ", \"__hash__\", Py_None)) return nullptr;\n";
        }

        // Fields.
        // The offset of a field on this platform, from its getter. Not for the references, their getters return the referenced objects.
        auto GetterOffset = [&](const CInterop::ClassField &f) -> std::string
        {
            if (StripType(f.type).is_ref)
                return "";
            for (const auto *acc : {&f.getter_mutable, &f.getter_const})
            {
                if (*acc && (*acc)->params.size() == 1 && (*acc)->params[0].c_params.size() == 1 && StripType((*acc)->ret.c_type).is_ptr)
                    return "[]{alignas(64) static char buf_[1]; return (Py_ssize_t)((const char *)" + (*acc)->c_name + "((" + (*acc)->params[0].c_params[0].c_type + ")buf_) - buf_);}()";
            }
            return "";
        };
        // The own non-static fields, in order. The description has the layout of the exposed structs only, the offsets of the others come from their getters.
        auto HasOffset = [&](const CInterop::ClassField &f){return !f.is_static && (f.layout || !info.IsExposedStruct());};
        std::vector<const CInterop::ClassField *> laid_out;
        for (const auto &f : cls.fields)
        {
            if (!f.inherited_from && HasOffset(f))
                laid_out.push_back(&f);
        }
        for (const auto &f : cls.fields)
        {
            if (f.inherited_from || hidden_fields.contains(f.name) || IsUsingDeclaredField(f))
                continue;
            if (HasOffset(f))
            {
                // The layout in the description is the parser's target platform, compute the offset on this one.
                std::string offset;
                if (info.IsExposedStruct())
                    offset = "offsetof(" + info.c_name + ", " + f.name + ")";
                else if (!StripType(f.type).is_ref)
                    offset = GetterOffset(f);
                else
                {
                    // A reference is pointer-sized: it's right before the next field that isn't one.
                    std::size_t i = std::size_t(std::find(laid_out.begin(), laid_out.end(), &f) - laid_out.begin());
                    std::size_t j = i + 1;
                    while (j < laid_out.size() && StripType(laid_out[j]->type).is_ref)
                        j++;
                    if (std::string next = j < laid_out.size() ? GetterOffset(*laid_out[j]) : ""; !next.empty())
                        offset = "(" + next + " - (Py_ssize_t)sizeof(void *) * " + std::to_string(j - i) + ")";
                    else if (cls.inheritance_info.bases_direct_combined.Vec().empty() && std::all_of(laid_out.begin(), laid_out.begin() + std::ptrdiff_t(i), [](const CInterop::ClassField *p){return StripType(p->type).is_ref;}))
                        offset = "((Py_ssize_t)sizeof(void *) * " + std::to_string(i + (cls.is_polymorphic ? 1 : 0)) + ")"; // Or right after the start.
                }
                // Else the parser's offset, only if that platform has the same pointer size (it might be a 32-bit one).
                std::string cond;
                if (offset.empty() && f.layout)
                {
                    offset = std::to_string(f.layout->byte_offset);
                    cond = "if (sizeof(void *) == " + std::to_string(c_desc.platform_info.pointer_size) + ") ";
                }
                if (!offset.empty())
                    out_init += "    " + cond + "if (!rt::CallRt(\"add_offsetof\", Py_BuildValue(\"(Osn)\", " + const_cls_obj + ", " + CppStringLiteral(AdjustPythonKeywords(f.name)) + ", (Py_ssize_t)" + offset + "))) return nullptr;\n";
            }
            // The pybind11 target has no properties for the C array fields.
            if (f.type.find('[') != std::string::npos)
                continue;
            const CInterop::ClassField::Accessor *getter = nullptr;
            StrippedType st = StripType(f.type);
            bool scalar = GetScalarKind(st.base) != ScalarKind::none || (types.contains(st.base) && types.at(st.base).IsEnum()) || st.base == "std::string";
            if (scalar || !f.getter_mutable)
                getter = f.getter_const ? &*f.getter_const : nullptr;
            else
                getter = &*f.getter_mutable;
            if (!getter && info.IsExposedStruct() && !f.is_static)
            {
                EmitExposedField(info, f);
                continue;
            }
            if (!getter)
                continue;
            auto gov = PrepareOverload(*getter, &info, f.is_static ? 3 : 1);
            if (!gov)
                continue;
            if (!f.is_static)
                gov->params[0] = {"arg0", ClassDoc(info, gov->const_self), ""};
            gov->comment.clear();
            std::string get_def = EmitGroup({"", {*gov}}, &info, false, false);
            // The `Const...` class gets a read-only property with the const getter.
            std::string const_get_def;
            if (f.is_static || gov->const_self)
                const_get_def = get_def;
            else if (f.getter_const)
            {
                if (auto cgov = PrepareOverload(*f.getter_const, &info, 1))
                {
                    cgov->params[0] = {"arg0", ClassDoc(info, true), ""};
                    cgov->comment.clear();
                    const_get_def = EmitGroup({"", {*cgov}}, &info, false, false);
                }
            }
            std::string set_def = "nullptr";
            // Like `PropertyTypeIsConst` of the pybind11 target: also read-only if not copy-assignable.
            const TypeInfo *field_ti = st.is_ptr ? nullptr : FindType(st.base);
            bool not_assignable = field_ti && field_ti->traits && field_ti->traits->copy_assignable == CInterop::SpecialMemberKind::disabled;
            if (f.setter && !not_assignable && !(st.is_ptr ? EndsWith(Trim(f.type), "const") : st.is_const))
            {
                preparing_field_setter = true;
                auto sov = PrepareOverload(*f.setter, &info, f.is_static ? 3 : 1);
                preparing_field_setter = false;
                if (sov)
                {
                    if (!f.is_static)
                        sov->params[0] = {"arg0", ClassDoc(info, false), ""};
                    if (sov->params.size() > 1)
                        sov->params[1].name = "arg1";
                    sov->comment.clear();
                    set_def = "&" + EmitGroup({"", {*sov}}, &info, false, false);
                }
            }
            // A reference: pybind11 assigns to the referenced object. Also a class without a setter in C (e.g. not move-assignable).
            if (const auto &gm = f.getter_mutable ? f.getter_mutable : f.getter_const; set_def == "nullptr" && (st.is_ref || (!st.is_ptr && !f.setter && field_ti && field_ti->IsClass() && !field_ti->no_class)) && !st.is_const && !f.is_static && !not_assignable && gm && gm->params.size() == 1 && gm->params[0].c_params.size() == 1 && !StartsWith(gm->ret.c_type, "const "))
            {
                if (auto assign = AssignFromPy(st.base, "dst_", "a[1]"))
                {
                    PreparedOverload sov;
                    sov.impl = NewId("impl_");
                    out_impls += "static PyObject *" + sov.impl + "(PyObject *const *a, bool, bool &matched)\n{\n    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_, true)) return nullptr;\n    matched = true;\n";
                    out_impls += "    try\n    {\n        auto dst_ = " + gm->c_name + "((" + gm->params[0].c_params[0].c_type + ")self_);\n" + *assign + "        Py_RETURN_NONE;\n    }\n    catch (...)\n    {\n        return rt::TranslateException();\n    }\n}\n\n";
                    sov.params = {{"arg0", ClassDoc(info, false), ""}, {"arg1", DocTypeName(st.base, false), ""}};
                    sov.ret_type = "None";
                    sov.num_required = 2;
                    set_def = "&" + EmitGroup({"", {sov}}, &info, false, false);
                }
            }
            if (!st.is_ptr && StartsWith(Trim(f.type), "const "))
                set_def = "nullptr";
            std::string doc = ProcessComment(f.comment, false);
            std::string doc_lit = doc.empty() ? "nullptr" : CppStringLiteral(doc);
            std::string name_lit = CppStringLiteral(AdjustPythonKeywords(f.name));
            // A static one only in the `Const...` class, with the setter. Else the mutable class gets a property with the mutable getter
            //   and the setter, if it has either.
            if (f.is_static)
                out_init += "    if (!rt::AddProperty(" + const_cls_obj + ", " + name_lit + ", &" + get_def + ", " + set_def + ", " + doc_lit + ", true, module_name)) return nullptr;\n";
            else
            {
                if (!const_get_def.empty())
                    out_init += "    if (!rt::AddProperty(" + const_cls_obj + ", " + name_lit + ", &" + const_get_def + ", nullptr, " + doc_lit + ", false, module_name)) return nullptr;\n";
                if (const_get_def != get_def || set_def != "nullptr")
                    out_init += "    if (!rt::AddProperty(" + cls_obj + ", " + name_lit + ", &" + get_def + ", " + set_def + ", " + doc_lit + ", false, module_name)) return nullptr;\n";
            }
        }
    }

    void Generator::EmitExposedField(TypeInfo &info, const CInterop::ClassField &f)
    {
        StrippedType st = StripType(f.type);
        ScalarKind sk = GetScalarKind(st.base);
        auto it = types.find(st.base);
        const TypeInfo *ft = it != types.end() ? &it->second : nullptr;
        std::string member = "((" + info.c_name + " *)self_)->" + f.name;
        std::string get_body, const_get_body, set_body;
        if (st.is_ptr || st.is_ref || f.type.find('[') != std::string::npos)
            return; // Not needed for MeshLib.
        if (sk != ScalarKind::none)
        {
            std::string r = sk == ScalarKind::boolean ? "RetBool" : sk == ScalarKind::integer ? "RetInt" : "RetFloat";
            std::string g = sk == ScalarKind::boolean ? "ArgBool" : sk == ScalarKind::integer ? "ArgInt" : "ArgFloat";
            get_body = "    return rt::" + r + "(" + member + ");\n";
            set_body = "    {\n        decltype(" + member + ") v_{};\n        if (!rt::" + g + "(a[1], convert, v_)) return nullptr;\n        matched = true;\n        " + member + " = v_;\n        Py_RETURN_NONE;\n    }\n";
        }
        else if (ft && ft->IsExposedStruct())
        {
            get_body = "    return rt::Wrap(" + ft->var + ", &" + member + ", false, a[0]);\n";
            const_get_body = "    return rt::Wrap(" + ft->var + ", &" + member + ", false, a[0], nullptr, true);\n";
            set_body = "    {\n        void *v_ = nullptr;\n        if (!rt::ArgObject(a[1], " + ft->var + ", false, v_)) return nullptr;\n        matched = true;\n        " + member + " = *(" + ft->c_name + " *)v_;\n        Py_RETURN_NONE;\n    }\n";
        }
        else if (ft && ft->IsEnum())
        {
            get_body = std::string("    return rt::RetEnumBits(") + ft->var + ", (unsigned long long)(" + (ft->is_signed_enum ? "long long" : "unsigned long long") + ")" + member + ");\n";
            set_body = "    {\n        decltype(" + member + ") v_{};\n        if (!rt::ArgEnum(a[1], " + ft->var + ", v_)) return nullptr;\n        matched = true;\n        " + member + " = v_;\n        Py_RETURN_NONE;\n    }\n";
        }
        else
        {
            skipped_funcs.push_back(info.cpp_name + "::" + f.name + ": unsupported exposed field type " + f.type);
            return;
        }
        auto Head = [&](bool mut){return "(PyObject *const *a, bool convert, bool &matched)\n{\n    (void)convert;\n    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_" + (mut ? ", true" : "") + ")) return nullptr;\n";};
        // The `Const...` class gets a read-only property, the mutable one a property with the setter.
        PreparedOverload gov, cgov, sov;
        gov.impl = NewId("impl_");
        out_impls += "static PyObject *" + gov.impl + Head(false) + "    matched = true;\n" + get_body + "}\n\n";
        gov.params = {{"arg0", ClassDoc(info, false), ""}};
        gov.ret_type = DocTypeName(f.type, true);
        gov.num_required = 1;
        cgov = gov;
        if (!const_get_body.empty())
        {
            cgov.impl = NewId("impl_");
            out_impls += "static PyObject *" + cgov.impl + Head(false) + "    matched = true;\n" + const_get_body + "}\n\n";
            cgov.ret_type = DocTypeName("const " + f.type + " &", true);
        }
        cgov.params = {{"arg0", ClassDoc(info, true), ""}};
        sov.impl = NewId("impl_");
        out_impls += "static PyObject *" + sov.impl + Head(true) + set_body + "}\n\n";
        sov.params = {{"arg0", ClassDoc(info, false), ""}, {"arg1", DocTypeName(f.type, false), ""}};
        sov.ret_type = "None";
        sov.num_required = 2;
        std::string get_def = EmitGroup({"", {gov}}, &info, false, false);
        std::string const_get_def = EmitGroup({"", {cgov}}, &info, false, false);
        std::string set_def = EmitGroup({"", {sov}}, &info, false, false);
        std::string doc = ProcessComment(f.comment, false);
        std::string doc_lit = doc.empty() ? "nullptr" : CppStringLiteral(doc), name_lit = CppStringLiteral(AdjustPythonKeywords(f.name));
        out_init += "    if (!rt::AddProperty(" + ClassObj(info, true) + ", " + name_lit + ", &" + const_get_def + ", nullptr, " + doc_lit + ", false, module_name)) return nullptr;\n";
        out_init += "    if (!rt::AddProperty(" + ClassObj(info, false) + ", " + name_lit + ", &" + get_def + ", &" + set_def + ", " + doc_lit + ", false, module_name)) return nullptr;\n";
    }

    std::optional<std::string> Generator::PointerStep(const std::string &ptr_c_type, const std::string &expr)
    {
        StrippedType st = StripType(ptr_c_type);
        if (!st.is_ptr)
            return {};
        auto it = types_by_c_name.find(st.base);
        if (it != types_by_c_name.end() && it->second->IsClass() && !it->second->IsExposedStruct())
        {
            // Every opaque class has those, but the description omits them.
            return it->second->c_name + (st.is_const ? "_OffsetPtr(" : "_OffsetMutablePtr(") + expr + ", 1)";
        }
        return expr + " + 1";
    }

    std::vector<std::pair<std::string, Generator::PreparedOverload>> Generator::MakeGenericExtras(const TypeInfo &info, bool mut)
    {
        std::vector<std::pair<std::string, PreparedOverload>> ret;
        std::string self_doc = ClassDoc(info, !mut);
        // With `mut`, only for the references (or pointers) to the mutable classes, the rest is in the `Const...` class.
        auto ElemMatters = [&](const std::string &elem_type)
        {
            StrippedType est = StripType(elem_type);
            const TypeInfo *et = FindType(est.base);
            return !mut || (et && et->IsClass() && !et->no_class && (est.is_ref || est.is_ptr) && !est.is_const);
        };
        const std::string head = "(PyObject *const *a, bool, bool &matched)\n{\n    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_" + (mut ? ", true" : "") + ")) return nullptr;\n    matched = true;\n";
        const std::string tail = "    }\n    catch (...)\n    {\n        return rt::TranslateException();\n    }\n}\n\n";

        // `begin()`/`end()`: members, or free functions taking the class.
        struct BeginEnd {const CInterop::BasicFuncLike *f = nullptr; bool is_const = true;};
        BeginEnd begin, end;
        auto Consider = [&](const CInterop::BasicFuncLike &f, std::string_view name, const CInterop::FuncParam &this_param)
        {
            if (this_param.c_params.size() != 1)
                return;
            bool is_const = StartsWith(this_param.c_params[0].c_type, "const ");
            BeginEnd &slot = name == "begin" ? begin : end;
            // The const ones for the `Const...` class, else prefer the non-const ones.
            if (!mut && !is_const)
                return;
            if (!slot.f || (slot.is_const && !is_const))
                slot = {&f, is_const};
        };
        for (const auto &m : info.class_desc->methods)
        {
            auto r = std::get_if<CInterop::MethodKinds::Regular>(&m.var);
            if (r && (r->name == "begin" || r->name == "end") && !m.is_static && m.params.size() == 1)
                Consider(m, r->name, m.params[0]);
        }
        for (const auto &f : c_desc.functions)
        {
            auto r = std::get_if<CInterop::FuncKinds::Regular>(&f.var);
            if (!r || f.params.size() != 1 || f.params[0].c_params.size() != 1 || StripType(f.params[0].c_params[0].c_type).base != info.c_name)
                continue;
            std::string name = SplitQualified(r->name).back();
            if (name == "begin" || name == "end")
                Consider(f, name, f.params[0]);
        }
        if (begin.f && end.f && begin.f->ret.c_type == end.f->ret.c_type && begin.is_const == end.is_const && !(mut && begin.is_const))
        {
            std::string it_c = begin.f->ret.c_type;
            StrippedType it_st = StripType(begin.f->ret.cpp_type);
            std::string self_arg = "(" + begin.f->params[0].c_params[0].c_type + ")self_";
            std::string body, elem_doc;
            if (it_st.is_ptr)
            {
                // A pointer range.
                std::string elem_cpp = it_st.base;
                auto conv = CToPy(elem_cpp + " &", it_c, "p_", "a[0]", "e_");
                auto step = PointerStep(it_c, "p_");
                if (conv && step && ElemMatters(begin.f->ret.cpp_type))
                {
                    body = "        " + it_c + " p_ = " + begin.f->c_name + "(" + self_arg + ");\n        " + it_c + " e0_ = " + end.f->c_name + "(" + self_arg + ");\n        for (; p_ != e0_; p_ = " + *step + ")\n        {\n" + *conv + "            if (!e_) {Py_DECREF(list_); return nullptr;}\n            PyList_Append(list_, e_);\n            Py_DECREF(e_);\n        }\n";
                    elem_doc = DocTypeName(elem_cpp, true);
                }
            }
            else if (auto itp = types_by_c_name.find(StripType(it_c).base); itp != types_by_c_name.end() && itp->second->IsClass())
            {
                // An iterator class: `++`, `*` and `==`.
                const TypeInfo &it = *itp->second;
                const CInterop::BasicFuncLike *incr = nullptr, *deref = nullptr, *equal = nullptr;
                for (const auto &m : it.class_desc->methods)
                {
                    if (auto op = std::get_if<CInterop::MethodKinds::Operator>(&m.var))
                    {
                        if (op->token == "++" && !op->is_post_incr_or_decr) incr = &m;
                        if (op->token == "*" && m.params.size() == 1) deref = &m;
                        if (op->token == "==" && m.params.size() == 2) equal = &m;
                    }
                }
                for (const auto &f : c_desc.functions)
                {
                    auto op = std::get_if<CInterop::FuncKinds::Operator>(&f.var);
                    if (op && op->token == "==" && f.params.size() == 2 && !f.params[0].c_params.empty() && !f.params[1].c_params.empty() &&
                        StripType(f.params[0].c_params.back().c_type).base == it.c_name && StripType(f.params[1].c_params.back().c_type).base == it.c_name)
                        equal = &f;
                }
                auto PassIt = [&](const CInterop::FuncParam &p, const std::string &var)
                {
                    // The iterators are owned pointers, passed by pointer or by value with `PassBy`.
                    if (p.c_params.size() == 2)
                        return p.c_params[0].c_type + "_Copy, " + var;
                    return var;
                };
                if (incr && deref && equal && ElemMatters(deref->ret.cpp_type))
                {
                    auto conv = CToPy(deref->ret.cpp_type, deref->ret.c_type, "v_", "a[0]", "e_");
                    if (conv)
                    {
                        std::string itc = it.c_name;
                        body = "        " + itc + " *i_ = " + begin.f->c_name + "(" + self_arg + ");\n        " + itc + " *e0_ = " + end.f->c_name + "(" + self_arg + ");\n";
                        body += "        while (!" + equal->c_name + "(" + PassIt(equal->params[0], "i_") + ", " + PassIt(equal->params[1], "e0_") + "))\n        {\n";
                        body += "            " + deref->ret.c_type + " v_ = " + deref->c_name + "(i_);\n" + *conv;
                        body += "            if (!e_) {Py_DECREF(list_); " + itc + "_Destroy(i_); " + itc + "_Destroy(e0_); return nullptr;}\n            PyList_Append(list_, e_);\n            Py_DECREF(e_);\n";
                        body += "            " + incr->c_name + "(i_);\n        }\n        " + itc + "_Destroy(i_);\n        " + itc + "_Destroy(e0_);\n";
                        elem_doc = DocTypeName(deref->ret.cpp_type, true);
                    }
                }
            }
            if (!body.empty())
            {
                // Pybind11 iterates lazily. A list is built eagerly here, which is observably the same except for the iterator type.
                PreparedOverload ov;
                ov.impl = NewId("impl_");
                out_impls += "static PyObject *" + ov.impl + head + "    try\n    {\n        PyObject *list_ = PyList_New(0);\n" + body + "        PyObject *r_ = PyObject_GetIter(list_);\n        Py_DECREF(list_);\n        return r_;\n" + tail;
                ov.params = {{"self", self_doc, ""}};
                ov.ret_type = "Iterator[" + elem_doc + "]";
                ov.num_required = 1;
                ov.const_self = !mut;
                ret.emplace_back("__iter__", std::move(ov));
            }
        }
        // With `mut`, only the `__iter__` over the mutable elements.
        bool iter_from_begin_end = !ret.empty();

        // `__len__` for the contiguous sequences: `value_type`, `size()`, `data()`.
        {
            const CInterop::ClassMethod *size = nullptr, *data = nullptr;
            for (const auto &m : info.class_desc->methods)
            {
                auto r = std::get_if<CInterop::MethodKinds::Regular>(&m.var);
                if (!r || m.is_static || m.params.size() != 1)
                    continue;
                if (r->name == "size" && GetScalarKind(StripType(m.ret.cpp_type).base) == ScalarKind::integer)
                    size = &m;
                if (r->name == "data" && StripType(m.ret.cpp_type).is_ptr)
                    data = &m;
            }
            bool has_value_type = false;
            std::string self_spelling = TypeidSpelling(info.cpp_name);
            for (const auto &td : c_desc.typedefs)
            {
                if (EndsWith(td.full_name, "::value_type") && TypeidSpelling(td.full_name.substr(0, td.full_name.size() - 12)) == self_spelling)
                    has_value_type = true;
            }
            // The C bindings skip `begin()`/`end()` returning the iterators of `std::vector`, iterate over `data()` then.
            bool has_iter = false;
            for (const auto &r : ret)
                if (r.first == "__iter__")
                    has_iter = true;
            // The const `data()` for the `Const...` class, the non-const one for the mutable class.
            const CInterop::ClassMethod *data_mut = nullptr;
            for (const auto &m : info.class_desc->methods)
            {
                auto r = std::get_if<CInterop::MethodKinds::Regular>(&m.var);
                if (r && r->name == "data" && m.params.size() == 1 && !m.params[0].c_params.empty() && StartsWith(m.params[0].c_params[0].c_type, "const ") != mut)
                    data_mut = &m;
            }
            if (size && data_mut && has_value_type && !has_iter && !iter_from_begin_end && size->params[0].c_params.size() == 1 && ElemMatters(data_mut->ret.cpp_type))
            {
                StrippedType dst = StripType(data_mut->ret.cpp_type);
                auto conv = CToPy(dst.base + " &", data_mut->ret.c_type, "p_", "a[0]", "e_");
                auto step = PointerStep(data_mut->ret.c_type, "p_");
                if (conv && step)
                {
                    PreparedOverload ov;
                    ov.impl = NewId("impl_");
                    out_impls += "static PyObject *" + ov.impl + head + "    try\n    {\n        PyObject *list_ = PyList_New(0);\n";
                    out_impls += "        " + data_mut->ret.c_type + " p_ = " + data_mut->c_name + "((" + data_mut->params[0].c_params[0].c_type + ")self_);\n";
                    out_impls += "        for (size_t i_ = 0, n_ = " + size->c_name + "((" + size->params[0].c_params[0].c_type + ")self_); i_ < n_; i_++, p_ = " + *step + ")\n        {\n" + *conv;
                    out_impls += "            if (!e_) {Py_DECREF(list_); return nullptr;}\n            PyList_Append(list_, e_);\n            Py_DECREF(e_);\n        }\n        PyObject *r_ = PyObject_GetIter(list_);\n        Py_DECREF(list_);\n        return r_;\n" + tail;
                    ov.params = {{"self", self_doc, ""}};
                    ov.ret_type = "Iterator[" + DocTypeName(data_mut->ret.cpp_type.substr(0, data_mut->ret.cpp_type.rfind('*')) + "&", true) + "]";
                    ov.num_required = 1;
                    ov.const_self = !mut;
                    ret.emplace_back("__iter__", std::move(ov));
                }
            }
            if (size && data && has_value_type && size->params[0].c_params.size() == 1 && !mut)
            {
                PreparedOverload ov;
                ov.impl = NewId("impl_");
                out_impls += "static PyObject *" + ov.impl + head + "    try\n    {\n        return rt::RetInt(" + size->c_name + "((" + size->params[0].c_params[0].c_type + ")self_));\n" + tail;
                ov.params = {{"self", self_doc, ""}};
                ov.ret_type = "int";
                ov.num_required = 1;
                ret.emplace_back("__len__", std::move(ov));
            }
        }

        // `__repr__` from `operator<<`: `Name(...)`.
        // The class itself, then its bases (`ss << t` also finds the `operator<<` of a base).
        std::vector<std::pair<const TypeInfo *, std::string>> printable_as;
        if (!mut)
            printable_as = {{&info, "self_"}};
        for (const auto &b : info.class_desc->inheritance_info.bases_indirect.Vec())
        {
            if (const TypeInfo *bt = FindType(b); !mut && bt && bt->IsClass() && info.class_desc->inheritance_info.bases_indirect.Map().at(b) == CInterop::InheritanceInfo::Kind::non_virt)
                printable_as.emplace_back(bt, "(void *)" + info.c_name + "_MutableUpcastTo_" + bt->c_name + "((" + info.c_name + " *)self_)");
        }
        bool found_print = false;
        for (const auto &[pt, self_expr] : printable_as)
        {
            for (const auto &f : c_desc.functions)
            {
                auto op = std::get_if<CInterop::FuncKinds::Operator>(&f.var);
                if (!op || op->token != "<<" || f.params.size() != 2 || StripType(f.params[0].cpp_type).base != "std::ostream" || StripType(f.params[1].cpp_type).base != pt->cpp_name)
                    continue;
                if (f.params[0].c_params.size() != 1 || f.params[1].c_params.size() != 1)
                    continue;
                std::string arg = pt->IsExposedStruct() && f.params[1].c_params[0].c_type == pt->c_name ? "*(" + pt->c_name + " *)" + self_expr : "(" + f.params[1].c_params[0].c_type + ")" + self_expr;
                PreparedOverload ov;
                ov.impl = NewId("impl_");
                // The stream is created on this side, which relies on the module and the C bindings using the same standard library.
                out_impls += "static PyObject *" + ov.impl + head + "    try\n    {\n        std::ostringstream ss_;\n        " + f.c_name + "((" + f.params[0].c_params[0].c_type + ")static_cast<std::ostream *>(&ss_), " + arg + ");\n";
                out_impls += "        std::string s_ = " + CppStringLiteral(info.py_qualname) + " \"(\" + std::move(ss_).str() + \")\";\n        return rt::RetString(s_.data(), s_.data() + s_.size());\n" + tail;
                ov.params = {{"self", self_doc, ""}};
                ov.ret_type = "str";
                ov.num_required = 1;
                ret.emplace_back("__repr__", std::move(ov));
                found_print = true;
                break;
            }
            if (found_print)
                break;
        }
        // The fixed-size vectors (`Vector3` etc.) have `begin()`/`end()` as C++ function templates that the C bindings don't instantiate,
        //   iterate over `[0, elements)` with `operator[]` instead.
        // The classes for this are given by `--iterate-by-index`, the C bindings can't tell if those templates exist.
        bool has_iter_now = false;
        for (const auto &r : ret)
            if (r.first == "__iter__")
                has_iter_now = true;
        bool iterate_by_index = std::any_of(iterate_by_index_regexes.begin(), iterate_by_index_regexes.end(), [&](const std::string &r){return std::regex_search(info.cpp_name, CachedRegex(r));});
        if (!has_iter_now && iterate_by_index)
        {
            const CInterop::ClassField *elements = nullptr;
            for (const auto &f : info.class_desc->fields)
                if (f.is_static && f.name == "elements" && f.getter_const)
                    elements = &f;
            // The const `[]` for the `Const...` class, the non-const one (if it returns a class) for the mutable class.
            const CInterop::ClassMethod *index = nullptr;
            for (const auto &m : info.class_desc->methods)
            {
                auto op = std::get_if<CInterop::MethodKinds::Operator>(&m.var);
                if (op && op->token == "[]" && m.params.size() == 2 && m.params[0].c_params.size() == 1 && m.params[1].c_params.size() == 1 && GetScalarKind(StripType(m.params[1].cpp_type).base) == ScalarKind::integer)
                {
                    if (StartsWith(m.params[0].c_params[0].c_type, "const ") != mut)
                        index = &m;
                }
            }
            if (mut && index && (GetScalarKind(StripType(index->ret.cpp_type).base) != ScalarKind::none || !StripType(index->ret.cpp_type).is_ref))
                index = nullptr;
            if (elements && index)
            {
                StrippedType rst = StripType(index->ret.cpp_type);
                auto conv = CToPy(index->ret.cpp_type, index->ret.c_type, "v_", "a[0]", "e_");
                if (conv)
                {
                    std::string self_arg = info.IsExposedStruct() && index->params[0].c_params[0].c_type == info.c_name ? "*(" + info.c_name + " *)self_" : "(" + index->params[0].c_params[0].c_type + ")self_";
                    PreparedOverload ov;
                    ov.impl = NewId("impl_");
                    out_impls += "static PyObject *" + ov.impl + head + "    try\n    {\n        PyObject *list_ = PyList_New(0);\n";
                    out_impls += "        for (int i_ = 0, n_ = *" + elements->getter_const->c_name + "(); i_ < n_; i_++)\n        {\n";
                    out_impls += "            " + index->ret.c_type + " v_ = " + index->c_name + "(" + self_arg + ", i_);\n" + *conv;
                    out_impls += "            if (!e_) {Py_DECREF(list_); return nullptr;}\n            PyList_Append(list_, e_);\n            Py_DECREF(e_);\n        }\n        PyObject *r_ = PyObject_GetIter(list_);\n        Py_DECREF(list_);\n        return r_;\n" + tail;
                    ov.params = {{"self", self_doc, ""}};
                    ov.ret_type = "Iterator[" + DocTypeName(index->ret.cpp_type, true) + "]";
                    ov.num_required = 1;
                    ov.const_self = !mut;
                    ret.emplace_back("__iter__", std::move(ov));
                }
            }
        }

        bool has_repr = mut;
        for (const auto &r : ret)
            if (r.first == "__repr__")
                has_repr = true;
        if (!has_repr)
        {
            // `ss << t` also compiles through a non-explicit conversion to a scalar, e.g. for `Id<T>` or `operator bool`.
            for (const auto &m : info.class_desc->methods)
            {
                auto conv = std::get_if<CInterop::MethodKinds::ConversionOperator>(&m.var);
                if (!conv || conv->is_explicit || m.params.size() != 1 || m.params[0].c_params.size() != 1 || GetScalarKind(StripType(m.ret.cpp_type).base) == ScalarKind::none || m.ret.c_type.find('*') != std::string::npos)
                    continue;
                PreparedOverload ov;
                ov.impl = NewId("impl_");
                out_impls += "static PyObject *" + ov.impl + head + "    try\n    {\n        std::ostringstream ss_;\n        ss_ << " + CppStringLiteral(info.py_qualname + "(") + " << " + m.c_name + "((" + m.params[0].c_params[0].c_type + ")self_) << ')';\n";
                out_impls += "        std::string s_ = std::move(ss_).str();\n        return rt::RetString(s_.data(), s_.data() + s_.size());\n" + tail;
                ov.params = {{"self", self_doc, ""}};
                ov.ret_type = "str";
                ov.num_required = 1;
                ret.emplace_back("__repr__", std::move(ov));
                break;
            }
        }
        return ret;
    }

    std::string Generator::ArgObjectWithImplicit(const TypeInfo &cls, const std::string &a, const std::string &v, bool allow_none, bool optional_arg, bool mut)
    {
        std::string ret = "    void *" + v + " = nullptr;\n";
        std::string check = "rt::ArgObject(" + a + ", " + cls.var + ", " + (allow_none ? "true" : "false") + ", " + v + (mut ? ", true" : "") + ")";
        if (cls.has_implicit && !mut)
        {
            ret += "    rt::Ref " + v + "tmp;\n";
            check = "(" + check + " || (convert && implicit_" + cls.var + "(" + a + ", " + v + "tmp.p) && rt::ArgObject(" + v + "tmp.p, " + cls.var + ", false, " + v + ")))";
        }
        ret += "    if (" + std::string(optional_arg ? a + " && " : "") + "!" + check + ") return nullptr;\n";
        return ret;
    }

    const Generator::TypeInfo *Generator::ConversionCtorTarget(const CInterop::ClassMethod &m) const
    {
        if (!std::holds_alternative<CInterop::MethodKinds::ConversionOperator>(m.var) || m.inherited_from)
            return nullptr;
        StrippedType st = StripType(m.ret.cpp_type);
        if (st.is_ptr || st.is_ref)
            return nullptr;
        // Only the parsed classes, like in the pybind11 target.
        const TypeInfo *t = FindType(st.base);
        if (!t || !t->IsClass() || t->no_class || t->is_std_function || t->pointee || StartsWith(t->cpp_name, "std::") || StartsWith(t->cpp_name, "phmap::"))
            return nullptr;
        return t;
    }

    void Generator::CollectConversionCtors()
    {
        for (const TypeInfo *info : class_order)
        {
            if (!info->IsClass() || info->no_class)
                continue;
            for (const auto &m : info->class_desc->methods)
            {
                if (const TypeInfo *t = ConversionCtorTarget(m); t && t != info)
                    conversion_ctors[t].emplace_back(info, &m);
            }
        }
        // In the order of the source classes' names.
        for (auto &[t, list] : conversion_ctors)
            std::stable_sort(list.begin(), list.end(), [](const auto &a, const auto &b){return a.first->py_qualname < b.first->py_qualname;});
    }

    void Generator::EmitImplicitConversions()
    {
        // pybind11 registers the non-explicit constructors with one argument (not counting the defaulted ones) as implicit conversions.
        for (TypeInfo *info : class_order)
        {
            if (!info->IsClass() || info->no_class || info->is_std_function)
                continue;
            std::vector<std::string> checks;
            if (info->is_vector || IsListConstructible(*info))
                checks.push_back("PyList_Check(src)");
            if (!info->optional_value.empty())
            {
                // From `None` or a value, like the pybind11 target does.
                info->has_implicit = true;
                out_implicit += "static bool implicit_" + info->var + "(PyObject *src, PyObject *&tmp)\n{\n    if (PyObject_TypeCheck(src, (PyTypeObject *)" + info->var + ".const_type))\n        return false;\n    return rt::ImplicitConstruct(" + info->var + ".type, src, tmp);\n}\n";
                continue;
            }
            if (info->is_vector)
            {
                info->has_implicit = true;
                out_implicit += "static bool implicit_" + info->var + "(PyObject *src, PyObject *&tmp)\n{\n    if (PyList_Check(src))\n        return rt::ImplicitConstruct(" + info->var + ".type, src, tmp);\n    return false;\n}\n";
                continue;
            }
            for (const auto &m : info->class_desc->methods)
            {
                auto ctor = std::get_if<CInterop::MethodKinds::Constructor>(&m.var);
                if (!ctor || ctor->is_copying_ctor || ctor->is_explicit || m.inherited_from)
                    continue;
                std::vector<const CInterop::FuncParam *> params;
                for (const auto &p : m.params)
                    if (!p.is_this_param && !(p.c_params.empty() && StartsWith(StripType(p.cpp_type).base, "std::variant_index<")))
                        params.push_back(&p);
                std::size_t num_required = 0;
                for (auto p : params)
                    if (!p->default_arg_spelling)
                        num_required++;
                if (params.empty() || num_required > 1)
                    continue;
                StrippedType st = StripType(params[0]->cpp_type);
                ScalarKind sk = GetScalarKind(st.base);
                const TypeInfo *src = FindType(st.base);
                if (src && src->pointee)
                    src = src->pointee;
                if (src == info)
                    continue;
                std::string c;
                if (sk == ScalarKind::boolean) c = "PyBool_Check(src)";
                else if (sk == ScalarKind::integer) c = "(PyLong_Check(src) && !PyBool_Check(src))";
                else if (sk == ScalarKind::floating) c = "PyFloat_Check(src)";
                else if (st.base == "std::string" || st.base == "std::string_view") c = "PyUnicode_Check(src)";
                else if (src && src->IsEnum()) c = "PyObject_TypeCheck(src, (PyTypeObject *)" + src->var + ")";
                else if (src && src->IsClass() && src->is_std_function) c = "PyCallable_Check(src)";
                else if (src && src->IsClass() && !src->no_class) c = "PyObject_TypeCheck(src, (PyTypeObject *)" + src->var + (ParamTakesConst(*params[0]) ? ".const_type)" : ".type)");
                if (!c.empty())
                    checks.push_back(c);
            }
            if (auto it = conversion_ctors.find(info); it != conversion_ctors.end())
            {
                for (const auto &[src, m] : it->second)
                {
                    if (!std::get<CInterop::MethodKinds::ConversionOperator>(m->var).is_explicit)
                        checks.push_back("PyObject_TypeCheck(src, (PyTypeObject *)" + src->var + (m->params.empty() || ParamTakesConst(m->params[0]) ? ".const_type)" : ".type)"));
                }
            }
            if (checks.empty())
                continue;
            info->has_implicit = true;
            out_implicit += "static bool implicit_" + info->var + "(PyObject *src, PyObject *&tmp)\n{\n    if (";
            for (std::size_t i = 0; i < checks.size(); i++)
                out_implicit += (i ? " || " : "") + checks[i];
            out_implicit += ")\n        return rt::ImplicitConstruct(" + info->var + ".type, src, tmp);\n    return false;\n}\n";
        }
    }

    const Generator::TypeInfo *Generator::FindType(const std::string &cpp_name) const
    {
        auto it = types.find(cpp_name);
        return it == types.end() ? nullptr : &it->second;
    }

    std::string Generator::HolderFromSharedPtr(const TypeInfo &sp, const std::string &expr)
    {
        const TypeInfo *cv = FindType("std::shared_ptr<const void>");
        const TypeInfo *mv = FindType("std::shared_ptr<void>");
        for (const auto &m : sp.class_desc->methods)
        {
            if (!std::holds_alternative<CInterop::MethodKinds::ConversionOperator>(m.var))
                continue;
            std::string r = StripType(m.ret.cpp_type).base;
            if (r == "std::shared_ptr<const void>" && cv)
                return "(void *)" + m.c_name + "(" + expr + ")";
            if (r == "std::shared_ptr<void>" && cv && mv)
                return "(void *)" + cv->c_name + "_ConstructFromMutable(" + c_desc.helpers_prefix + "PassBy_MoveAndDestroy, " + m.c_name + "(" + expr + "))";
        }
        return "nullptr";
    }

    void Generator::CollectAliases()
    {
        if (c_desc.alt_type_spellings.Vec().empty())
            return;
        // By spelling, sorted like the `std::map` in the pybind11 target. A spelling of several types is ambiguous and skipped.
        std::map<std::string, std::set<const TypeInfo *>> by_spelling;
        for (const auto &alias_spelling : c_desc.alt_type_spellings.Vec())
        {
            std::string target = Trim(c_desc.alt_type_spellings.Map().at(alias_spelling));
            if (StartsWith(target, "const "))
                target = target.substr(6);
            const TypeInfo *t = FindType(target);
            if (!t)
            {
                // With `--merge-std-and-tl-expected`, the types are spelled without the namespace of the `expected`.
                static const std::regex expected_ns(R"(\b(std|tl)::expected<)");
                t = FindType(std::regex_replace(target, expected_ns, "expected<"));
            }
            if (!t)
                continue;
            if (t->pointee)
                t = t->pointee;
            if (!t->IsClass() && !t->IsEnum())
                continue;
            std::string s = Trim(alias_spelling);
            if (StartsWith(s, "const "))
                s = s.substr(6);
            by_spelling[s].insert(t);
        }
        std::set<std::pair<std::string, std::string>> occupied; // (scope var, name) of the real types.
        for (const auto &[n, info] : types)
        {
            if (!info.no_class)
                occupied.emplace(info.scope_var, info.py_name);
            if (!info.no_class && !info.const_py_name.empty())
                occupied.emplace(info.scope_var, info.const_py_name);
        }
        std::set<std::pair<std::string, std::string>> done;
        for (const auto &[spelling, targets] : by_spelling)
        {
            if (targets.size() != 1)
                continue;
            const TypeInfo *target = *targets.begin();
            // The pybind11 target registers no aliases for the `std::function`s.
            if (target->no_class || target->is_std_function)
                continue;
            // The scope: the namespaces, then the parsed classes.
            std::vector<std::string> parts = SplitQualified(spelling);
            // The spellings through the entities hidden from Python don't exist there.
            bool ignored = false;
            for (std::size_t i = 1; i <= parts.size() && !ignored; i++)
                ignored = IsIgnoredForPython(Join(std::vector<std::string>(parts.begin(), parts.begin() + std::ptrdiff_t(i)), "::"));
            if (ignored)
                continue;
            std::string scope_var = "module", scope_qual;
            std::size_t i = 0;
            for (; i + 1 < parts.size(); i++)
            {
                std::string prefix = Join(std::vector<std::string>(parts.begin(), parts.begin() + std::ptrdiff_t(i + 1)), "::");
                if (auto ns = namespaces.find(prefix); ns != namespaces.end())
                {
                    scope_var = ns->second.var;
                    scope_qual = ns->second.qualname;
                    continue;
                }
                const TypeInfo *cls = FindType(prefix);
                if (cls && cls->IsClass() && !cls->no_class && !StartsWith(prefix, "std::") && !StartsWith(prefix, "phmap::"))
                {
                    scope_var = cls->var + ".type";
                    scope_qual = cls->py_qualname;
                    continue;
                }
                break;
            }
            std::string name = ToPythonName(AdjustName(Join(std::vector<std::string>(parts.begin() + std::ptrdiff_t(i), parts.end()), "::"), true));
            if (name.empty() || occupied.contains({scope_var, name}))
                continue;
            std::string qualname = scope_qual.empty() ? name : scope_qual + "." + name;
            if (!done.emplace(scope_var, name).second)
            {
                // Another spelling of the same type with the same Python name: listed in the docs again, like the pybind11 target does.
                auto &list = aliases_by_type[target];
                if (std::any_of(list.begin(), list.end(), [&](const AliasEntry &e){return e.scope_var == scope_var && e.name == name;}))
                    list.push_back({scope_var, name, qualname, true});
                continue;
            }
            aliases_by_type[target].push_back({scope_var, name, qualname});
        }
    }

    void Generator::EmitAliases()
    {
        // An alias of a class also gets a `Const...` one, unless that name is taken.
        std::set<std::pair<std::string, std::string>> taken; // (scope var, name)
        for (const auto &[n, info] : types)
        {
            if (info.no_class)
                continue;
            taken.emplace(info.scope_var, info.py_name);
            if (!info.const_py_name.empty())
                taken.emplace(info.scope_var, info.const_py_name);
        }
        for (const auto &[target, list] : aliases_by_type)
            for (const auto &a : list)
                taken.emplace(a.scope_var, a.name);
        auto EmitOne = [&](const std::string &scope_var, const std::string &name, const std::string &value)
        {
            if (scope_var == "module")
                out_init_classes += "    Py_INCREF(" + value + "); if (PyModule_AddObject(module, " + CppStringLiteral(name) + ", " + value + ") < 0) return nullptr;\n";
            else
                out_init_classes += "    if (!rt::TypeSetAttr(" + scope_var + ", " + CppStringLiteral(name) + ", " + value + ")) return nullptr;\n";
            // In a class, also in its `Const...` class.
            if (EndsWith(scope_var, ".type"))
                out_init_classes += "    if (!rt::TypeSetAttr(" + scope_var.substr(0, scope_var.size() - 5) + ".const_type, " + CppStringLiteral(name) + ", " + value + ")) return nullptr;\n";
        };
        auto EmitWithConst = [&](const std::string &scope_var, const std::string &name, const TypeInfo &target)
        {
            if (!target.IsClass())
            {
                EmitOne(scope_var, name, target.var);
                return;
            }
            EmitOne(scope_var, name, target.var + ".type");
            if (std::string const_name = (std::islower((unsigned char)name.front()) || name.front() == '_' ? "Const_" : "Const") + name; !target.const_py_name.empty() && taken.emplace(scope_var, const_name).second)
                EmitOne(scope_var, const_name, target.var + ".const_type");
        };

        if (!c_desc.alt_type_spellings.Vec().empty())
        {
            // By the C++ names of the targets, not by the pointers, for the same output in every run.
            for (const auto &[cpp_name, target] : types)
            {
                auto it = aliases_by_type.find(&target);
                if (it == aliases_by_type.end() || target.foreign)
                    continue;
                for (const auto &a : it->second)
                {
                    if (a.doc_only || skipped_scope_vars.contains(a.scope_var))
                        continue;
                    EmitWithConst(a.scope_var, a.name, target);
                }
            }
            return;
        }
        // `std::shared_ptr<T>` -> `T`, `std::shared_ptr<const T>` -> `ConstT`.
        for (const TypeInfo *info : class_order)
        {
            if (info->pointee && !info->pointee->no_class)
            {
                std::string name = ToPythonName(AdjustName(TypeidSpelling(info->cpp_name)));
                std::string value = ClassObj(*info->pointee, info->pointee_const);
                out_init_classes += "    Py_INCREF(" + value + "); if (PyModule_AddObject(module, " + CppStringLiteral(name) + ", " + value + ") < 0) return nullptr;\n";
            }
        }

        std::set<std::pair<std::string, std::string>> done; // (scope var, name)
        for (const TypeInfo *info : class_order)
        {
            if (!info->no_class)
                done.emplace(info->scope_var, info->py_name);
        }
        for (const TypeInfo *info : class_order)
        {
            if (!info->no_class && !info->const_py_name.empty())
                done.emplace(info->scope_var, info->const_py_name);
        }
        auto Emit = [&](const std::string &scope_var, const std::string &name, const TypeInfo &target)
        {
            if (name.empty() || target.no_class || target.foreign || skipped_scope_vars.contains(scope_var) || !done.emplace(scope_var, name).second)
                return;
            taken.emplace(scope_var, name);
            EmitWithConst(scope_var, name, target);
        };

        // The `std::` types are also reachable under the names spelled with the typedefs.
        for (const TypeInfo *info : class_order)
        {
            if (info->scope_var == "module" && info->py_qualname == info->py_name && (StartsWith(info->cpp_name, "std::") || StartsWith(info->cpp_name, "phmap::")))
                Emit("module", ToPythonName(AdjustName(info->cpp_name)), *info);
        }

        for (const auto &td : c_desc.typedefs)
        {
            std::string target_name = StripType(td.canonical).base;
            auto it = types.find(target_name);
            if (it == types.end())
                continue;
            const TypeInfo &target = it->second;
            std::vector<std::string> parts = SplitQualified(td.full_name);
            std::string enclosing = Join(std::vector<std::string>(parts.begin(), parts.end() - 1), "::");
            if (auto cls = types.find(enclosing); cls != types.end() && cls->second.IsClass() && !cls->second.no_class)
                Emit(cls->second.var + ".type", ToPythonName(AdjustName(parts.back())), target);
            else if (auto ns = namespaces.find(enclosing); ns != namespaces.end())
                Emit(ns->second.var, ToPythonName(AdjustName(parts.back())), target);
            // The member typedefs of class templates are also reachable by the flattened name.
            if (enclosing.find('<') != std::string::npos)
                Emit("module", ToPythonName(AdjustName(td.full_name)), target);
        }
    }

    const CInterop::ClassMethod *Generator::FindMethod(const TypeInfo &info, std::string_view c_name_suffix)
    {
        for (const auto &m : info.class_desc->methods)
        {
            if (EndsWith(m.c_name, std::string(info.c_name) + std::string(c_name_suffix)))
                return &m;
        }
        return nullptr;
    }

    void Generator::EmitVectorMembers(TypeInfo &info)
    {
        const CInterop::ClassMethod *init = FindMethod(info, "_DefaultConstruct");
        const CInterop::ClassMethod *size = FindMethod(info, "_size");
        const CInterop::ClassMethod *get = FindMethod(info, "_at_mut");
        const CInterop::ClassMethod *insert = FindMethod(info, "_insert");
        const CInterop::ClassMethod *erase = FindMethod(info, "_erase");
        const CInterop::ClassMethod *clear = FindMethod(info, "_clear");
        const CInterop::ClassMethod *data = FindMethod(info, "_data_mut");
        if (!init || !size || !get || !insert || !erase || !clear)
        {
            skipped_funcs.push_back(info.cpp_name + ": not enough C functions for the vector API");
            return;
        }
        // The element type, the first template argument.
        std::string inner = info.cpp_name.substr(12, info.cpp_name.size() - 13);
        int depth = 0;
        std::size_t end = inner.size();
        for (std::size_t i = 0; i < inner.size(); i++)
        {
            if (inner[i] == '<' || inner[i] == '(') depth++;
            else if (inner[i] == '>' || inner[i] == ')') depth--;
            else if (inner[i] == ',' && depth == 0) {end = i; break;}
        }
        std::string elem = Trim(inner.substr(0, end));

        out_init += "    {\n        PyObject *prims_ = PyDict_New();\n";
        auto Prim = [&](const char *name, const CInterop::ClassMethod &m, int self_kind)
        {
            auto ov = PrepareOverload(m, &info, self_kind);
            if (!ov)
                return false;
            std::string def = EmitGroup({name, {*ov}}, &info, false, false);
            out_init += "        if (!rt::AddPrim(prims_, " + CppStringLiteral(name) + ", &" + def + ", module_name)) return nullptr;\n";
            return true;
        };
        bool ok = Prim("init", *init, 2) && Prim("size", *size, 1) && Prim("get", *get, 1) && Prim("insert", *insert, 1) && Prim("erase", *erase, 1) && Prim("clear", *clear, 1);
        if (const CInterop::ClassMethod *m = FindMethod(info, "_resize"))
            (void)Prim("resize", *m, 1);
        // The const elements, for the `Const...` class.
        if (const CInterop::ClassMethod *at = FindMethod(info, "_at"))
            (void)Prim("cget", *at, 1);
        if (const CInterop::ClassMethod *at = FindMethod(info, "_at"); at && at->params.size() == 2 && at->params[0].c_params.size() == 1)
        {
            if (auto pr = PrintElem(elem, "e_"))
            {
                std::string body = "    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_)) return nullptr;\n";
                body += "    std::ostringstream ss_;\n    ss_ << " + CppStringLiteral(info.py_name + "[") + ";\n";
                body += "    for (size_t i_ = 0, n_ = " + size->c_name + "((" + size->params[0].c_params[0].c_type + ")self_); i_ < n_; i_++)\n    {\n        if (i_) ss_ << \", \";\n        auto e_ = " + at->c_name + "((" + at->params[0].c_params[0].c_type + ")self_, i_);\n    " + *pr + "    }\n";
                body += "    ss_ << ']';\n    std::string s_ = std::move(ss_).str();\n    return rt::RetString(s_.data(), s_.data() + s_.size());\n";
                out_init += "        if (!rt::AddPrim(prims_, \"repr\", &" + CustomPrim(body, 1) + ", module_name)) return nullptr;\n";
            }
        }
        if (const CInterop::ClassMethod *m = FindMethod(info, "_resize_with_default_value"))
            (void)Prim("resize_value", *m, 1);
        std::string elem_c_type = StripType(get->ret.c_type).base;
        // The element size: `sizeof` for the complete C types, else the stride of the `OffsetPtr()` of the element class.
        // The description doesn't list `OffsetPtr()`, but every class that isn't an exposed struct has it.
        std::string elem_size = "(Py_ssize_t)sizeof(" + elem_c_type + ")";
        if (auto it = types_by_c_name.find(elem_c_type); it != types_by_c_name.end() && it->second->IsClass() && !it->second->IsExposedStruct())
            elem_size = "[]{alignas(64) static char buf_[1]; const " + elem_c_type + " *p_ = (const " + elem_c_type + " *)buf_; return (Py_ssize_t)((const char *)" + elem_c_type + "_OffsetPtr(p_, 1) - (const char *)p_);}()";
        if (!data)
            data = FindMethod(info, "_data");
        if (!data)
            data = FindMethod(info, "_begin_mut");
        // Like `pybind11::detail::is_comparable`: a vector is comparable if its elements are. A class is comparable if it or a base has
        //   `operator==` in the C bindings, the standard containers and wrappers if their elements are.
        auto TemplateArgs = [](const std::string &type)
        {
            std::vector<std::string> args;
            std::size_t open = type.find('<');
            if (open == std::string::npos || !EndsWith(type, ">"))
                return args;
            int depth = 0;
            std::size_t start = open + 1;
            for (std::size_t i = start; i + 1 < type.size(); i++)
            {
                if (type[i] == '<' || type[i] == '(') depth++;
                else if (type[i] == '>' || type[i] == ')') depth--;
                else if (type[i] == ',' && depth == 0)
                {
                    args.push_back(Trim(type.substr(start, i - start)));
                    start = i + 1;
                }
            }
            args.push_back(Trim(type.substr(start, type.size() - 1 - start)));
            return args;
        };
        std::function<bool(const std::string &)> IsComparable = [&](const std::string &type) -> bool
        {
            StrippedType st = StripType(type);
            if (GetScalarKind(st.base) != ScalarKind::none || st.is_ptr || st.base == "std::string" || st.base == "std::filesystem::path" ||
                StartsWith(st.base, "std::shared_ptr<") || StartsWith(st.base, "std::unique_ptr<"))
                return true;
            const TypeInfo *eti = FindType(st.base);
            if (eti && eti->IsEnum())
                return true;
            if (eti && eti->is_vector)
                return IsComparable(TemplateArgs(st.base).front());
            if (StartsWith(st.base, "std::array<"))
                return IsComparable(TemplateArgs(st.base).front());
            if (StartsWith(st.base, "std::pair<") || StartsWith(st.base, "std::tuple<") || StartsWith(st.base, "std::optional<") || StartsWith(st.base, "std::variant<"))
            {
                auto args = TemplateArgs(st.base);
                return std::all_of(args.begin(), args.end(), [&](const std::string &a){return IsComparable(a);});
            }
            // The class and its bases (an `operator==` of a base takes the derived objects too).
            std::vector<std::string> candidates = {st.base};
            if (eti && eti->IsClass())
                for (const auto &b : eti->class_desc->inheritance_info.bases_indirect.Vec())
                    candidates.push_back(b);
            for (const std::string &c : candidates)
            {
                for (const auto &f : c_desc.functions)
                {
                    auto op = std::get_if<CInterop::FuncKinds::Operator>(&f.var);
                    if (op && op->token == "==" && f.params.size() == 2 && StripType(f.params[0].cpp_type).base == c)
                        return true;
                }
                if (const TypeInfo *ct = FindType(c); ct && ct->IsClass())
                {
                    for (const auto &mm : ct->class_desc->methods)
                        if (auto op = std::get_if<CInterop::MethodKinds::Operator>(&mm.var); op && op->token == "==")
                            return true;
                }
            }
            return false;
        };
        bool comparable = IsComparable(elem);
        if (comparable)
            out_init += "        PyDict_SetItemString(prims_, \"comparable\", Py_True);\n";
        if (data)
        {
            // The pointer as an integer.
            std::string impl = NewId("impl_");
            out_impls += "static PyObject *" + impl + "(PyObject *const *a, bool, bool &matched)\n{\n    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_)) return nullptr;\n";
            out_impls += "    matched = true;\n    return PyLong_FromVoidPtr((void *)" + data->c_name + "((" + data->params[0].c_params[0].c_type + ")self_));\n}\n\n";
            PreparedOverload ov;
            ov.impl = impl;
            ov.params = {{"", "object", ""}};
            ov.ret_type = "int";
            ov.num_required = 1;
            std::string def = EmitGroup({"data", {ov}}, &info, false, false);
            out_init += "        if (!rt::AddPrim(prims_, \"data\", &" + def + ", module_name)) return nullptr;\n";
        }
        else if (StripType(get->ret.c_type).is_ptr && get->params.size() == 2 && get->params[0].c_params.size() == 1 && size->params[0].c_params.size() == 1)
        {
            // No `data()` with `--minimal-containers`: the address of the first element, null if empty.
            std::string impl = NewId("impl_");
            out_impls += "static PyObject *" + impl + "(PyObject *const *a, bool, bool &matched)\n{\n    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_)) return nullptr;\n";
            out_impls += "    matched = true;\n    if (" + size->c_name + "((" + size->params[0].c_params[0].c_type + ")self_) == 0) return PyLong_FromVoidPtr(nullptr);\n";
            out_impls += "    return PyLong_FromVoidPtr((void *)" + get->c_name + "((" + get->params[0].c_params[0].c_type + ")self_, 0));\n}\n\n";
            PreparedOverload ov;
            ov.impl = impl;
            ov.params = {{"", "object", ""}};
            ov.ret_type = "int";
            ov.num_required = 1;
            std::string def = EmitGroup({"data", {ov}}, &info, false, false);
            out_init += "        if (!rt::AddPrim(prims_, \"data\", &" + def + ", module_name)) return nullptr;\n";
        }
        if (!ok)
        {
            skipped_funcs.push_back(info.cpp_name + ": unsupported element type for the vector API");
            out_init += "        Py_DECREF(prims_);\n    }\n";
            return;
        }
        if (std::string elem_ret = ElemDocTypeName(elem, true); elem_ret != ElemDocTypeName(elem, false))
            out_init += "        {PyObject *s_ = PyUnicode_FromString(" + CppStringLiteral(elem_ret) + "); PyDict_SetItemString(prims_, \"elem_ret\", s_); Py_XDECREF(s_);}\n";
        if (std::string elem_cret = ElemDocTypeName("const " + elem + " &", true); elem_cret != ElemDocTypeName(elem, true))
            out_init += "        {PyObject *s_ = PyUnicode_FromString(" + CppStringLiteral(elem_cret) + "); PyDict_SetItemString(prims_, \"elem_cret\", s_); Py_XDECREF(s_);}\n";
        out_init += "        if (!rt::CallRt(\"add_vector_api\", Py_BuildValue(\"(OOssssNn)\", " + ClassObj(info, true) + ", " + ClassObj(info, false) + ", " + CppStringLiteral(ClassDoc(info, true)) + ", " + CppStringLiteral(ClassDoc(info, false)) + ", " + CppStringLiteral(info.py_name) + ", " + CppStringLiteral(ElemDocTypeName(elem, false)) + ", prims_, " + elem_size + "))) return nullptr;\n";
        out_init += "    }\n";
    }

    std::string Generator::CustomPrim(const std::string &body, std::size_t num_params)
    {
        PreparedOverload ov;
        ov.impl = NewId("impl_");
        out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool convert, bool &matched)\n{\n    (void)convert;\n    matched = true;\n    try\n    {\n";
        std::size_t pos = 0;
        while (pos < body.size())
        {
            std::size_t end = body.find('\n', pos);
            out_impls += "    " + body.substr(pos, end - pos + 1);
            pos = end + 1;
        }
        out_impls += "    }\n    catch (...)\n    {\n        return rt::TranslateException();\n    }\n}\n\n";
        for (std::size_t i = 0; i < num_params; i++)
            ov.params.push_back({"", "object", ""});
        ov.ret_type = "object";
        ov.num_required = num_params;
        return EmitGroup({"", {ov}}, nullptr, false, false);
    }

    std::optional<std::string> Generator::PrintElem(const std::string &cpp_type, const std::string &ptr)
    {
        StrippedType st = StripType(cpp_type);
        ScalarKind sk = GetScalarKind(st.base);
        if (st.is_ptr)
            return "    ss_ << (const void *)*" + ptr + ";\n";
        if (st.base == "char" || st.base == "signed char" || st.base == "unsigned char")
            return "    ss_ << int(*" + ptr + ");\n";
        if (sk != ScalarKind::none)
            return "    ss_ << *" + ptr + ";\n";
        if (st.base == "std::string")
        {
            const TypeInfo *str = FindType("std::string");
            return "    ss_ << std::string(" + str->c_name + "_data(" + ptr + "), " + str->c_name + "_data_end(" + ptr + "));\n";
        }
        const TypeInfo *ti = FindType(st.base);
        if (!ti || !ti->IsClass())
            return {};
        if (st.base == "std::filesystem::path")
        {
            const TypeInfo &str = types.at("std::string");
            return "    {\n        " + str.c_name + " *s_ = " + ti->c_name + "_string(" + ptr + ");\n        ss_ << std::quoted(std::string(" + str.c_name + "_data(s_), " + str.c_name + "_data_end(s_)));\n        " + str.c_name + "_Destroy(s_);\n    }\n";
        }
        if (ti->pointee)
        {
            // `std::shared_ptr` prints the pointer.
            if (const CInterop::ClassMethod *get = FindMethod(*ti, "_get"); get && get->params.size() == 1 && get->params[0].c_params.size() == 1)
                return "    ss_ << (const void *)" + get->c_name + "((" + get->params[0].c_params[0].c_type + ")" + ptr + ");\n";
            return {};
        }
        // The class itself, then its non-virtual bases (`ss << t` also finds the `operator<<` of a base).
        std::vector<std::pair<const TypeInfo *, std::string>> printable_as = {{ti, ptr}};
        for (const auto &b : ti->class_desc->inheritance_info.bases_indirect.Vec())
        {
            if (const TypeInfo *bt = FindType(b); bt && bt->IsClass() && ti->class_desc->inheritance_info.bases_indirect.Map().at(b) == CInterop::InheritanceInfo::Kind::non_virt)
                printable_as.emplace_back(bt, ti->c_name + "_UpcastTo_" + bt->c_name + "((const " + ti->c_name + " *)" + ptr + ")");
        }
        for (const auto &[pt, expr] : printable_as)
        {
            for (const auto &f : c_desc.functions)
            {
                auto op = std::get_if<CInterop::FuncKinds::Operator>(&f.var);
                if (!op || op->token != "<<" || f.params.size() != 2 || StripType(f.params[0].cpp_type).base != "std::ostream" || StripType(f.params[1].cpp_type).base != pt->cpp_name)
                    continue;
                if (f.params[0].c_params.size() != 1 || f.params[1].c_params.size() != 1)
                    continue;
                std::string arg = pt->IsExposedStruct() && f.params[1].c_params[0].c_type == pt->c_name ? "*(" + pt->c_name + " *)" + expr : "(" + f.params[1].c_params[0].c_type + ")" + expr;
                return "    " + f.c_name + "((" + f.params[0].c_params[0].c_type + ")static_cast<std::ostream *>(&ss_), " + arg + ");\n";
            }
        }
        // The `operator bool` of `expected` is explicit in C++, the C bindings mark it implicit for C#.
        for (const auto &m : ti->class_desc->methods)
        {
            auto conv = std::get_if<CInterop::MethodKinds::ConversionOperator>(&m.var);
            if (conv && !conv->is_explicit && !ti->is_expected && m.params.size() == 1 && m.params[0].c_params.size() == 1 && GetScalarKind(StripType(m.ret.cpp_type).base) != ScalarKind::none && m.ret.c_type.find('*') == std::string::npos)
                return "    ss_ << " + m.c_name + "((" + m.params[0].c_params[0].c_type + ")" + ptr + ");\n";
        }
        return {};
    }

    std::optional<std::string> Generator::AssignFromPy(const std::string &cpp_type, const std::string &dst, const std::string &py)
    {
        StrippedType st = StripType(cpp_type);
        ScalarKind sk = GetScalarKind(st.base);
        const TypeInfo *ti = FindType(st.base);
        std::string fail = "{PyErr_SetString(PyExc_TypeError, \"Incompatible value type.\"); return nullptr;}";
        if (st.is_ptr)
            return {};
        if (sk != ScalarKind::none)
        {
            std::string f = sk == ScalarKind::boolean ? "ArgBool" : sk == ScalarKind::integer ? "ArgInt" : "ArgFloat";
            return "    {\n        std::remove_reference_t<decltype(*" + dst + ")> v_{};\n        if (!rt::" + f + "(" + py + ", true, v_)) " + fail + "\n        *" + dst + " = v_;\n    }\n";
        }
        if (ti && ti->IsEnum())
            return "    {\n        std::remove_reference_t<decltype(*" + dst + ")> v_{};\n        if (!rt::ArgEnum(" + py + ", " + ti->var + ", v_)) " + fail + "\n        *" + dst + " = v_;\n    }\n";
        if (st.base == "std::string")
        {
            const TypeInfo *str = FindType("std::string");
            return "    {\n        rt::StringArg v_;\n        if (!rt::ArgString(" + py + ", v_)) " + fail + "\n        " + str->c_name + "_AssignFrom(" + dst + ", v_.data, v_.end());\n    }\n";
        }
        if (st.base == "std::filesystem::path" && ti)
            return "    {\n        rt::StringArg v_;\n        if (!rt::ArgPath(" + py + ", v_)) " + fail + "\n        " + ti->c_name + "_AssignFrom(" + dst + ", v_.data, v_.end());\n    }\n";
        if (ti && ti->IsExposedStruct())
            return "    {\n        void *v_ = nullptr;\n        if (!rt::ArgObject(" + py + ", " + ti->var + ", false, v_)) " + fail + "\n        *" + dst + " = *(" + ti->c_name + " *)v_;\n    }\n";
        // A pair from a tuple or a list, element by element.
        if (ti && ti->IsClass() && !ti->pair_first.empty())
        {
            const CInterop::ClassMethod *fm = FindMethod(*ti, "_first_mut"), *sm = FindMethod(*ti, "_second_mut");
            if (!fm || !sm || fm->params.size() != 1 || sm->params.size() != 1 || fm->params[0].c_params.size() != 1 || sm->params[0].c_params.size() != 1)
                return {};
            auto first = AssignFromPy(ti->pair_first, "f_", "e_[0]");
            auto second = AssignFromPy(ti->pair_second, "s_", "e_[1]");
            if (!first || !second)
                return {};
            std::string r = "    {\n        PyObject *t_ = " + py + ", *e_[2] = {};\n";
            r += "        for (int i_ = 0; i_ < 2; i_++) e_[i_] = PyTuple_Check(t_) && PyTuple_Size(t_) == 2 ? PyTuple_GetItem(t_, i_) : PyList_Check(t_) && PyList_Size(t_) == 2 ? PyList_GetItem(t_, i_) : nullptr;\n";
            r += "        if (!e_[0] || !e_[1]) " + fail + "\n";
            r += "        auto f_ = " + fm->c_name + "((" + fm->params[0].c_params[0].c_type + ")" + dst + ");\n" + *first;
            r += "        auto s_ = " + sm->c_name + "((" + sm->params[0].c_params[0].c_type + ")" + dst + ");\n" + *second + "    }\n";
            return r;
        }
        if (ti && ti->IsClass() && !ti->no_class)
        {
            for (const auto &m : ti->class_desc->methods)
            {
                auto op = std::get_if<CInterop::MethodKinds::Operator>(&m.var);
                if (!op || op->token != "=" || !op->is_copying_assignment || m.params.size() != 2)
                    continue;
                std::string src = m.params[1].c_params.size() == 2 ? m.params[1].c_params[0].c_type + "_Copy, (" + ti->c_name + " *)v_" : "(" + m.params[1].c_params[0].c_type + ")v_";
                return "    {\n        void *v_ = nullptr;\n        if (!rt::ArgObject(" + py + ", " + ti->var + ", false, v_)) " + fail + "\n        " + m.c_name + "(" + dst + ", " + src + ");\n    }\n";
            }
            // The trivial classes have no parsed `operator=`, only the generated assignment.
            if (const CInterop::ClassMethod *m = FindMethod(*ti, "_AssignFromAnother"); m && m->params.size() == 2 && !m->params[1].c_params.empty())
            {
                std::string src = m->params[1].c_params.size() == 2 ? m->params[1].c_params[0].c_type + "_Copy, (" + ti->c_name + " *)v_" : "(" + m->params[1].c_params[0].c_type + ")v_";
                return "    {\n        void *v_ = nullptr;\n        if (!rt::ArgObject(" + py + ", " + ti->var + ", false, v_)) " + fail + "\n        " + m->c_name + "(" + dst + ", " + src + ");\n    }\n";
            }
        }
        return {};
    }

    std::optional<std::string> Generator::ArgToPtr(const std::string &cpp_type, const std::string &py, const std::string &var)
    {
        StrippedType st = StripType(cpp_type);
        ScalarKind sk = GetScalarKind(st.base);
        const TypeInfo *ti = FindType(st.base);
        std::string fail = "{PyErr_SetString(PyExc_TypeError, \"Incompatible key type.\"); return nullptr;}";
        if (sk != ScalarKind::none)
        {
            std::string f = sk == ScalarKind::boolean ? "ArgBool" : sk == ScalarKind::integer ? "ArgInt" : "ArgFloat";
            return "    " + st.base + " " + var + "v_{};\n    if (!rt::" + f + "(" + py + ", true, " + var + "v_)) " + fail + "\n    const " + st.base + " *" + var + " = &" + var + "v_;\n";
        }
        if (ti && ti->IsEnum())
            return "    " + ti->c_name + " " + var + "v_{};\n    if (!rt::ArgEnum(" + py + ", " + ti->var + ", " + var + "v_)) " + fail + "\n    const " + ti->c_name + " *" + var + " = &" + var + "v_;\n";
        if (ti && ti->IsClass() && !ti->no_class)
            return "    void *" + var + "o_ = nullptr;\n    if (!rt::ArgObject(" + py + ", " + ti->var + ", false, " + var + "o_)) " + fail + "\n    const " + ti->c_name + " *" + var + " = (const " + ti->c_name + " *)" + var + "o_;\n";
        return {};
    }

    bool Generator::IsIgnoredCFile(const std::string &relative_name) const
    {
        return std::any_of(ignored_c_files.begin(), ignored_c_files.end(), [&](const std::string &r){return std::regex_search(relative_name, CachedRegex(r));});
    }

    bool Generator::IsIgnoredForPython(const std::string &cpp_name)
    {
        if (ignored_for_python.empty())
            return false;
        std::string spelled = TypeidSpelling(cpp_name);
        for (const auto &r : ignored_for_python)
        {
            const std::regex &re = CachedRegex(r);
            if (std::regex_search(cpp_name, re) || std::regex_search(spelled, re))
                return true;
        }
        return false;
    }

    void Generator::EmitOptionalMembers(TypeInfo &info)
    {
        const CInterop::ClassMethod *init = FindMethod(info, "_DefaultConstruct");
        const CInterop::ClassMethod *copy = FindMethod(info, "_ConstructFromAnother");
        const CInterop::ClassMethod *from = FindMethod(info, "_ConstructFrom");
        const CInterop::ClassMethod *has_value = FindMethod(info, "_has_value");
        const CInterop::ClassMethod *value = FindMethod(info, "_value");
        if (!init || !has_value || !value)
            return;
        out_init += "    {\n        PyObject *prims_ = PyDict_New();\n";
        auto Prim = [&](const char *name, const CInterop::ClassMethod &m, int self_kind)
        {
            auto ov = PrepareOverload(m, &info, self_kind);
            if (!ov)
                return;
            std::string def = EmitGroup({name, {*ov}}, &info, false, false);
            out_init += "        if (!rt::AddPrim(prims_, " + CppStringLiteral(name) + ", &" + def + ", module_name)) return nullptr;\n";
        };
        Prim("init", *init, 2);
        if (copy)
            Prim("copy", *copy, 2);
        if (from)
            Prim("from", *from, 2);
        Prim("has_value", *has_value, 1);
        Prim("value", *value, 1);
        std::string value_doc = DocTypeName(info.optional_value + " &", true), const_value_doc = DocTypeName("const " + info.optional_value + " &", true);
        if (const CInterop::ClassMethod *value_mut = FindMethod(info, "_value_mut"); value_mut && value_doc != const_value_doc)
            Prim("value_mut", *value_mut, 1);
        out_init += "        if (!rt::CallRt(\"add_optional_api\", Py_BuildValue(\"(OOssssN)\", " + ClassObj(info, true) + ", " + ClassObj(info, false) + ", " + CppStringLiteral(ClassDoc(info, true)) + ", " + CppStringLiteral(ClassDoc(info, false)) + ", " + CppStringLiteral(value_doc) + ", " + CppStringLiteral(const_value_doc) + ", prims_))) return nullptr;\n    }\n";
    }

    void Generator::EmitVariantMembers(TypeInfo &info)
    {
        const std::string self_doc = ClassDoc(info, true);
        const CInterop::ClassMethod *index = FindMethod(info, "_index");
        if (!index || index->params.size() != 1 || index->params[0].c_params.size() != 1)
            return;
        const std::string self_c = index->params[0].c_params[0].c_type;
        const std::string head = "(PyObject *const *a, bool, bool &matched)\n{\n    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_)) return nullptr;\n    matched = true;\n";

        // The alternatives, from the `ConstructAs_...` functions.
        struct Alt {std::string cpp, name; const CInterop::ClassMethod *ctor = nullptr, *get = nullptr;};
        std::vector<Alt> alts;
        bool all_default_constructible = true;
        for (const auto &m : info.class_desc->methods)
        {
            std::size_t pos = m.c_name.find("_ConstructAs_");
            if (pos == std::string::npos)
                continue;
            for (const auto &p : m.params)
            {
                if (p.is_this_param || (p.c_params.empty() && !tag_classes.contains(StripType(p.cpp_type).base)))
                    continue;
                Alt alt{.cpp = StripType(p.cpp_type).base, .ctor = &m};
                alt.name = ToPythonName(AdjustName(TypeidSpelling(alt.cpp)));
                alt.get = FindMethod(info, "_get_" + m.c_name.substr(pos + 13));
                if (const TypeInfo *t = FindType(alt.cpp); t && t->traits && t->traits->default_constructible == CInterop::SpecialMemberKind::disabled)
                    all_default_constructible = false;
                alts.push_back(std::move(alt));
                break;
            }
        }

        GroupEntry init{"__init__", {}};
        if (const CInterop::ClassMethod *def = FindMethod(info, "_DefaultConstruct"); def && all_default_constructible)
        {
            if (auto ov = PrepareOverload(*def, &info, 2))
                init.overloads.push_back(std::move(*ov));
        }
        std::vector<const CInterop::ClassMethod *> ctors;
        if (const CInterop::ClassMethod *copy = FindMethod(info, "_ConstructFromAnother"))
            ctors.push_back(copy);
        for (const Alt &alt : alts)
            ctors.push_back(alt.ctor);
        for (const CInterop::ClassMethod *m : ctors)
        {
            if (auto ov = PrepareOverload(*m, &info, 2); ov && ov->params.size() == 2)
            {
                ov->params[1].name = "arg0";
                ov->params[1].default_repr.clear();
                ov->num_required = 2;
                ov->comment.clear();
                init.overloads.push_back(std::move(*ov));
            }
        }
        std::string cls_obj = ClassObj(info, true);
        if (!init.overloads.empty())
            out_init += "    if (!rt::AddMethod(" + ClassObj(info, false) + ", &" + EmitGroup(init, &info, true, true) + ")) return nullptr;\n";

        { // `current_type()`.
            PreparedOverload ov;
            ov.impl = NewId("impl_");
            out_impls += "static PyObject *" + ov.impl + head + "    static const char *const names_[] = {";
            for (const Alt &alt : alts)
                out_impls += CppStringLiteral(alt.name) + ", ";
            out_impls += "nullptr};\n    std::size_t i_ = (std::size_t)" + index->c_name + "((" + self_c + ")self_);\n";
            out_impls += "    const char *n_ = i_ < " + std::to_string(alts.size()) + " ? names_[i_] : \"\";\n    return rt::RetString(n_, n_ + std::strlen(n_));\n}\n\n";
            ov.params = {{"self", self_doc, ""}};
            ov.ret_type = "str";
            ov.num_required = 1;
            ov.comment = "Returns the current type name as a string. Call `get_<TypeName>()` to get the value.";
            out_init += "    if (!rt::AddMethod(" + cls_obj + ", &" + EmitGroup({"current_type", {ov}}, &info, true, false) + ")) return nullptr;\n";
        }

        // `get_<TypeName>()`, a copy of the alternative.
        for (const Alt &alt : alts)
        {
            if (!alt.get || alt.get->params.size() != 1 || alt.get->params[0].c_params.size() != 1)
                continue;
            std::optional<std::string> conv;
            if (auto tag = tag_classes.find(alt.cpp); tag != tag_classes.end())
                conv = "        PyObject *r_ = PyType_GenericAlloc((PyTypeObject *)" + tag->second.second + ", 0);\n"; // An instance without the C++ object, it's empty anyway.
            else
                conv = CToPy("const " + alt.cpp + " &", alt.get->ret.c_type, "p_", "a[0]", "r_");
            if (!conv)
                continue;
            PreparedOverload ov;
            ov.impl = NewId("impl_");
            out_impls += "static PyObject *" + ov.impl + head + "    try\n    {\n        auto p_ = " + alt.get->c_name + "((" + alt.get->params[0].c_params[0].c_type + ")self_);\n";
            // The C function returns null for an inactive alternative, `std::get()` would throw `std::bad_variant_access`.
            out_impls += "        if (!p_) {PyErr_SetString(PyExc_RuntimeError, \"bad variant access\"); return nullptr;}\n";
            out_impls += *conv + "        return r_;\n    }\n    catch (...)\n    {\n        return rt::TranslateException();\n    }\n}\n\n";
            ov.params = {{"self", self_doc, ""}};
            ov.ret_type = DocTypeName("const " + alt.cpp + " &", true);
            ov.num_required = 1;
            ov.comment = "Return this alternative, or throw if it's not active.";
            out_init += "    if (!rt::AddMethod(" + cls_obj + ", &" + EmitGroup({"get_" + alt.name, {ov}}, &info, true, false) + ")) return nullptr;\n";
        }
    }

    bool Generator::IsListConstructible(const TypeInfo &info)
    {
        if (!info.IsClass() || info.no_class || info.is_vector || info.IsExposedStruct() || !FindMethod(info, "_DefaultConstruct"))
            return false;
        bool size = false, data = false, push_back = false;
        for (const auto &m : info.class_desc->methods)
        {
            auto r = std::get_if<CInterop::MethodKinds::Regular>(&m.var);
            if (!r || m.is_static || m.inherited_from)
                continue;
            if (r->name == "size" && m.params.size() == 1) size = true;
            if (r->name == "data" && StripType(m.ret.cpp_type).is_ptr) data = true;
            if (r->name == "push_back" && m.params.size() == 2) push_back = true;
        }
        if (!size || !data || !push_back)
            return false;
        std::string self_spelling = TypeidSpelling(info.cpp_name);
        for (const auto &td : c_desc.typedefs)
        {
            if (EndsWith(td.full_name, "::value_type") && TypeidSpelling(td.full_name.substr(0, td.full_name.size() - 12)) == self_spelling)
                return true;
        }
        return false;
    }

    void Generator::EmitArrayMembers(TypeInfo &info)
    {
        // The exposed arrays have the `elems` field, the others are accessed with `at()`.
        const CInterop::ClassField *elems = nullptr;
        for (const auto &f : info.class_desc->fields)
            if (f.name == "elems")
                elems = &f;
        const CInterop::ClassMethod *at_mut = FindMethod(info, "_at_mut");
        std::string elem;
        std::size_t n = 0;
        if (elems)
        {
            std::size_t br = elems->type.rfind('[');
            elem = Trim(elems->type.substr(0, br));
            n = std::stoul(elems->type.substr(br + 1));
        }
        else if (at_mut && at_mut->params.size() == 2 && at_mut->params[0].c_params.size() == 1 && StripType(at_mut->ret.cpp_type).is_ref)
        {
            elem = StripType(at_mut->ret.cpp_type).base;
            std::size_t comma = info.cpp_name.rfind(',');
            n = std::stoul(info.cpp_name.substr(comma + 1));
        }
        else
        {
            return;
        }
        const TypeInfo *eti = FindType(StripType(elem).base);
        std::string elem_c = eti && (eti->IsClass() || eti->IsEnum()) ? eti->c_name : StripType(elem).base;
        std::string s = info.c_name;
        std::string self = "    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_)) return nullptr;\n";
        std::string self_mut = "    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_, true)) return nullptr;\n";
        std::string index = "    size_t i_ = 0;\n    if (!rt::ArgInt(a[1], true, i_) || i_ >= " + std::to_string(n) + ") {PyErr_SetNone(PyExc_IndexError); return nullptr;}\n";
        std::string at = elems ? "&((" + s + " *)self_)->elems[i_]" : "(" + elem_c + " *)" + at_mut->c_name + "((" + at_mut->params[0].c_params[0].c_type + ")self_, i_)";
        auto get = CToPy(elem + " &", elem_c + " *", "e_", "a[0]", "r_");
        auto cget = CToPy("const " + elem + " &", "const " + elem_c + " *", "e_", "a[0]", "r_");
        auto set = AssignFromPy(elem, "e_", "a[2]");
        if (!get || !cget || !set)
        {
            skipped_funcs.push_back(info.cpp_name + ": unsupported element type for the array API");
            return;
        }
        out_init += "    {\n        PyObject *prims_ = PyDict_New();\n";
        auto Add = [&](const char *name, const std::string &body, std::size_t np)
        {
            out_init += "        if (!rt::AddPrim(prims_, " + CppStringLiteral(name) + ", &" + CustomPrim(body, np) + ", module_name)) return nullptr;\n";
        };
        std::string make_default = "new " + s + "{}", make_copy = "new " + s + "(*(" + s + " *)o_)";
        if (!elems)
        {
            const CInterop::ClassMethod *def = FindMethod(info, "_DefaultConstruct");
            const CInterop::ClassMethod *copy = FindMethod(info, "_ConstructFromAnother");
            if (!def || !copy || copy->params.size() != 2)
                return;
            make_default = def->c_name + "()";
            const auto &cp = copy->params[1].c_params;
            make_copy = copy->c_name + "(" + (cp.size() == 2 ? cp[0].c_type + "_Copy, (" + s + " *)o_" : "(" + cp[0].c_type + ")o_") + ")";
        }
        Add("init", "    return rt::InitInstance(a[0], " + info.var + ", " + make_default + ");\n", 1);
        Add("copy", "    void *o_ = nullptr;\n    if (!rt::ArgObject(a[1], " + info.var + ", false, o_)) {PyErr_SetString(PyExc_TypeError, \"Expected an array.\"); return nullptr;}\n    return rt::InitInstance(a[0], " + info.var + ", " + make_copy + ");\n", 2);
        Add("get", self_mut + index + "    " + elem_c + " *e_ = " + at + ";\n" + *get + "    return r_;\n", 2);
        Add("cget", self + index + "    const " + elem_c + " *e_ = " + at + ";\n" + *cget + "    return r_;\n", 2);
        Add("set", self_mut + index + "    " + elem_c + " *e_ = " + at + ";\n" + *set + "    Py_RETURN_NONE;\n", 3);
        if (auto pr = PrintElem(elem, "e_"))
        {
            std::string body = self + "    std::ostringstream ss_;\n    ss_ << " + CppStringLiteral(info.py_name + "[") + ";\n";
            body += "    for (size_t i_ = 0; i_ < " + std::to_string(n) + "; i_++)\n    {\n        if (i_) ss_ << \", \";\n        " + elem_c + " *e_ = " + at + ";\n    " + *pr + "    }\n";
            body += "    ss_ << ']';\n    std::string s_ = std::move(ss_).str();\n    return rt::RetString(s_.data(), s_.data() + s_.size());\n";
            Add("repr", body, 1);
        }
        if (std::string elem_arg = DocTypeName(elem, false); elem_arg != DocTypeName(elem, true))
            out_init += "        {PyObject *s_ = PyUnicode_FromString(" + CppStringLiteral(elem_arg) + "); PyDict_SetItemString(prims_, \"elem_arg\", s_); Py_XDECREF(s_);}\n";
        out_init += "        if (!rt::CallRt(\"add_array_api\", Py_BuildValue(\"(OOsssssnN)\", " + ClassObj(info, true) + ", " + ClassObj(info, false) + ", " + CppStringLiteral(ClassDoc(info, true)) + ", " + CppStringLiteral(ClassDoc(info, false)) + ", " + CppStringLiteral(info.py_name) + ", " + CppStringLiteral(DocTypeName(elem, true)) + ", " + CppStringLiteral(DocTypeName("const " + elem + " &", true)) + ", (Py_ssize_t)" + std::to_string(n) + ", prims_))) return nullptr;\n    }\n";
    }

    void Generator::EmitMapMembers(TypeInfo &info)
    {
        const CInterop::ClassMethod *init = FindMethod(info, "_DefaultConstruct");
        const CInterop::ClassMethod *copy = FindMethod(info, "_ConstructFromAnother");
        const CInterop::ClassMethod *size = FindMethod(info, "_size");
        const CInterop::ClassMethod *contains = FindMethod(info, "_contains");
        const CInterop::ClassMethod *ref = FindMethod(info, "_find_or_construct_elem");
        const CInterop::ClassMethod *assign = FindMethod(info, "_AssignFromAnother");
        // The mutable iterators, or the const ones with `--minimal-containers` (the values are still mutable through the map).
        const CInterop::ClassMethod *begin = FindMethod(info, "_begin_mut");
        const CInterop::ClassMethod *end = FindMethod(info, "_end_mut");
        if (!begin || !end)
        {
            begin = FindMethod(info, "_begin");
            end = FindMethod(info, "_end");
        }
        if (!init || !size || !contains || !ref || !begin || !end || ref->params.size() != 2)
        {
            skipped_funcs.push_back(info.cpp_name + ": not enough C functions for the map API");
            return;
        }
        std::string key = StripType(ref->params[1].cpp_type).base;
        std::string value = StripType(ref->ret.cpp_type).base;
        std::string it = StripType(begin->ret.c_type).base;
        const TypeInfo *key_ti = FindType(key), *value_ti = FindType(value);
        std::string key_c = key_ti && (key_ti->IsClass() || key_ti->IsEnum()) ? key_ti->c_name : key;
        std::string value_c = value_ti && (value_ti->IsClass() || value_ti->IsEnum()) ? value_ti->c_name : value;
        std::string m = info.c_name;
        std::string self = "    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_)) return nullptr;\n";
        std::string self_mut = "    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_, true)) return nullptr;\n";

        out_init += "    {\n        PyObject *prims_ = PyDict_New();\n";
        auto Prim = [&](const char *name, const CInterop::ClassMethod &method, int self_kind)
        {
            auto ov = PrepareOverload(method, &info, self_kind);
            if (!ov)
                return false;
            std::string def = EmitGroup({name, {*ov}}, &info, false, false);
            out_init += "        if (!rt::AddPrim(prims_, " + CppStringLiteral(name) + ", &" + def + ", module_name)) return nullptr;\n";
            return true;
        };
        auto Add = [&](const char *name, const std::string &body, std::size_t np)
        {
            out_init += "        if (!rt::AddPrim(prims_, " + CppStringLiteral(name) + ", &" + CustomPrim(body, np) + ", module_name)) return nullptr;\n";
        };
        bool ok = Prim("init", *init, 2) && Prim("size", *size, 1) && Prim("contains", *contains, 1) && Prim("ref", *ref, 1);
        if (copy)
            (void)Prim("copy", *copy, 2);
        if (assign)
            (void)Prim("assign", *assign, 1);
        // `__setitem__`.
        // The string and path keys are passed as `const char *` ranges.
        std::optional<std::string> key_arg;
        std::string key_c_args = "k_";
        if (const auto &kp = ref->params.back().c_params; kp.size() == 2 && kp[0].c_type == "const char *" && kp[1].c_type == "const char *")
        {
            key_arg = "    rt::StringArg k_;\n    if (!rt::" + std::string(StripType(key).base == "std::filesystem::path" ? "ArgPath" : "ArgString") + "(a[1], k_)) {PyErr_SetString(PyExc_TypeError, \"Incompatible key type.\"); return nullptr;}\n";
            key_c_args = "k_.data, k_.end()";
        }
        else
            key_arg = ArgToPtr(key, "a[1]", "k_");
        auto set = AssignFromPy(value, "dst_", "a[2]");
        if (key_arg && set)
            Add("set", self_mut + *key_arg + "    auto dst_ = " + ref->c_name + "((" + m + " *)self_, " + key_c_args + ");\n" + *set + "    Py_RETURN_NONE;\n", 3);
        // The const value of an existing key: `find_or_construct_elem()` only finds it then.
        auto const_ref_conv = CToPy("const " + value + " &", "const " + value_c + " *", "dst_", "a[0]", "r_");
        if (key_arg && const_ref_conv)
            Add("cref", self + *key_arg + "    const " + value_c + " *dst_ = (const " + value_c + " *)" + ref->c_name + "((" + m + " *)self_, " + key_c_args + ");\n" + *const_ref_conv + "    return r_;\n", 2);
        else
            ok = false;
        // Iteration. The keys are copied, the values are referenced.
        auto key_conv = CToPy("const " + key + " &", "const " + key_c + " *", "k_", "nullptr", "kp_", false, true);
        auto value_conv = CToPy(value + " &", value_c + " *", "v_", "a[0]", "vp_");
        auto const_value_conv = CToPy("const " + value + " &", "const " + value_c + " *", "v_", "a[0]", "vp_");
        if (key_conv && value_conv && const_value_conv)
        {
            auto Loop = [&](const std::string &item)
            {
                std::string body = self + "    PyObject *list_ = PyList_New(0);\n";
                body += "    " + it + " *i_ = " + begin->c_name + "((" + m + " *)self_);\n    " + it + " *e0_ = " + end->c_name + "((" + m + " *)self_);\n";
                body += "    while (!" + c_desc.helpers_prefix + "equal_" + it + "(i_, e0_))\n    {\n";
                body += "        const " + key_c + " *k_ = " + it + "_deref_key(i_);\n        " + value_c + " *v_ = (" + value_c + " *)" + it + "_deref_value(i_);\n";
                body += item;
                body += "        " + it + "_incr(i_);\n    }\n    " + it + "_Destroy(i_);\n    " + it + "_Destroy(e0_);\n    return list_;\n";
                return body;
            };
            auto Indent = [](const std::string &code)
            {
                std::string r;
                std::size_t pos = 0;
                while (pos < code.size())
                {
                    std::size_t e = code.find('\n', pos);
                    r += "    " + code.substr(pos, e - pos + 1);
                    pos = e + 1;
                }
                return r;
            };
            Add("keys", Loop(Indent(*key_conv) + "        PyList_Append(list_, kp_);\n        Py_XDECREF(kp_);\n"), 1);
            for (bool is_const : {false, true})
            {
                const std::string &vc = is_const ? *const_value_conv : *value_conv;
                Add(is_const ? "cvalues" : "values", Loop(Indent(vc) + "        PyList_Append(list_, vp_);\n        Py_XDECREF(vp_);\n"), 1);
                Add(is_const ? "citems" : "items", Loop(Indent(*key_conv) + Indent(vc) + "        PyObject *t_ = PyTuple_Pack(2, kp_, vp_);\n        Py_XDECREF(kp_);\n        Py_XDECREF(vp_);\n        PyList_Append(list_, t_);\n        Py_XDECREF(t_);\n"), 1);
            }
            auto pk = PrintElem(key, "k_");
            auto pv = PrintElem(value, "v_");
            if (pk && pv)
            {
                std::string item = "        if (!first_) ss_ << \", \";\n        first_ = false;\n" + Indent(*pk) + "        ss_ << \": \";\n" + Indent(*pv);
                std::string body = Loop(item);
                body.replace(body.find("    PyObject *list_ = PyList_New(0);\n"), std::string_view("    PyObject *list_ = PyList_New(0);\n").size(),"    std::ostringstream ss_;\n    ss_ << " + CppStringLiteral(info.py_name + "{") + ";\n    bool first_ = true;\n");
                body.replace(body.find("    return list_;\n"), 18, "    ss_ << '}';\n    std::string s_ = std::move(ss_).str();\n    return rt::RetString(s_.data(), s_.data() + s_.size());\n");
                Add("repr", body, 1);
            }
        }
        else
        {
            ok = false;
        }
        if (!ok)
        {
            skipped_funcs.push_back(info.cpp_name + ": unsupported key or value type for the map API");
            out_init += "        Py_DECREF(prims_);\n    }\n";
            return;
        }
        if (!views_created)
        {
            views_created = true;
            out_init += "        {\n            PyObject *f_ = PyDict_GetItemString(PyModule_GetDict(rt::rt), \"make_views\");\n            PyObject *v_ = f_ ? PyObject_CallFunction(f_, \"sO\", " + CppStringLiteral(module_qualname) + ", rt::object_type) : nullptr;\n            if (!v_) return nullptr;\n";
            out_init += "            const char *names_[] = {\"KeysView\", \"ValuesView\", \"ItemsView\"};\n            for (int j_ = 0; j_ < 3; j_++)\n            {\n                PyObject *c_ = PyTuple_GetItem(v_, j_);\n                Py_INCREF(c_);\n                if (PyModule_AddObject(module, names_[j_], c_) < 0) return nullptr;\n            }\n            Py_DECREF(v_);\n        }\n";
        }
        if (std::string key_ret = DocTypeName(key, true); key_ret != DocTypeName(key, false))
            out_init += "        {PyObject *s_ = PyUnicode_FromString(" + CppStringLiteral(key_ret) + "); PyDict_SetItemString(prims_, \"key_ret\", s_); Py_XDECREF(s_);}\n";
        out_init += "        if (!rt::CallRt(\"add_map_api\", Py_BuildValue(\"(OOssssssN)\", " + ClassObj(info, true) + ", " + ClassObj(info, false) + ", " + CppStringLiteral(ClassDoc(info, true)) + ", " + CppStringLiteral(ClassDoc(info, false)) + ", " + CppStringLiteral(info.py_name) + ", " + CppStringLiteral(DocTypeName(key, false)) + ", " + CppStringLiteral(DocTypeName(value, true)) + ", " + CppStringLiteral(DocTypeName("const " + value + " &", true)) + ", prims_))) return nullptr;\n    }\n";
    }

    void Generator::EmitExpectedMembers(TypeInfo &info)
    {
        std::string cls_obj = ClassObj(info, false);
        std::string self_doc = ClassDoc(info, false);
        const CInterop::ClassMethod *def = FindMethod(info, "_DefaultConstruct");
        const CInterop::ClassMethod *copy = FindMethod(info, "_ConstructFromAnother");
        const CInterop::ClassMethod *success = FindMethod(info, "_success");
        const CInterop::ClassMethod *value = FindMethod(info, "_value_mut");
        const CInterop::ClassMethod *const_value = FindMethod(info, "_value");
        const CInterop::ClassMethod *error = FindMethod(info, "_error");
        GroupEntry init{"__init__", {}};
        if (def)
        {
            if (auto ov = PrepareOverload(*def, &info, 2))
            {
                ov->comment = "Constructs in the valid state, with the default-constructed value.";
                init.overloads.push_back(std::move(*ov));
            }
        }
        if (copy)
        {
            if (auto ov = PrepareOverload(*copy, &info, 2))
            {
                ov->params[1].name = "arg0";
                ov->params[1].type = ClassDoc(info, true);
                ov->comment.clear();
                init.overloads.push_back(std::move(*ov));
            }
        }
        // From the value, by assigning it to a default-constructed one. The C bindings can't make one in the error state.
        if (const TypeInfo *vt = FindType(StripType(info.expected_value).base); def && value && vt && vt->IsClass() && !vt->no_class)
        {
            if (auto assign = AssignFromPy(StripType(info.expected_value).base, "dst_", "a[1]"))
            {
                PreparedOverload ov;
                ov.impl = NewId("impl_");
                out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool, bool &matched)\n{\n    void *v_ = nullptr;\n    if (!rt::ArgObject(a[1], " + vt->var + ", false, v_)) return nullptr;\n    matched = true;\n";
                out_impls += "    try\n    {\n        auto *e_ = " + def->c_name + "();\n        auto dst_ = " + value->c_name + "((" + value->params[0].c_params[0].c_type + ")e_);\n" + *assign + "        return rt::InitInstance(a[0], " + info.var + ", e_);\n    }\n";
                out_impls += "    catch (...)\n    {\n        return rt::TranslateException();\n    }\n}\n\n";
                ov.params = {{"self", self_doc, ""}, {"arg0", DocTypeName(info.expected_value, false), ""}};
                ov.ret_type = "None";
                ov.num_required = 2;
                ov.comment = "Constructs in the valid state.";
                init.overloads.push_back(std::move(ov));
            }
        }
        if (!init.overloads.empty())
            out_init += "    if (!rt::AddMethod(" + cls_obj + ", &" + EmitGroup(init, &info, true, true) + ")) return nullptr;\n";
        if (!success || !value || !error)
            return;
        std::string self = "(" + success->params[0].c_params[0].c_type + ")self_";
        // All in the `Const...` class, except `value()` with the mutable value.
        auto Add = [&](const std::string &name, const std::string &body, const std::string &ret_type, const std::string &doc, bool is_const = true)
        {
            PreparedOverload ov;
            ov.impl = NewId("impl_");
            out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool, bool &matched)\n{\n    void *self_ = nullptr;\n    if (!rt::ArgObject(a[0], " + info.var + ", false, self_" + (is_const ? "" : ", true") + ")) return nullptr;\n    matched = true;\n";
            out_impls += "    try\n    {\n" + body + "    }\n    catch (...)\n    {\n        return rt::TranslateException();\n    }\n}\n\n";
            ov.params = {{"self", ClassDoc(info, is_const), ""}};
            ov.ret_type = ret_type;
            ov.num_required = 1;
            ov.comment = doc;
            out_init += "    if (!rt::AddMethod(" + ClassObj(info, is_const) + ", &" + EmitGroup({name, {ov}}, &info, true, false) + ")) return nullptr;\n";
        };
        Add("__bool__", "        return rt::RetBool(" + success->c_name + "(" + self + "));\n", "bool", "Returns true if holds a value, false if holds an error.");
        auto err = CToPy(error->ret.cpp_type, error->ret.c_type, error->c_name + "(" + self + ")", "a[0]", "r_");
        auto val = CToPy(value->ret.cpp_type, value->ret.c_type, value->c_name + "((" + value->params[0].c_params[0].c_type + ")self_)", "a[0]", "r_");
        if (err)
            Add("error", "        if (" + success->c_name + "(" + self + ")) {PyErr_SetString(PyExc_RuntimeError, \"The expected holds a value, not an error.\"); return nullptr;}\n" + *err + "        return r_;\n", DocTypeName(info.expected_error, true), "");
        std::string no_value = "        if (!" + success->c_name + "(" + self + ")) {PyErr_SetString(PyExc_RuntimeError, \"The expected holds an error, not a value.\"); return nullptr;}\n";
        if (auto cval = const_value ? CToPy(const_value->ret.cpp_type, const_value->ret.c_type, const_value->c_name + "((" + const_value->params[0].c_params[0].c_type + ")self_)", "a[0]", "r_") : std::nullopt)
            Add("value", no_value + *cval + "        return r_;\n", DocTypeName(const_value->ret.cpp_type, true), "");
        if (val && (!const_value || DocTypeName(value->ret.cpp_type, true) != DocTypeName(const_value->ret.cpp_type, true)))
            Add("value", no_value + *val + "        return r_;\n", DocTypeName(value->ret.cpp_type, true), "", false);
    }

    void Generator::EmitStdFunctionMembers(TypeInfo &info)
    {
        const CInterop::ClassMethod *init = FindMethod(info, "_DefaultConstruct");
        const CInterop::ClassMethod *copy = FindMethod(info, "_ConstructFromAnother");
        const CInterop::ClassMethod *call = FindMethod(info, "_call");
        const CInterop::ClassMethod *has_value = FindMethod(info, "_has_value");
        if (!init || !copy || !call)
            return;

        out_init += "    {\n        PyObject *prims_ = PyDict_New();\n";
        auto Prim = [&](const char *name, const CInterop::ClassMethod &m, int self_kind)
        {
            auto ov = PrepareOverload(m, &info, self_kind);
            if (!ov)
                return;
            std::string def = EmitGroup({name, {*ov}}, &info, false, false);
            out_init += "        if (!rt::AddPrim(prims_, " + CppStringLiteral(name) + ", &" + def + ", module_name)) return nullptr;\n";
        };
        Prim("init", *init, 2);
        Prim("copy", *copy, 2);
        if (!info.callable_unsupported)
        {
            // From a Python callable. The callable is also stored as the owner, for `holds_cpp_function()`.
            PreparedOverload ov;
            ov.impl = NewId("impl_");
            out_impls += "static PyObject *" + ov.impl + "(PyObject *const *a, bool, bool &matched)\n{\n    if (!PyCallable_Check(a[1])) return nullptr;\n    matched = true;\n";
            out_impls += "    Py_INCREF(a[1]);\n    PyObject *r_ = rt::InitInstance(a[0], " + info.var + ", " + info.c_name + "_ConstructEx(tramp_" + info.var + ", a[1], rt::CallbackPostcall, rt::CallableUserdataCallback));\n    rt::SetOwner(a[0], a[1]);\n    return r_;\n}\n\n";
            ov.params = {{"", "object", ""}, {"", "object", ""}};
            ov.ret_type = "None";
            ov.num_required = 2;
            std::string def = EmitGroup({"callable", {ov}}, &info, false, false);
            out_init += "        if (!rt::AddPrim(prims_, \"callable\", &" + def + ", module_name)) return nullptr;\n";
        }
        std::string callable_doc = "Callable[[";
        bool first = true;
        for (const auto &p : call->params)
        {
            if (p.is_this_param)
                continue;
            if (!first)
                callable_doc += ", ";
            first = false;
            StrippedType pst = StripType(p.cpp_type);
            if (GetScalarKind(pst.base) != ScalarKind::none && !pst.is_const && (pst.is_ptr || (pst.is_ref && !pst.is_rvalue_ref)))
                callable_doc += OutputTypeName(pst.base);
            else if (pst.base == "std::filesystem::path")
                callable_doc += "os.PathLike";
            else
                callable_doc += DocTypeName(p.cpp_type, false);
        }
        callable_doc += "], " + DocTypeName(call->ret.cpp_type, true) + "]";
        out_init += "        if (!rt::CallRt(\"add_function_api\", Py_BuildValue(\"(OOsssN)\", " + ClassObj(info, true) + ", " + ClassObj(info, false) + ", " + CppStringLiteral(ClassDoc(info, true)) + ", " + CppStringLiteral(ClassDoc(info, false)) + ", " + CppStringLiteral(callable_doc) + ", prims_))) return nullptr;\n";
        out_init += "    }\n";

        if (has_value)
        {
            if (auto ov = PrepareOverload(*has_value, &info, 1))
            {
                ov->comment.clear();
                out_init += AddMethodGroups(info, {{"__bool__", {*ov}}});
            }
        }
        if (auto ov = PrepareOverload(*call, &info, 1))
        {
            ov->comment.clear();
            for (std::size_t i = 1; i < ov->params.size(); i++)
                ov->params[i].name = "arg" + std::to_string(i - 1);
            out_init += AddMethodGroups(info, {{"__call__", {*ov}}});
        }
    }

    void Generator::EmitFreeFunctions()
    {
        // By scope variable, then by name.
        std::map<std::string, std::vector<GroupEntry>> scopes;
        std::vector<std::string> scope_order;
        for (const auto &f : c_desc.functions)
        {
            auto reg = std::get_if<CInterop::FuncKinds::Regular>(&f.var);
            if (!reg)
                continue; // Operators are injected into the classes.
            if (IsIgnoredCFile(f.output_file.relative_name) || IsIgnoredForPython(reg->name + "(" + (f.params.empty() ? std::string() : f.params[0].cpp_type) + ")"))
                continue;
            std::vector<std::string> parts = SplitQualified(reg->name);
            std::vector<std::string> ns(parts.begin(), parts.end() - 1);
            Scope &scope = GetNamespaceScope(ns);
            auto ov = PrepareOverload(f, nullptr, 0, false, true);
            if (!ov)
                continue;
            auto &list = scopes[scope.var];
            if (list.empty())
                scope_order.push_back(scope.var);
            std::string name = AdjustPythonKeywords(parts.back());
            ov->template_py_name = TemplatePyName(reg->full_name);
            bool added = false;
            for (auto &g : list)
            {
                if (g.py_name == name)
                {
                    g.overloads.push_back(std::move(*ov));
                    added = true;
                    break;
                }
            }
            if (!added)
                list.push_back({name, {std::move(*ov)}});
        }
        for (auto &[var, list] : scopes)
            DisambiguateTemplates(list);
        for (const auto &var : scope_order)
        {
            for (const auto &g : scopes[var])
            {
                std::string def = EmitGroup(g, nullptr, false, false);
                if (var == "module")
                    out_init += "    if (!rt::AddModuleFunction(module, &" + def + ", module_name)) return nullptr;\n";
                else
                    out_init += "    if (!rt::AddFunction(" + var + ", &" + def + ", module_name)) return nullptr;\n";
            }
        }
    }

    void Generator::Generate()
    {
        if (module_qualname.empty())
            module_qualname = module_name;

        CollectTypes();

        // The headers.
        for (const auto &[cpp_name, info] : types)
        {
            if (info.class_desc)
                c_includes.insert(info.class_desc->output_file.relative_name);
            if (info.enum_desc)
                c_includes.insert(info.enum_desc->output_file.relative_name);
        }
        for (const auto &f : c_desc.functions)
            c_includes.insert(f.output_file.relative_name);

        CollectAliases();
        CollectConversionCtors();

        // Type records.
        for (TypeInfo *info : class_order)
        {
            if (!info->foreign_ptr.empty())
            {
                out_decls += "static rt::TypeRecord *" + info->foreign_ptr + " = nullptr;\n#define " + info->var + " (*" + info->foreign_ptr + ") // " + info->cpp_name + "\n";
                out_init_classes += "    " + info->foreign_ptr + " = rt::DepRecord(" + CppStringLiteral(info->cpp_name) + ");\n    if (!" + info->foreign_ptr + ") return nullptr;\n";
            }
            else if (info->foreign && info->IsEnum())
            {
                out_decls += "static PyObject *" + info->var + " = nullptr; // " + info->cpp_name + "\n";
                out_init_classes += "    " + info->var + " = rt::DepAttr(" + CppStringLiteral(info->py_qualname) + ");\n    if (!" + info->var + ") return nullptr;\n";
            }
            else if (info->IsClass())
            {
                bool destructible = info->traits && info->traits->destructible != CInterop::SpecialMemberKind::disabled;
                std::string destroy = info->IsExposedStruct() ? "[](void *p) {delete (" + info->c_name + " *)p;}" : destructible ? "[](void *p) {" + info->c_name + "_Destroy((" + info->c_name + " *)p);}" : std::string("nullptr");
                out_decls += "static rt::TypeRecord " + info->var + "{" + CppStringLiteral(info->py_qualname) + ", " + destroy + ", {}};\n";
            }
            else
            {
                out_decls += "static PyObject *" + info->var + " = nullptr; // " + info->cpp_name + "\n";
            }
        }
        // The tags of the defaulted parameters and of the variant alternatives (the C bindings have more, e.g. for `std::shared_ptr`).
        std::set<std::string> used_tags;
        auto NoteTags = [&](const auto &func)
        {
            for (const auto &p : func.params)
                if (p.c_params.empty() && !p.is_this_param && (p.default_arg_spelling || func.c_name.find("_ConstructAs_") != std::string::npos))
                    used_tags.insert(StripType(p.cpp_type).base);
        };
        for (const auto &f : c_desc.functions)
            if (!IsIgnoredCFile(f.output_file.relative_name))
                NoteTags(f);
        for (const auto &[n, t] : c_desc.cpp_types.Map())
            if (auto c = std::get_if<CInterop::TypeKinds::Class>(&t.var); c && !IsIgnoredCFile(c->output_file.relative_name))
                for (const auto &m : c->methods)
                    NoteTags(m);
        for (const auto &[cpp_name, type] : c_desc.cpp_types.Map())
        {
            if (!std::holds_alternative<CInterop::TypeKinds::EmptyTag>(type.var) || StartsWith(cpp_name, "std::variant_index<") || IsIgnoredForPython(cpp_name) || !used_tags.contains(cpp_name))
                continue;
            std::string name = ToPythonName(AdjustName(TypeidSpelling(cpp_name)));
            std::string var = NewId("tag_");
            tag_classes.try_emplace(cpp_name, name, var);
            out_decls += "static PyObject *" + var + " = nullptr; // " + cpp_name + "\n";
            out_init_classes += "    " + var + " = rt::MakeClass(" + CppStringLiteral(module_qualname) + ", " + CppStringLiteral(name) + ", " + CppStringLiteral(name) + ", bases_default, nullptr);\n";
            out_init_classes += "    if (!" + var + " || !rt::SetNoConstructorInit(" + var + ")) return nullptr;\n    Py_INCREF(" + var + "); if (PyModule_AddObject(module, " + CppStringLiteral(name) + ", " + var + ") < 0) return nullptr;\n";
        }
        out_decls += "\n";

        // Namespace scopes and classes.
        for (const auto &key : namespace_order)
        {
            const Scope &s = namespaces.at(key);
            if (s.var == "module")
                continue;
            if (key.empty() || IsNamespaceSkipped(key))
                continue;
            std::vector<std::string> parent_parts(s.ns_parts.begin(), s.ns_parts.end() - 1);
            const Scope &parent = namespaces.at(Join(parent_parts, "::"));
            if (parent.var == s.var)
                continue;
            std::string name = s.qualname.substr(s.qualname.rfind('.') == std::string::npos ? 0 : s.qualname.rfind('.') + 1);
            out_decls += "static PyObject *" + s.var + " = nullptr; // namespace " + key + "\n";
            out_init_classes += "    " + s.var + " = rt::MakeClass(" + CppStringLiteral(module_qualname) + ", " + CppStringLiteral(s.qualname) + ", " + CppStringLiteral(name) + ", bases_default, \"This is a namespace.\");\n";
            out_init_classes += "    if (!" + s.var + ") return nullptr;\n";
            out_init_classes += "    {PyObject *init_ = PyObject_GetAttrString((PyObject *)&PyBaseObject_Type, \"__init__\"); rt::TypeSetAttr(" + s.var + ", \"__init__\", init_); Py_XDECREF(init_);}\n";
            if (parent.var == "module")
                out_init_classes += "    Py_INCREF(" + s.var + "); if (PyModule_AddObject(module, " + CppStringLiteral(name) + ", " + s.var + ") < 0) return nullptr;\n";
            else
                out_init_classes += "    if (!rt::TypeSetAttr(" + parent.var + ", " + CppStringLiteral(name) + ", " + s.var + ")) return nullptr;\n";
        }

        { // The `Const...` names must be free.
            std::set<std::pair<std::string, std::string>> taken;
            for (const TypeInfo *info : class_order)
                if (!info->no_class)
                    taken.emplace(info->scope_var, info->py_name);
            for (const TypeInfo *info : class_order)
            {
                if (!info->no_class && !info->const_py_name.empty() && taken.contains({info->scope_var, info->const_py_name}))
                    throw std::runtime_error("The name `" + info->const_py_qualname + "` of the const class of `" + info->cpp_name + "` is taken by another type.");
            }
        }

        for (TypeInfo *info : class_order)
        {
            if (info->no_class || info->foreign)
                continue;
            std::string scope = info->scope_var;
            std::string value, const_value;
            if (info->IsClass())
            {
                bool parsed = !(info->is_std_function || StartsWith(info->cpp_name, "std::") || StartsWith(info->cpp_name, "phmap::") || StartsWith(info->cpp_name, "expected<"));
                std::string doc_cpp_name = info->cpp_name;
                for (const auto &[regex, replacement] : doc_name_adjustments)
                    doc_cpp_name = std::regex_replace(doc_cpp_name, CachedRegex(regex), replacement);
                std::string doc = parsed ? "Generated from:  " + doc_cpp_name + "\n" : "";
                if (auto al = aliases_by_type.find(info); al != aliases_by_type.end() && !al->second.empty())
                {
                    doc += "Aliases:  ";
                    for (std::size_t i = 0; i < al->second.size(); i++)
                        doc += (i ? ", " : "") + al->second[i].qualname;
                    doc += "\n";
                }
                std::string comment = ProcessComment(info->class_desc->comment);
                if (!comment.empty())
                    doc += (doc.empty() ? "" : "\n") + comment;
                // The `Const...` class derives from the `Const...` bases. The mutable one derives from it and the mutable bases,
                //   so a mutable object is also a const one and a mutable base, and a const object is only a const base.
                std::string const_bases = "bases_default";
                if (!info->bases.empty())
                {
                    const_bases = "cbases_" + info->var;
                    out_init_classes += "    PyObject *" + const_bases + " = PyTuple_New(" + std::to_string(info->bases.size()) + ");\n";
                    for (std::size_t i = 0; i < info->bases.size(); i++)
                        out_init_classes += "    Py_INCREF(" + info->bases[i]->var + ".const_type); PyTuple_SetItem(" + const_bases + ", " + std::to_string(i) + ", " + info->bases[i]->var + ".const_type);\n";
                    for (const TypeInfo *b : info->bases)
                        out_init_classes += "    " + info->var + ".bases.push_back({&" + b->var + ", [](void *p) -> void * {return (void *)" + info->c_name + "_MutableUpcastTo_" + b->c_name + "((" + info->c_name + " *)p);}});\n";
                }
                std::string doc_lit = doc.empty() ? "nullptr" : CppStringLiteral(doc);
                out_init_classes += "    " + info->var + ".const_type = rt::MakeClass(" + CppStringLiteral(module_qualname) + ", " + CppStringLiteral(info->const_py_qualname) + ", " + CppStringLiteral(info->const_py_name) + ", " + const_bases + ", " + doc_lit + ");\n";
                out_init_classes += "    if (!" + info->var + ".const_type) return nullptr;\n";
                std::string bases = "bases_" + info->var;
                out_init_classes += "    PyObject *" + bases + " = PyTuple_New(" + std::to_string(info->bases.size() + 1) + ");\n";
                out_init_classes += "    Py_INCREF(" + info->var + ".const_type); PyTuple_SetItem(" + bases + ", 0, " + info->var + ".const_type);\n";
                for (std::size_t i = 0; i < info->bases.size(); i++)
                    out_init_classes += "    Py_INCREF(" + info->bases[i]->var + ".type); PyTuple_SetItem(" + bases + ", " + std::to_string(i + 1) + ", " + info->bases[i]->var + ".type);\n";
                out_init_classes += "    " + info->var + ".type = rt::MakeClass(" + CppStringLiteral(module_qualname) + ", " + CppStringLiteral(info->py_qualname) + ", " + CppStringLiteral(info->py_name) + ", " + bases + ", " + doc_lit + ");\n";
                out_init_classes += "    if (!" + info->var + ".type) return nullptr;\n";
                value = info->var + ".type";
                const_value = info->var + ".const_type";
            }
            else
            {
                out_init_classes += "    {\n        PyObject *entries_ = PyList_New(0);\n";
                for (const auto &e : info->enum_desc->elems)
                {
                    std::string v = info->is_signed_enum ? std::to_string((long long)e.unsigned_value) : std::to_string(e.unsigned_value);
                    std::string doc = ProcessComment(e.comment, false);
                    out_init_classes += "        {PyObject *e_ = Py_BuildValue(\"(sNO)\", " + CppStringLiteral(e.name) + ", PyLong_FromString(" + CppStringLiteral(v) + ", nullptr, 10), " + (doc.empty() ? "Py_None" : "PyUnicode_FromString(" + CppStringLiteral(doc) + ")") + "); PyList_Append(entries_, e_); Py_XDECREF(e_);}\n";
                }
                // `enum.IntFlag` for the flags, i.e. the enums with a `|`.
                bool is_flag = std::any_of(c_desc.functions.begin(), c_desc.functions.end(), [&](const CInterop::Function &f)
                {
                    auto op = std::get_if<CInterop::FuncKinds::Operator>(&f.var);
                    return op && op->token == "|" && f.params.size() == 2 && StripType(f.params[0].cpp_type).base == info->cpp_name;
                });
                out_init_classes += "        " + info->var + " = rt::MakeEnum(" + CppStringLiteral(module_qualname) + ", " + CppStringLiteral(info->py_qualname) + ", " + CppStringLiteral(info->py_name) + ", entries_, " + (info->is_signed_enum ? "true" : "false") + ", " + (is_flag ? "true" : "false") + ");\n";
                out_init_classes += "        Py_DECREF(entries_);\n        if (!" + info->var + ") return nullptr;\n    }\n";
                value = info->var;

                // The non-member operators, e.g. the flag operators. The in-place ones take a reference to the immutable enum,
                //   so `rt::FinishEnumOperators()` makes them the binary ones, as in pybind11.
                std::vector<GroupEntry> ops;
                auto AddOp = [&](const std::string &name, PreparedOverload ov)
                {
                    for (auto &g : ops)
                        if (g.py_name == name)
                            return g.overloads.push_back(std::move(ov));
                    ops.push_back({name, {std::move(ov)}});
                };
                for (const auto &f : c_desc.functions)
                {
                    auto op = std::get_if<CInterop::FuncKinds::Operator>(&f.var);
                    if (!op || f.params.empty() || f.params.size() > 2 || (EndsWith(op->token, "=") && op->token != "==" && op->token != "!=" && op->token != "<=" && op->token != ">="))
                        continue;
                    std::string name = OperatorPyName(op->token, f.params.size() == 1);
                    if (name.empty() || name == "__eq__" || name == "__ne__")
                        continue;
                    if (StripType(f.params[0].cpp_type).base == info->cpp_name)
                    {
                        if (auto ov = PrepareOverload(f, info, 0))
                        {
                            ov->params[0].name = "self";
                            AddOp(name, std::move(*ov));
                        }
                    }
                    else if (f.params.size() == 2 && StripType(f.params[1].cpp_type).base == info->cpp_name && !FindType(StripType(f.params[0].cpp_type).base))
                    {
                        if (auto ov = PrepareOverload(f, info, 0, true))
                            AddOp(ReflectedName(name), std::move(*ov));
                    }
                }
                for (const auto &g : ops)
                    out_init_classes += "    if (!rt::AddMethod(" + info->var + ", &" + EmitGroup(g, info, true, false) + ")) return nullptr;\n";
                if (!ops.empty())
                    out_init_classes += "    if (!rt::CallRt(\"finish_enum_operators\", Py_BuildValue(\"(O)\", " + info->var + "))) return nullptr;\n";
            }
            auto AddToScope = [&](const std::string &name, const std::string &v)
            {
                if (scope == "module")
                    out_init_classes += "    Py_INCREF(" + v + "); if (PyModule_AddObject(module, " + CppStringLiteral(name) + ", " + v + ") < 0) return nullptr;\n";
                else
                    out_init_classes += "    if (!rt::TypeSetAttr(" + scope + ", " + CppStringLiteral(name) + ", " + v + ")) return nullptr;\n";
                // A nested class is also a member of the `Const...` class of the enclosing one.
                if (EndsWith(scope, ".type"))
                    out_init_classes += "    if (!rt::TypeSetAttr(" + scope.substr(0, scope.size() - 5) + ".const_type, " + CppStringLiteral(name) + ", " + v + ")) return nullptr;\n";
            };
            AddToScope(info->py_name, value);
            if (!const_value.empty())
                AddToScope(info->const_py_name, const_value);
        }

        EmitAliases();
        EmitImplicitConversions();

        if (const TypeInfo *cv = FindType("std::shared_ptr<const void>"))
            out_init_classes += "    rt::holder_destroy = [](void *p) {" + cv->c_name + "_Destroy((" + cv->c_name + " *)p);};\n";
        for (TypeInfo *info : class_order)
        {
            if (info->foreign)
                continue;
            if (info->pointee && !info->pointee_const && !info->pointee->IsExposedStruct() && FindMethod(*info, "_Construct"))
                out_init_classes += "    " + info->pointee->var + ".holder_from_raw = [](void *p) -> void * {" + info->c_name + " *sp_ = " + info->c_name + "_Construct((" + info->pointee->c_name + " *)p); void *h_ = " + HolderFromSharedPtr(*info, "sp_") + "; " + info->c_name + "_Destroy(sp_); return h_;};\n";
            if (info->IsClass() && !info->no_class)
            {
                for (const TypeInfo *b : info->bases)
                {
                    if (b->class_desc->is_polymorphic && !b->no_class)
                        out_init_classes += "    " + b->var + ".derived.push_back({&" + info->var + ", [](void *p) -> void * {return (void *)" + info->c_name + "_MutableDynamicDowncastFrom_" + b->c_name + "((" + b->c_name + " *)p);}});\n";
                }
            }
        }

        for (TypeInfo *info : class_order)
        {
            if (info->IsClass() && info->is_std_function)
                EmitStdFunction(*info);
        }
        for (TypeInfo *info : class_order)
        {
            if (!info->IsClass() || info->no_class || info->foreign)
                continue;
            if (info->is_vector)
            {
                EmitVectorMembers(*info);
                // The non-member operators taking it first, e.g. `|` of `std::vector<MR::IOFilter>`.
                std::map<std::string, GroupEntry> ops;
                for (const auto &f : c_desc.functions)
                {
                    auto op = std::get_if<CInterop::FuncKinds::Operator>(&f.var);
                    if (!op || f.params.empty() || f.params.size() > 2 || StripType(f.params[0].cpp_type).base != info->cpp_name)
                        continue;
                    std::string name = OperatorPyName(op->token, f.params.size() == 1);
                    if (name.empty() || name == "__eq__" || name == "__ne__")
                        continue;
                    if (auto ov = PrepareOverload(f, info, 0))
                    {
                        ov->params[0].name = "self";
                        ov->params[0].type = ClassDoc(*info, ov->const_self = ParamTakesConst(f.params[0]));
                        GroupEntry &g = ops[name];
                        g.py_name = name;
                        g.overloads.push_back(std::move(*ov));
                    }
                }
                std::vector<GroupEntry> op_groups;
                for (const auto &[name, g] : ops)
                    op_groups.push_back(g);
                out_init += AddMethodGroups(*info, op_groups);
            }
            else if (info->is_array)
                EmitArrayMembers(*info);
            else if (!info->optional_value.empty())
                EmitOptionalMembers(*info);
            else if (info->is_map)
                EmitMapMembers(*info);
            else if (info->is_expected)
                EmitExpectedMembers(*info);
            else if (info->is_std_function)
                EmitStdFunctionMembers(*info);
            else if (StartsWith(info->cpp_name, "std::variant<"))
                EmitVariantMembers(*info);
            else
            {
                EmitClassMembers(*info);
                bool is_set = StartsWith(info->cpp_name, "std::set<") || StartsWith(info->cpp_name, "std::unordered_set<") || StartsWith(info->cpp_name, "phmap::flat_hash_set<") || StartsWith(info->cpp_name, "phmap::node_hash_set<");
                if (is_set && !EndsWith(info->cpp_name, "iterator"))
                {
                    std::string elem = info->cpp_name.substr(info->cpp_name.find('<') + 1);
                    elem = Trim(elem.substr(0, elem.find_first_of(",>")));
                    out_init += "    if (!rt::CallRt(\"add_set_api\", Py_BuildValue(\"(OOssss)\", " + ClassObj(*info, true) + ", " + ClassObj(*info, false) + ", " + CppStringLiteral(ClassDoc(*info, true)) + ", " + CppStringLiteral(ClassDoc(*info, false)) + ", " + CppStringLiteral(info->py_name) + ", " + CppStringLiteral(DocTypeName(elem, false)) + "))) return nullptr;\n";
                }
            }
            out_init += "    if (!rt::CallRt(\"finish_const_class\", Py_BuildValue(\"(OOss)\", " + ClassObj(*info, true) + ", " + ClassObj(*info, false) + ", " + CppStringLiteral(ClassDoc(*info, true)) + ", " + CppStringLiteral(ClassDoc(*info, false)) + "))) return nullptr;\n";
        }
        EmitFreeFunctions();

        // The beginning of every file.
        std::string prologue;
        // The modules generated with `--depends-on` share the runtime state only with the same runtime.
        unsigned long long runtime_hash = 14695981039346656037ull;
        for (char ch : std::string_view(runtime_header))
            runtime_hash = (runtime_hash ^ (unsigned char)ch) * 1099511628211ull;
        prologue += "#define MRBIND_PY_RUNTIME_HASH " + std::to_string(runtime_hash) + "ull\n";
        prologue += "#include \"mrbind_py_runtime.h\"\n\n#include <cstring>\n#include <iomanip>\n#include <ostream>\n#include <sstream>\n\n";
        for (const auto &inc : c_includes)
            prologue += "#include <" + inc + ".h>\n";

        std::string module_def = "PyModuleDef module_def = {PyModuleDef_HEAD_INIT, " + CppStringLiteral(module_name) + ", nullptr, -1, nullptr, nullptr, nullptr, nullptr, nullptr};\n";

        // The headers of Python 3.8 don't give `PyMODINIT_FUNC` the default visibility, which `-fvisibility=hidden` needs.
        std::string init_func = "#if !defined(_WIN32) && defined(__GNUC__)\nextern \"C\" __attribute__((visibility(\"default\"))) PyObject *PyInit_" + module_name + "(void);\n#endif\n";
        init_func += "PyMODINIT_FUNC PyInit_" + module_name + "(void)\n{\n";
        if (num_fragments > 1)
            init_func += "    using namespace " + FragmentNamespace() + ";\n";
        init_func += "    if (!rt::Init()) return nullptr;\n";
        if (!depends_on.empty())
            init_func += "    if (!rt::InitDependent(" + CppStringLiteral(depends_on) + ")) return nullptr;\n";
        init_func += "    PyObject *module = PyModule_Create(&module_def);\n    if (!module) return nullptr;\n";
        init_func += "    PyObject *module_name = PyUnicode_FromString(" + CppStringLiteral(module_qualname) + ");\n";
        init_func += "    PyObject *bases_default = PyTuple_Pack(1, rt::object_type);\n";

        // The rest of the initialization: the classes and their members, then the aliases, the C++ interop API and the extra Python code.
        std::string init_body = std::move(out_init_classes);
        init_body += out_init;
        for (const auto &[alias, target] : aliases)
            init_body += "    if (!rt::CallRt(\"add_alias\", Py_BuildValue(\"(Oss)\", module, " + CppStringLiteral(alias) + ", " + CppStringLiteral(target) + "))) PyErr_Clear();\n";
        // The C++ interop API.
        for (TypeInfo *info : class_order)
        {
            if (info->IsClass() && !info->no_class && !info->foreign)
                init_body += "    rt::records_by_cpp_name[" + CppStringLiteral(info->cpp_name) + "] = &" + info->var + ";\n";
        }
        init_body += "    if (!rt::AddCppApi(module, " + CppStringLiteral(module_qualname + ".__mrbind_cpp_api__") + ")) return nullptr;\n";
        for (const auto &[filename, source] : extra_python)
        {
            // A literal per line, for the length limit of a single literal in MSVC.
            init_body += "    if (!rt::RunExtraPython(module,\n";
            for (std::string_view rest = source; !rest.empty();)
            {
                std::size_t len = std::min(rest.find('\n'), rest.size() - 1) + 1;
                init_body += "        " + CppStringLiteral(rest.substr(0, len)) + "\n";
                rest.remove_prefix(len);
            }
            init_body += "        , " + CppStringLiteral(filename) + ")) { Py_DECREF(module); return nullptr; }\n";
        }

        output_files["mrbind_py_runtime.h"] = std::string(runtime_header);

        if (num_fragments > 1)
        {
            EmitFragments(prologue, module_def, init_func, init_body);
            return;
        }

        const std::vector<std::string_view> init_parts = SplitInitBody(init_body, 1);
        std::string file = "// Generated by mrbind_gen_python.\n" + prologue;
        file += "\nnamespace\n{\nnamespace rt = mrbind_py;\n\n";
        file += out_decls;
        file += "\n";
        file += out_implicit;
        file += out_impls;
        for (std::size_t j = 0; j < init_parts.size(); j++)
            file += InitPartFunc(j, init_parts[j]);
        file += module_def;
        file += "}\n\n";
        file += init_func;
        file += InitPartCalls(init_parts.size());
        file += "    return module;\n}\n";
        output_files[module_name + ".cpp"] = std::move(file);
    }

    std::vector<std::string_view> Generator::SplitInitBody(std::string_view body, std::size_t min_parts)
    {
        // A long function with many early returns is slow to optimize, so the parts have at most about this many lines.
        constexpr std::size_t max_part_lines = 1000;

        // The splits are between the statements of the function scope, outside of the lifetimes of its variables.
        std::vector<std::string_view> lines = SplitLinesKeepingNewlines(body);
        std::vector<std::size_t> last_use(lines.size()); // For the lines declaring a variable.
        {
            std::unordered_map<std::string_view, std::size_t> decl_lines;
            for (std::size_t i = 0; i < lines.size(); i++)
            {
                last_use[i] = i;
                std::string_view line = lines[i];
                if (!StartsWith(line, "    ") || line.size() < 5 || !IsIdentChar(line[4]))
                    continue;
                std::size_t eq = line.find(" = ");
                if (eq == std::string_view::npos)
                    continue;
                // `Type *var = ...` or `Type var = ...`, not an assignment.
                std::string_view lhs = line.substr(4, eq - 4);
                if (lhs.find_first_of(" *") == std::string_view::npos || lhs.find_first_not_of("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_:<>,* ") != std::string_view::npos)
                    continue;
                std::size_t name_start = lhs.size();
                while (name_start > 0 && IsIdentChar(lhs[name_start - 1]))
                    name_start--;
                decl_lines[lhs.substr(name_start)] = i;
            }
            for (std::size_t i = 0; i < lines.size(); i++)
            {
                ForEachIdentifier(lines[i], [&](std::string_view id)
                {
                    auto it = decl_lines.find(id);
                    if (it != decl_lines.end() && it->second < i)
                        last_use[it->second] = std::max(last_use[it->second], i);
                });
            }
        }

        const std::size_t part_lines = std::max<std::size_t>(1, std::min(max_part_lines, (lines.size() + min_parts - 1) / min_parts));
        std::vector<std::string_view> parts;
        std::size_t part_start = 0, live_until = 0;
        auto Offset = [&](std::size_t line) {return line < lines.size() ? std::size_t(lines[line].data() - body.data()) : body.size();};
        for (std::size_t i = 0; i < lines.size(); i++)
        {
            std::string_view line = lines[i];
            bool can_split = i > live_until && i - part_start >= part_lines &&
                StartsWith(line, "    ") && line.size() > 4 && line[4] != ' ' && line[4] != '}' && !StartsWith(line.substr(4), "else");
            if (can_split)
            {
                std::string prev = Trim(lines[i - 1].substr(0, lines[i - 1].size() - 1));
                can_split = EndsWith(prev, ";") || EndsWith(prev, "}");
            }
            if (can_split)
            {
                parts.push_back(body.substr(Offset(part_start), Offset(i) - Offset(part_start)));
                part_start = i;
            }
            live_until = std::max(live_until, last_use[i]);
        }
        parts.push_back(body.substr(Offset(part_start)));
        return parts;
    }

    std::string Generator::InitPartFunc(std::size_t index, std::string_view body, bool is_static)
    {
        std::string ret = std::string(is_static ? "static " : "") + "PyObject *InitPart" + std::to_string(index) + "(PyObject *module, PyObject *module_name, PyObject *bases_default)\n{\n    (void)module_name;\n    (void)bases_default;\n";
        ret += body;
        ret += "    return module;\n}\n";
        return ret;
    }

    std::string Generator::InitPartCalls(std::size_t num_parts)
    {
        std::string ret;
        for (std::size_t j = 0; j < num_parts; j++)
            ret += "    if (!InitPart" + std::to_string(j) + "(module, module_name, bases_default)) return nullptr;\n";
        return ret;
    }

    std::string Generator::FragmentNamespace() const
    {
        return "mrbind_py_gen_" + module_name;
    }

    void Generator::EmitFragments(const std::string &prologue, const std::string &module_def, const std::string &init_func, const std::string &init_body)
    {
        const std::size_t n = num_fragments;
        const std::string ns = FragmentNamespace();
        // The entities used by several fragments get the external linkage, so they are hidden from the other modules.
        const std::string hidden_begin = "#if !defined(_WIN32) && defined(__GNUC__)\n#pragma GCC visibility push(hidden)\n#endif\n";
        const std::string hidden_end = "#if !defined(_WIN32) && defined(__GNUC__)\n#pragma GCC visibility pop\n#endif\n";

        // The top-level entities: the type records and the other declarations, then the implementations. Each starts at a line with `static `
        //   or a comment in the first column. Defining them in the fragments instead of the header saves compiling them in every fragment.
        struct Item
        {
            std::string_view text;
            std::string name; // Empty for the comments.
            std::string decl; // The declaration without `static`, e.g. `PyObject *impl_1(PyObject *const *a, bool convert, bool &matched)`.
            bool is_var = false;
            std::size_t fragment = 0;
        };
        std::string defines; // The macros of the declarations, they stay in the header.
        std::string impls;
        for (std::string_view line : SplitLinesKeepingNewlines(out_decls))
            (StartsWith(line, "#") ? defines : impls) += line;
        impls += out_implicit;
        impls += out_impls;
        std::vector<Item> items;
        for (std::size_t pos = 0; pos < impls.size();)
        {
            std::size_t end = pos;
            do
            {
                end = impls.find('\n', end);
                end = end == std::string::npos ? impls.size() : end + 1;
            }
            while (end < impls.size() && impls.compare(end, 7, "static ") != 0 && impls.compare(end, 2, "//") != 0);

            Item &item = items.emplace_back();
            item.text = std::string_view(impls).substr(pos, end - pos);
            item.fragment = std::min(n - 1, pos * n / impls.size());
            pos = end;
            if (!StartsWith(item.text, "static "))
                continue;

            std::string_view line = item.text.substr(7, item.text.find('\n') - 7);
            std::size_t paren = line.find('('), eq = line.find(" = "), brace = line.find('{');
            std::string_view name_part;
            if (eq != std::string_view::npos && (paren == std::string_view::npos || eq < paren))
            {
                item.is_var = true;
                item.decl = line.substr(0, eq);
                name_part = line.substr(0, eq);
            }
            else if (paren != std::string_view::npos && (brace == std::string_view::npos || paren < brace))
            {
                std::size_t close = paren;
                for (int depth = 0; close < line.size(); close++)
                {
                    if (line[close] == '(')
                        depth++;
                    else if (line[close] == ')' && --depth == 0)
                        break;
                }
                if (close == line.size())
                    throw std::runtime_error("Unable to parse the generated function `" + std::string(line) + "`.");
                item.decl = line.substr(0, close + 1);
                name_part = line.substr(0, paren);
            }
            else if (brace != std::string_view::npos)
            {
                item.is_var = true;
                item.decl = line.substr(0, brace);
                name_part = line.substr(0, brace);
            }
            else
                throw std::runtime_error("Unable to parse the generated entity `" + std::string(line) + "`.");
            if (EndsWith(name_part, "]")) // An array.
                name_part = name_part.substr(0, name_part.rfind('['));
            while (!name_part.empty() && name_part.back() == ' ')
                name_part.remove_suffix(1);
            std::size_t name_start = name_part.size();
            while (name_start > 0 && IsIdentChar(name_part[name_start - 1]))
                name_start--;
            item.name = name_part.substr(name_start);
        }

        // The initialization parts, distributed over the fragments in order.
        const std::vector<std::string_view> init_parts = SplitInitBody(init_body, n);
        auto PartFragment = [&](std::size_t j) {return j * n / init_parts.size();};

        // The entities used outside of their fragments get declared in the common header.
        std::unordered_map<std::string_view, std::size_t> fragment_of_name;
        for (const Item &item : items)
        {
            if (!item.name.empty())
                fragment_of_name.try_emplace(item.name, item.fragment);
        }
        std::set<std::string_view> shared;
        auto FindShared = [&](std::string_view text, std::size_t fragment)
        {
            ForEachIdentifier(text, [&](std::string_view id)
            {
                auto it = fragment_of_name.find(id);
                if (it != fragment_of_name.end() && it->second != fragment)
                    shared.insert(it->first);
            });
        };
        for (const Item &item : items)
            FindShared(item.text, item.fragment);
        for (std::size_t j = 0; j < init_parts.size(); j++)
            FindShared(init_parts[j], PartFragment(j));

        std::string header = "// Generated by mrbind_gen_python.\n#pragma once\n\n" + prologue + "\n" + hidden_begin + "namespace " + ns + "\n{\nnamespace rt = mrbind_py;\n\n";
        for (const Item &item : items)
        {
            if (shared.contains(item.name))
                header += (item.is_var ? "extern " : "") + item.decl + ";\n";
        }
        header += "\n";
        header += defines;
        header += "\n";
        for (std::size_t j = 0; j < init_parts.size(); j++)
            header += "PyObject *InitPart" + std::to_string(j) + "(PyObject *module, PyObject *module_name, PyObject *bases_default);\n";
        header += "}\n" + hidden_end;
        output_files[module_name + ".h"] = std::move(header);

        std::vector<std::string> files(n);
        for (std::size_t k = 0; k < n; k++)
            files[k] = "// Generated by mrbind_gen_python.\n#include \"" + module_name + ".h\"\n\n" + hidden_begin + "namespace " + ns + "\n{\n";
        for (const Item &item : items)
        {
            if (shared.contains(item.name))
                files[item.fragment] += item.text.substr(7); // Without `static`.
            else
                files[item.fragment] += item.text;
        }
        for (std::size_t j = 0; j < init_parts.size(); j++)
            files[PartFragment(j)] += InitPartFunc(j, init_parts[j], false);
        for (std::size_t k = 0; k < n; k++)
        {
            std::string &file = files[k];
            if (k == 0)
                file += "\nstatic " + module_def;
            file += "}\n" + hidden_end;
            if (k == 0)
            {
                file += "\n" + init_func;
                file += InitPartCalls(init_parts.size());
                file += "    return module;\n}\n";
            }
            output_files[module_name + (k == 0 ? "" : "_" + std::to_string(k)) + ".cpp"] = std::move(file);
        }
    }
}
