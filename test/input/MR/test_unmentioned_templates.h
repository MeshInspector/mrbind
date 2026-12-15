#pragma once

// Tests `--ignore-unmentioned-templates`.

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
}
