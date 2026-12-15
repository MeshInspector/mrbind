#pragma once

// Tests skipping the class templates that aren't mentioned in the interface. `--instantiate-more-templates` disables that.

namespace MR::UnmentionedTemplates
{
    template <typename T>
    struct Inner { T value{}; };

    template <typename T>
    struct Base { T base_value{}; };

    template <typename T>
    struct Box : Base<T>
    {
        Inner<T> *inner() { return nullptr; }
    };

    // `Box<int>`, and transitively `Base<int>` and `Inner<int>` are only used in function bodies, so should be skipped.
    inline int only_in_body()
    {
        Box<int> box;
        return box.base_value;
    }

    template <typename T>
    T only_in_template_body()
    {
        Box<int> box;
        return T(box.base_value);
    }

    // `Box<float>` is first used in a function body, but then is mentioned in the interface. `Base<float>` and `Inner<float>` are mentioned in it.
    inline float first_in_body()
    {
        Box<float> box;
        return box.base_value;
    }
    inline void in_parameter(const Box<float> &) {}

    // This is only mentioned in a template argument.
    inline void in_template_argument(Box<Inner<char> *> *) {}

    // This is only mentioned in a typedef.
    using InTypedef = Inner<short>;

    class WithPrivateField
    {
        Inner<unsigned char> private_field; // Should be skipped.
      public:
        Inner<double> public_field;
    };

    // This is only mentioned as the class type of a member pointer. Using a typedef because the C backend can't bind functions with member pointers.
    template <typename T>
    struct InMemberPointer { T value{}; };
    using MemberPointer = int InMemberPointer<int>::*;

    // Those are only mentioned in the members imported from a private base. The base itself should be skipped.
    template <typename T>
    struct InUsingCtor { T value{}; };
    template <typename T>
    struct InUsingMethod { T value{}; };
    template <typename T>
    struct InUsingField { T value{}; };
    template <typename T>
    struct InUsingStaticVar { T value{}; };
    template <typename T>
    struct InNotImportedMethod { T value{}; }; // Should be skipped.

    template <typename T>
    struct PrivateBase
    {
        PrivateBase(InUsingCtor<T> *) {}
        void imported(InUsingMethod<T> *) {}
        void not_imported(InNotImportedMethod<T> *) {}
        InUsingField<T> *field = nullptr;
        inline static InUsingStaticVar<T> *static_var = nullptr;
    };

    struct WithUsingDecls : private PrivateBase<int>
    {
        using PrivateBase<int>::PrivateBase;
        using PrivateBase<int>::imported;
        using PrivateBase<int>::field;
        using PrivateBase<int>::static_var;
    };

    // We pass `--skip-mentions-of` for this base, so it should be skipped.
    template <typename T>
    struct SkippedBase { T value{}; };
    struct WithSkippedBase : SkippedBase<int> {};
}
