#pragma once

#include "mrbind/helpers/enum_flag_ops.h"
#include "meta.h"
#include "reflection.h"

#include <algorithm>
#include <cassert>
#include <compare> // IWYU pragma: keep.
#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <optional>
#include <set>
#include <string>
#include <type_traits>
#include <variant>
#include <vector>

namespace mrbind
{
    struct Entity;
    struct Type;
    struct ClassMethod;
    struct FuncEntity;

    // A base class for classes and namespaces, as those can have nested things in them.
    struct EntityContainer
    {
        MBREFL_STRUCT(
            (std::vector<Entity>)(nested,) // Empty initializer to avoid a Clang error.
        )

        // Argh! And those have to be defined out of line too!
        EntityContainer();
        EntityContainer(const EntityContainer &);
        EntityContainer(EntityContainer &&);
        EntityContainer &operator=(const EntityContainer &);
        EntityContainer &operator=(EntityContainer &&);
        virtual ~EntityContainer();

        // Must define this out of line, after `Entity` is defined.
        // Note `Virtual`! We need to override this in `ClassEntity`.
        virtual void VisitTypes(const std::function<void(Type &type)> &func);
    };

    // Similar to `EntityContainer`, but reflects directly to a vector, to look nicer in the JSON.
    struct EntityList : EntityContainer
    {
        friend auto &reflect_as(EntityList &e)
        {
            return e.nested;
        }
    };

    // A single file name, in which something is declared.
    struct DeclSingleFileName
    {
        std::string canonical;
        friend auto &reflect_as(DeclSingleFileName &self) {return self.canonical;}
        friend auto operator<=>(const DeclSingleFileName &, const DeclSingleFileName &) = default;
    };

    // A file name where something is declared, plus additionally a bunchof other files
    //   that might need to be included for this declaration to work. For example, template arguments.
    struct DeclFileName
    {
        MBREFL_STRUCT(
            (DeclSingleFileName)(primary)

            // Note that those can include standard library headers (absolute paths to them),
            //   so those might not be portable across platforms. You might need to take special care to unify them.
            (std::set<DeclSingleFileName>)(extra)
        )

        // Adds everything from `other` to `extra`.
        void MergeFrom(const DeclFileName &other)
        {
            extra.insert(other.primary);
            for (const auto &elem : other.extra)
                extra.insert(elem);
        }
    };

    // Explains from what base a member was inherited from, if any.
    // This isn't set if `using` was used for this inheritance.
    struct DeclInheritedFrom
    {
        MBREFL_STRUCT(
            (std::string)(base)

            // If it was inherited along a virtual path, this is the virtual base in that path (the least derived one, as close to `base` as possible).
            // If not null, this either matches `base` exactly, or is derived from it.
            (std::optional<std::string>)(virtual_base)
        )

        friend auto operator<=>(const DeclInheritedFrom &, const DeclInheritedFrom &) = default;
    };

    // ---

    struct Type
    {
        MBREFL_STRUCT(
            // As written, but with all scope qualifiers added.
            (std::string)(pretty)
            // With all typedefs expanded, and with all scope qualifiers added.
            (std::string)(canonical)
        )

        friend auto operator<=>(const Type &, const Type &) = default;
    };

    // ---

    struct DefaultArgument
    {
        MBREFL_STRUCT(
            // The default argument or empty if none.
            (std::string)(original_spelling)
            // Same, but adjusted to be viable as a C++ expression. (Primarily `{...}` have a type prepended to them.)
            (std::string)(as_cpp_expression)
        )
    };

    struct Comment
    {
        MBREFL_STRUCT(
            // Without leading slashes.
            (std::string)(text)
            // With leading slashes, but with whitespace before then stripped.
            (std::string)(text_with_slashes)
        )
    };

    struct FuncParam
    {
        MBREFL_STRUCT(
            // Name or empty if none.
            (std::optional<std::string>)(name)
            (Type)(type)
            (std::optional<DefaultArgument>)(default_argument)
        )

        void VisitTypes(const std::function<void(Type &type)> &func)
        {
            func(type);
        }
    };

    // This represents the relation between two entities from the following set related to a function: its parameters, its return value, and the `this` object.
    // The `target` object is expected to stay alive at least as long as `holder`, which holds some sort of reference to it (or if we bind to a language that lets you do this, that `holder` should keep `target` alive somehow).
    struct LifetimeRelation
    {
        // For constructors, this is the resulting object.
        struct ThisObject
        {
            static constexpr std::string_view name_in_variant = "this_object";

            MBREFL_STRUCT()

            friend auto operator<=>(const ThisObject &, const ThisObject &) = default;
        };

        // In the C generator, don't use `Param{.index = 0}` to refer to `this` in member functions. We have checks to catch that. Instead use `ThisObject`.
        //   We do it this way because in the C generator, constructors sometimes don't have the `this` parameter in the parameter list, so we can't consistently use `index == 0` to refer to `this`.
        struct Param
        {
            static constexpr std::string_view name_in_variant = "param";

            MBREFL_STRUCT(
                (int)(index, -1) // 0-based parameter index.
            )

            friend auto operator<=>(const Param &, const Param &) = default;
        };

        // For constructors, this should not be used. Use `ThisObject` to refer to the resulting object instead. This matches the Pybind convention.
        struct ReturnValue
        {
            static constexpr std::string_view name_in_variant = "return";

            MBREFL_STRUCT()

            friend auto operator<=>(const ReturnValue &, const ReturnValue &) = default;
        };

        // This describes an object that either keeps another alive, or is itself kept alive.
        // Not placing `Param` first to avoid the dumb Clang bug making the variant not default-constructible.
        using Variant = std::variant<ThisObject, Param, ReturnValue>;


        // The special key type for functions that return a reference or pointer to the subobject of some other object.
        // Basically, every time you return a reference, you really should be using this, instead of `key == ""`.
        struct ClassSubobject
        {
            static constexpr std::string_view name_in_variant = "class_subobject";
            MBREFL_STRUCT()

            friend auto operator<=>(const ClassSubobject &, const ClassSubobject &) = default;
        };

        // This describes the key of a lifetime relation. See the `key` field below for an explanation.
        using KeyVariant = std::variant<std::string, ClassSubobject>;


        MBREFL_STRUCT(
            (Variant)(holder)
            (Variant)(target)

            // Handling this isn't strictly needed for correctness.
            // If possible, don't act on the `target` itself, and only act on the objects that it keeps alive.
            // This is e.g. what's used on copy constructors and assignments.
            (bool)(only_nested, false)

            // Handling this isn't strictly needed for correctness.
            // If holds an empty string, does nothing. If holds non-empty string, then the newly inserted target is marked with this key,
            //   and then all targets with a certain key can be deleted without touching the other targets.
            // If this holds `ClassSubobject`, then this is the relationship between a class object and its field returned by its getter. This keep-alive relation should never be reset.
            // To implement this, you should keep a separate set of objects per key (or equivalently a set of object-key pairs), and plus a single separate field for `ClassSubobject`.
            // Currently the parser doesn't set this field. But the C generator does set this.
            (KeyVariant)(key, "")
        )

        // Returns a copy of this object, with all `Variant`s modified using `func`.
        [[nodiscard]] LifetimeRelation TranslateVariants(const std::function<Variant(const Variant &)> &func) const
        {
            LifetimeRelation ret;
            ret.holder = func(holder);
            ret.target = func(target);
            ret.key = key;
            ret.only_nested = only_nested;
            return ret;
        }

        // Returns true if this object contains `var` anywhere.
        [[nodiscard]] bool ContainsVariant(const Variant &var) const
        {
            return holder == var || target == var;
        }

        friend auto operator<=>(const LifetimeRelation &, const LifetimeRelation &) = default;
    };

    // Stores all lifetime information associated with a function, in part based on `[[clang::lifetimebound]]` and `[[clang::lifetime_capture_by(...)]]`.
    // Note that this class doesn't cover all lifetime extensions that you should do:
    // * Fields: (not needed to the consumers of the C interop JSON, since the C generator automatically annotates the getters and setters with this).
    //     For class fields, you're recommended to extend the lifetimes of objects asigned to them (especially if the field is a raw pointer, but covering all classes is probably a good idea too).
    //     And when returning a reference to a field, it should extend the lifetime of `this`.
    struct Lifetimes
    {
        MBREFL_STRUCT(
            (std::set<LifetimeRelation>)(relations)

            // Handling this isn't strictly needed for correctness.
            // For constructors, this will never hold `ThisObject` and `ReturnValue` keys. (For constructors, `ThisObject` can appear in `relations`, but `ReturnValue` can't appear at all.)
            // If specified, then any existing targets marked with those keys (the mapped values) are removed from the object (described by the map key) before doing anything else.
            // If an empty string is specified there, then all targets are removed, except the one marked with `ClassSubobject` (that is never removed, so we don't ever use `KeyVariant` here).
            // (This API design is a bit jank, but it's nice that appending more elements when there's an empty one preserves the empty one, i.e. it preserves the "erase all keys" property.)
            // Currently the parser can only set this to `{""}` (for copy/move ctors/assignments), or leave empty.
            // Using an ordered map to get a consistent serialization.
            (std::map<LifetimeRelation::Variant, std::set<std::string>>)(removed_keys)
        )

        [[nodiscard]] bool IsEmpty() const
        {
            return relations.empty() && removed_keys.empty();
        }

        // Returns a copy of this object, with all `Variant`s modified using `func`.
        [[nodiscard]] Lifetimes TranslateVariants(const std::function<LifetimeRelation::Variant(const LifetimeRelation::Variant &)> &func) const
        {
            Lifetimes ret;
            for (const auto &lifetime : relations)
                ret.relations.insert(lifetime.TranslateVariants(func));
            for (const auto &removed_keys_elem : removed_keys)
                ret.removed_keys.try_emplace(func(removed_keys_elem.first), removed_keys_elem.second);
            return ret;
        }

        // Returns true if this object contains `var` anywhere.
        [[nodiscard]] bool ContainsVariant(const LifetimeRelation::Variant &var) const
        {
            return
                std::any_of(relations.begin(), relations.end(), [&](const LifetimeRelation &lifetime){return lifetime.ContainsVariant(var);}) ||
                std::any_of(removed_keys.begin(), removed_keys.end(), [&](const auto &pair){return pair.first == var;});
        }

        // Removes contents that contain `var`.
        void RemoveMatching(const LifetimeRelation::Variant &var)
        {
            std::erase_if(relations, [&](const LifetimeRelation &lifetime){return lifetime.ContainsVariant(var);});
            std::erase_if(removed_keys, [&](const auto &pair){return pair.first == var;});
        }

        // Some helper methods to insert into the set:

        // Don't use any of `Returns...()` for constructors, use `Assigns...()` for them instead.

        // This function returns a reference to a class field, or some other sort of a subobject (such as a vector element).
        void ReturnsReferenceToSubobject()
        {
            relations.insert({.holder = LifetimeRelation::ReturnValue{}, .target = LifetimeRelation::ThisObject{}, .key = LifetimeRelation::ClassSubobject{}});
        }

        // This is e.g. for iterators, where we're not interested in keeping `this` alive, but are interested in keeping alive whatever `this` has been keeping alive.
        void ReturnsReferenceToTargetOfThis()
        {
            relations.insert({.holder = LifetimeRelation::ReturnValue{}, .target = LifetimeRelation::ThisObject{}, .only_nested = true, .key = LifetimeRelation::ClassSubobject{}});
        }

        // Don't use for constructors, use `AssignsReferenceToParam()` instead.
        void ReturnsReferenceToParam(int i, std::string key = "")
        {
            relations.insert({.holder = LifetimeRelation::ReturnValue{}, .target = LifetimeRelation::Param{.index = i}, .key = std::move(key)});
        }

        // This saves a reference to the parameter in `this`, and either removes all other references that it might have stored (if `key == ""`), or removes only the references with the same key (if `key != ""`).
        // Several parameters can be marked with this, and all of them will be stored. This is legal.
        // It doesn't make sense to make this conditional on the parameter type being a reference, since if it's not a reference, then this will automatically apply to whatever it keeps alive.
        void AssignsReferenceToParam(int i, std::string key = "")
        {
            AppendsReferenceToParam(i, key);
            OverwritesObject(std::move(key));
        }

        // This saves a reference to the parameter in `this`, keeping any other references that it might have stored.
        // If `key` is specified, the reference will be marked with it (see `removed_keys` for why you'd want this).
        // It doesn't make sense to make this conditional on the parameter type being a reference, since if it's not a reference, then this will automatically apply to whatever it keeps alive.
        void AppendsReferenceToParam(int i, std::string key = "")
        {
            relations.insert({.holder = LifetimeRelation::ThisObject{}, .target = LifetimeRelation::Param{.index = i}, .key = std::move(key)});
        }

        // Indicates that this function removes either all existing references from this (if the key is empty), or only those marked with this key (if the key isn't empty).
        void OverwritesObject(std::string key = "")
        {
            removed_keys[LifetimeRelation::ThisObject{}].insert(std::move(key));
        }
    };

    struct BasicFunc
    {
        BasicFunc() = default;
        BasicFunc(const BasicFunc &) = default;
        BasicFunc(BasicFunc &&) = default;
        BasicFunc &operator=(const BasicFunc &) = default;
        BasicFunc &operator=(BasicFunc &&) = default;
        virtual ~BasicFunc() = default; // This is useful.

        MBREFL_STRUCT(
            (std::optional<Comment>)(comment)
            (std::vector<FuncParam>)(params)
            (std::optional<std::string>)(deprecation_message) // Null if not deprecated. Empty string if deprecated without a message.
            (bool)(is_noexcept, false)
            (std::optional<std::string>)(overload_suffix) // The value of attribute `mrbind::overload_suffix=...`, if any. See docs (or comments in the parser) for more details.
            (Lifetimes)(lifetimes) // An ordered `set` to get consistent serialization.
        )

        // Respecting the default arguments, is this callable with `n` arguments?
        // For class member functions, this doens't include `this`.
        [[nodiscard]] bool IsCallableWithNumArgs(std::size_t n) const
        {
            if (params.size() < n)
                return false;

            for (std::size_t i = n; i < params.size(); i++)
            {
                if (!params[i].default_argument)
                    return false;
            }

            return true;
        }

        void VisitTypes(const std::function<void(Type &type)> &func)
        {
            for (FuncParam &param : params)
                param.VisitTypes(func);
        }
    };

    struct BasicReturningFunc : BasicFunc
    {
        MBREFL_STRUCT(
            // Note that the parser can emit this specific type as `const` if it's marked const in the input (even on scalar types on which it's ignored anyway).
            (Type)(return_type)
        , // Bases:
            (BasicFunc)
        )

        void VisitTypes(const std::function<void(Type &type)> &func)
        {
            BasicFunc::VisitTypes(func);
            func(return_type);
        }

        // We don't have `name` and `simple_name` here, but we do have them in some derived classes,
        //   so it makes sense to define the common functions using them here.

        [[nodiscard]] bool IsOverloadedOperator(this const SameAsAnyOf<FuncEntity, ClassMethod> auto &self)
        {
            return self.name != self.simple_name;
        }

        [[nodiscard]] std::string_view GetOverloadedOperatorToken(this const SameAsAnyOf<FuncEntity, ClassMethod> auto &self)
        {
            if (!self.IsOverloadedOperator())
                return "";

            assert(self.name.starts_with("operator"));

            std::string_view ret = self.name;
            ret.remove_prefix(8); // The length of the word `operator`.

            // Just in case, but this shouldn't happen.
            while (self.name.starts_with(' '))
                ret.remove_prefix(1);

            return ret;
        }

        [[nodiscard]] bool IsPostIncrOrDecr(this const SameAsAnyOf<FuncEntity, ClassMethod> auto &self)
        {
            if (!self.IsOverloadedOperator())
                return false;
            if (self.params.size() != 1 + std::is_same_v<std::remove_cvref_t<decltype(self)>, FuncEntity>)
                return false;
            std::string_view token = self.GetOverloadedOperatorToken();
            return token == "++" || token == "--";
        }
    };

    MBREFL_ENUM( RefQualifier,
        (none)
        (lvalue)
        (rvalue)
    )

    struct BasicReturningClassFunc : BasicReturningFunc
    {
        MBREFL_STRUCT(
            (bool)(is_const, false)
            (RefQualifier)(ref_qualifier, RefQualifier::none)
            (bool)(is_virtual, false)

            (std::optional<DeclInheritedFrom>)(inherited_from)
        , // Bases:
            (BasicReturningFunc)
        )
    };

    // ---

    struct EnumElem
    {
        MBREFL_STRUCT(
            (std::optional<Comment>)(comment)

            // The name, without any scope qualifiers.
            (std::string)(name)
            // The value, even if not specified manually.
            // If `EnumEntity::is_signed == true`, must cast this to `std::int64_t`!
            (std::uint64_t)(unsigned_value, 0)
        )
    };

    struct EnumEntity
    {
        static constexpr std::string_view name_in_variant = "enum";

        MBREFL_STRUCT(
            (std::optional<Comment>)(comment)

            // The name, without any scope qualifiers.
            (std::string)(name)
            // The name with full scope qualifiers.
            (std::string)(full_type)
            // The underlying type (as in `enum E : unsigned short`), even if not manually specified.
            // This is always canonical, i.e. all typedefs are expanded.
            (std::string)(canonical_underlying_type)

            // True if the underlying type is fixed, as opposed to being implicitly selected by the compiler.
            // This is always true for `enum class` (as indicated by `is_scoped == true`), which default to the `int` underlying type.
            // Only unscoped enums can have this be false.
            // Note that the implicit underlying type selection depends on the platform, e.g. on Windows it always seems to be `int`,
            //   but on Linux it can also be `unsigned int` if all constants are non-negative.
            (bool)(has_custom_underlying_type, false)

            // Whether this is a `enum class`.
            (bool)(is_scoped, false)

            // Whether the underlying type is signed.
            (bool)(is_signed, false)

            (std::vector<EnumElem>)(elems)

            // A path to the file where this is defined.
            (DeclFileName)(declared_in_file)
        )

        void VisitTypes(const std::function<void(Type &type)> &func)
        {
            (void)func;

            // Not visiting `canonical_underlying_type` right now. Since it'll always be a boring-ass integral type, it's probably fine?
        }
    };

    // ---

    struct FuncEntity : BasicReturningFunc
    {
        static constexpr std::string_view name_in_variant = "function";

        MBREFL_STRUCT(
            // Name as a single identifier, or `operator` followed by a token, etc.
            (std::string)(name)
            // Name always as a single identifier. For overloaded operators this instead contains its name as an identifier.
            (std::string)(simple_name)
            // Name with all scope qualifiers added.
            (std::string)(qual_name)
            // Name with all scope qualifiers and template arguments added.
            (std::string)(full_qual_name)

            // This can be true for comparison operators `==` and `<=>` (and also for various class members, but those are represented by other structs).
            // If `is_rewritten_comparison == true`, this will be false.
            (bool)(is_implicit_or_defaulted, false)

            // Is this a comparison operator generated from `==` or `<=>`? This is performed by our parser, emulating C++20 behavior.
            (bool)(is_rewritten_comparison, false)

            // A path to the file where this is defined.
            (DeclFileName)(declared_in_file)
        , // Bases:
            (BasicReturningFunc)
        )

        [[nodiscard]] bool IsOverloadedOperator() const
        {
            return name != simple_name;
        }

        // Do we have template arguments?
        [[nodiscard]] bool HasTemplateArguments() const
        {
            return !TemplateArguments().empty();
        }

        // Template arguments if any, or empty.
        [[nodiscard]] std::string_view TemplateArguments() const
        {
            return std::string_view(full_qual_name).substr(qual_name.size());
        }

        // Returns `name = TemplateArguments()`. Unlike `full_qual_name`, this is unqualified.
        [[nodiscard]] std::string NameWithTemplateArguments() const
        {
            std::string ret = name;
            ret += TemplateArguments();
            return ret;
        }
    };

    // ---

    MBREFL_ENUM( AccessModifier,
        (public_)
        (private_)
        (protected_)
    )

    struct ClassField
    {
        static constexpr std::string_view name_in_variant = "field";

        MBREFL_STRUCT(
            (std::optional<Comment>)(comment)

            // Name as a single identifier.
            (std::string)(name)
            // Usually same as `name`, but for variable templates also includes the template arguments.
            (std::string)(full_name)

            (Type)(type)

            (bool)(is_static, false)

            // Non-public fields are only needed to reproduce the layout of the structs exposed as is (`--expose-as-struct` in the C generator).
            // Everything else should ignore them.
            (AccessModifier)(access, AccessModifier::public_)

            (std::optional<DeclInheritedFrom>)(inherited_from)

            (std::size_t)(type_size) // It's easier to have this here for now, than to create a global type registry.
            (std::size_t)(type_alignment) // ^
            (std::size_t)(byte_offset) // Makes no sense for static variables.
        )

        void VisitTypes(const std::function<void(Type &type)> &func)
        {
            func(type);
        }
    };

    MBREFL_ENUM( CopyMoveKind,
        (none)
        (copy) // Copy ctor or copy assignment. Copy&swap assignments happens to go here too.
        (move) // Move ctor or move assignment.

        // Only for assignment. This is when the parameter is a non-reference of the same type. This probably means it's a copy-and-swap assignment.
        // Note that those can never be trivial.
        (by_value_assignment)
    )

    struct ClassCtor : BasicFunc
    {
        static constexpr std::string_view name_in_variant = "constructor";

        MBREFL_STRUCT(
            (bool)(is_explicit, false)
            // This can only be true for defauly/copy/move constructors.
            (bool)(is_trivial, false)
            (CopyMoveKind)(kind, CopyMoveKind::none)
            // Template argument list including the `<...>`, or null if none.
            // Other kinds of functions don't have this, because for them we store the name with and without the template arguments,
            //   and for them you just take a substring on the name with arguments.
            (std::optional<std::string>)(template_args)

            // Is this implicitly generated or `=default`ed in class body?
            (bool)(is_implicit_or_defaulted, false)
        , // Bases:
            (BasicFunc)
        )
    };

    struct ClassMethod : BasicReturningClassFunc
    {
        static constexpr std::string_view name_in_variant = "method";

        MBREFL_STRUCT(
            (bool)(is_static, false)

            // Name as a single identifier. Or, for overloaded operators, `"operator" + token`.
            (std::string)(name)
            // Same, but for overloaded operators this instead contains a placeholder name without punctuation (such as `_Plus` instead of `operator+`).
            (std::string)(simple_name)
            // Same as `name`, but also includes template arguments, if any.
            (std::string)(full_name)

            // This isn't `none` only if this is a copy/move assignment.
            (CopyMoveKind)(assignment_kind, CopyMoveKind::none)
            // This can only be true for copy/move assignments.
            (bool)(is_trivial_assignment, false)

            // Is this implicitly generated or `=default`ed in class body?
            // This can be true for assignments and comparison operators `==` and `<=>` (and also for constructors, but that's a different struct).
            (bool)(is_implicit_or_defaulted, false)

            // Is this a comparison operator generated from `==` or `<=>`? This is performed by our parser, emulating C++20 behavior.
            (bool)(is_rewritten_comparison, false)
        , // Bases:
            (BasicReturningClassFunc)
        )

        // Do we have template arguments?
        [[nodiscard]] bool HasTemplateArguments() const
        {
            return !TemplateArguments().empty();
        }

        // Template arguments if any, or empty.
        [[nodiscard]] std::string_view TemplateArguments() const
        {
            return std::string_view(full_name).substr(name.size());
        }

        // No `NameWithTemplateArguments()` here, unlike in `FuncEntity`, because here it's just `full_name`.
    };

    struct ClassConvOp : BasicReturningClassFunc
    {
        static constexpr std::string_view name_in_variant = "conversion_operator";

        MBREFL_STRUCT(
            (bool)(is_explicit, false)
        , // Bases:
            (BasicReturningClassFunc)
        )
    };

    struct ClassDtor
    {
        static constexpr std::string_view name_in_variant = "destructor";

        MBREFL_STRUCT(
            (std::optional<Comment>)(comment)
            (bool)(is_trivial, false)
            (bool)(is_virtual, false)
            (bool)(is_noexcept, false)
        )

        void VisitTypes(const std::function<void(Type &type)> &func)
        {
            (void)func;
        }
    };

    // The types in this variant should be sorted in the preferred member sorting order.
    using ClassMemberVariant = std::variant<ClassField, ClassCtor, ClassDtor, ClassConvOp, ClassMethod>;

    struct ClassBase
    {
        MBREFL_STRUCT(
            (Type)(type)
            (bool)(is_virtual, false) // If true, this is a direct (!) virtual base, as opposed to a direct non-virtual.
        )

        void VisitTypes(const std::function<void(Type &type)> &func)
        {
            func(type);
        }
    };

    MBREFL_ENUM( ClassKind,
        (struct_)
        (class_)
        (union_)
    )

    struct ClassEntity : EntityContainer
    {
        static constexpr std::string_view name_in_variant = "class";

        MBREFL_STRUCT(
            (std::optional<Comment>)(comment)

            (ClassKind)(kind, ClassKind::struct_)

            // Name as a single identifier.
            (std::string)(name)

            // Name with all scope qualifiers added.
            (std::string)(full_type)

            // This only holds direct bases, even when they are `virtual`.
            (std::vector<ClassBase>)(bases)

            (std::vector<ClassMemberVariant>)(members)

            (bool)(is_aggregate, false)
            (bool)(is_polymorphic, false)
            (bool)(is_abstract, false)
            (bool)(is_standard_layout, false) // https://en.cppreference.com/w/cpp/language/classes.html#Standard-layout_class
            (bool)(is_trivially_copyable, false) // https://en.cppreference.com/w/cpp/language/classes.html#Trivially_copyable_class

            // If true, some non-static data members were not emitted in the parser output, for various reasons.
            // If this is an aggregate that you were planning to initialize elementwise, you probably shouldn't do that anymore.
            (bool)(some_nonstatic_data_members_skipped, false)

            (std::size_t)(type_size) // It's easier to have this here for now, than to create a global type registry.
            (std::size_t)(type_alignment) // ^

            // A path to the file where this is defined.
            (DeclFileName)(declared_in_file)
        , // Bases:
            (EntityContainer)
        )

        void VisitTypes(const std::function<void(Type &type)> &func) override
        {
            EntityContainer::VisitTypes(func);

            for (auto &base : bases)
                base.VisitTypes(func);

            for (auto &member : members)
                std::visit([&](auto &elem){elem.VisitTypes(func);}, member);
        }
    };

    // ---

    struct TypedefEntity
    {
        static constexpr std::string_view name_in_variant = "typedef";

        MBREFL_STRUCT(
            (std::optional<Comment>)(comment)

            // Name as a single identifier.
            (std::string)(name)

            // Name with all scope qualifiers added.
            (std::string)(full_name)

            // Target type.
            (Type)(type)

            // A path to the file where this is defined.
            (DeclFileName)(declared_in_file)
        )

        void VisitTypes(const std::function<void(Type &type)> &func)
        {
            func(type);
        }
    };

    // ---

    struct NamespaceEntity : EntityContainer
    {
        static constexpr std::string_view name_in_variant = "namespace";

        MBREFL_STRUCT(
            (std::optional<Comment>)(comment)

            // Name as a single word. Empty if anonymous.
            (std::optional<std::string>)(name)

            (bool)(is_inline, false)

            // A path to the file where this is defined.
            (DeclFileName)(declared_in_file)
        , // Bases:
            (EntityContainer)
        )
    };

    // ---

    using EntityVariant = std::variant<EnumEntity, FuncEntity, ClassEntity, TypedefEntity, NamespaceEntity>;

    struct Entity
    {
        // Using `unique_ptr` here to stabilize the address.
        // We need this because we add methods to classes late, because that's how things are.
        std::unique_ptr<EntityVariant> variant;

        friend auto &reflect_as(Entity &e)
        {
            if (!e.variant)
                e.variant = std::make_unique<EntityVariant>();
            return *e.variant;
        }

        template <typename T, typename ...P>
        T &emplace(P &&... params)
        {
            if (!variant)
            {
                variant = std::make_unique<EntityVariant>(std::in_place_type<T>, std::forward<P>(params)...);
                return std::get<T>(*variant);
            }
            else
            {
                return variant->emplace<T>(std::forward<P>(params)...);
            }
        }

        Entity() = default;
        Entity(const Entity &other) : variant(other.variant ? std::make_unique<EntityVariant>(*other.variant) : nullptr) {}
        Entity(Entity &&other) : variant(other.variant ? std::make_unique<EntityVariant>(std::move(*other.variant)) : nullptr) {}
        Entity &operator=(const Entity &other) {variant = (other.variant ? std::make_unique<EntityVariant>(*other.variant) : nullptr); return *this;}
        Entity &operator=(Entity &&other) {variant = (other.variant ? std::make_unique<EntityVariant>(std::move(*other.variant)) : nullptr); return *this;}

        void VisitTypes(const std::function<void(Type &type)> &func)
        {
            if (variant)
                std::visit([&](auto &elem){elem.VisitTypes(func);}, *variant);
        }
    };

    MBREFL_ENUM( TypeUses,
        // Those bits are valid in all cases:

        // Some function returns this.
        (returned, = 1 << 0)
        // Some function uses this as a parameter.
        (parameter, = 1 << 1)
        // This is a parsed class or enum.
        (parsed, = 1 << 2)
        // This is a base class.
        (base, = 1 << 3)
        // This is a non-static data member.
        (nonstatic_data_member, = 1 << 4)
        // This is a static data member.
        (static_data_member, = 1 << 5)
        // Some typedef refers to this type.
        (typedef_target, = 1 << 6)
        // `mrbind::instantiate_only` was applied to this type, to generate a binding for it even if nothing else needs it.
        (force_instantiated, = 1 << 7)

        (_valid_bits, [[maybe_unused]] = (1 << 8) - 1)

        // Those bits are valid only for type SPELLINGS:

        // This spelling is a typedef name (not its target).
        (typedef_name, = 1 << 8)

        (_valid_bits_spelling, [[maybe_unused]] = (1 << 9) - 1)

    , // Internal stuff: (hidden from reflection)

        // This is used internally but should never be set in `struct TypeAltSpellingInfo`.
        _poisoned = 1 << 9,
    )
    MRBIND_FLAG_OPERATORS(TypeUses)

    struct TypeAltSpellingInfo
    {
        MBREFL_STRUCT(
            // This will never contain the `_poisoned` bit.
            (TypeUses)(uses)
        )

        // If this bit is set, the type won't be emitted. So you should never see this in the parser output.
        // This is set by typedefs that have the `mrbind::ignore` attribute, to make sure the spelling doesn't get emitted even if
        //   it later appears in a different context. (E.g. if a function parameter uses this typedef as the spelling, it would normally
        //   get emitted despite the typedef itself being ignored. But the fact that the typedef sets this bit lets us destroy the unwanted spelling.)
        bool poisoned = false;

        void MergeFrom(TypeAltSpellingInfo &&other)
        {
            uses |= other.uses;
            poisoned |= other.poisoned;
        }
    };

    struct TypeInformation
    {
        MBREFL_STRUCT(
            // This is an OR of all `alt_spellings[...].uses`. Neither will ever contain the `_poisoned` bit.
            (TypeUses)(uses)

            // This is a template specialization that got its name from a `preferred_name` attribute.
            // This has the same value in every submap of `type_info` (which can have more than one element when `--combine-types` is used).
            (bool)(has_custom_canonical_name, false)

            // Alternative names for this type.
            // Using the regular `std::map` to ensure a consistent order.
            (std::map<std::string, TypeAltSpellingInfo, std::less<>>)(alt_spellings)
        )

        void MergeFrom(TypeInformation &&other)
        {
            uses |= other.uses;
            has_custom_canonical_name |= other.has_custom_canonical_name; // Hmm.

            alt_spellings.merge(std::move(other.alt_spellings));

            // Merge the remaining alt spellings:
            for (auto &other_elem : other.alt_spellings)
            {
                alt_spellings.at(other_elem.first).MergeFrom(std::move(other_elem.second));
            }
        }
    };

    struct PrimitiveTypeInfo
    {
        MBREFL_ENUM_IN_CLASS( Kind,
            (signed_integral)
            (unsigned_integral)
            (floating_point)
            (boolean)
        )

        MBREFL_STRUCT(
            (std::size_t)(type_size)
            (std::size_t)(type_alignment)
            (std::optional<std::string>)(typedef_for, {})
            (Kind)(kind, {})
            (bool)(is_size_type, false) // True if this is a `size_t` or `ptrdiff_t` typedef.
        )
    };

    // Describes the current platform and doesn't depend on anything else.
    struct PlatformInfo
    {
        MBREFL_STRUCT(
            // Don't read directly, use `FindPrimitiveType()`.
            // The list of types here is hardcoded by us, and includes both integral and floating-point arithmetic types,
            //   and also some standard typedefs without the `std::` prefix.
            (std::map<std::string, PrimitiveTypeInfo, std::less<>>)(primitive_types)

            (std::size_t)(pointer_size, std::size_t(-1))
            (std::size_t)(pointer_alignment, std::size_t(-1))

            // If true, our printing method for default function arguments doesn't add the full namespace qualifiers, so you have to `using namespace` all enclosing namespaces if you want it to work in more cases.
            // This is currently always true. Clang 22 looked like it fixed it, but it didn't fix all cases. See the comments on where this is set for more details.
            (bool)(default_arguments_need_using_namespace, false)
        )

        // Finds information about a primitive type, or returns null if unknown.
        // Use this instead of accessing `primitive_types` directly, because this automatically handles the optional `std::` namespace.
        [[nodiscard]] const PrimitiveTypeInfo *FindPrimitiveType(std::string_view name)
        {
            bool had_namespace = false;

            // Strip the `std::` namespace.
            // We don't handle the `::` prefix yet, it's probably useless.
            if (name.starts_with("std::"))
            {
                had_namespace = true;
                name.remove_prefix(5);
            }

            auto iter = primitive_types.find(name);
            if (iter == primitive_types.end())
                return nullptr;

            if (had_namespace && !iter->second.typedef_for)
                return nullptr; // Only typedefs can have the `std::` namespace.

            return &iter->second;
        }
    };

    // ---

    struct ParsedFile
    {
        MBREFL_STRUCT(
            // The name of the file that was parsed.
            (std::string)(original_file)

            // When parsing a header, this is the guessed name of the respective `.cpp` file.
            (std::string)(guessed_impl_file)

            // The preprocessor definitions from the .cpp file corresponding to the parsed header, or a comment with an error message.
            (std::string)(impl_file_preprocessor_directives)

            // ---

            // When splitting data using `MultiplexData()`, this is the part index.
            (int)(fragment_index, 0)
            // ...And this is the total number of parts.
            (int)(num_fragments, 1)

            // ---

            // The contents of this file.
            (EntityList)(entities)

            // ---

            // Information about the types.
            // Using the regular `std::map` to ensure a consistent order.
            // Normally the nested maps only have one key, with the same value as the enclosing key.
            // This stops being true when similar types are combined, then the outer map will only contain simplified type names, and the inner maps will contain all the original variant spellings of it.
            (std::map<std::string, std::map<std::string, TypeInformation, std::less<>>, std::less<>>)(type_info)

            // Describes the current platform. Independent from everything else.
            (PlatformInfo)(platform_info)
        )
    };


    // --- Definitions:

    inline EntityContainer::EntityContainer() = default;
    inline EntityContainer::EntityContainer(const EntityContainer &) = default;
    inline EntityContainer::EntityContainer(EntityContainer &&) = default;
    inline EntityContainer &EntityContainer::operator=(const EntityContainer &) = default;
    inline EntityContainer &EntityContainer::operator=(EntityContainer &&) = default;
    inline EntityContainer::~EntityContainer() = default;

    inline void EntityContainer::VisitTypes(const std::function<void(Type &type)> &func)
    {
        for (Entity &e : nested)
            e.VisitTypes(func);
    }
}
