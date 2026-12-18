#pragma once

#include <string>

namespace MR::Aggregates
{
    // Aggregates get elementwise constructors. This is necessary if their elements are not default-constructible,
    //   because otherwise there would be no way to construct them.
    struct A {int x; std::string y;};

    // This is an empty aggregate, it doesn't need an elementwise constructor.
    struct B {};

    struct NonDefaultConstructible {NonDefaultConstructible() = delete;};

    // Test the optional limit on the number of fields that we aggregate-initialize.
    struct C {int a,b,c,d,e,f,g,h;};
    struct D {int a,b,c,d,e,f,g,h,i;};
    struct E {int a,b,c,d,e,f,g,h,i; NonDefaultConstructible j;}; // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.

    // Default member initializers become default arguments of the elementwise constructor.
    enum class Color {red, green};
    constexpr int defaultCount = 42;
    struct F {int a; int b = 2; float c = 3.5f; std::string d = "hi"; Color e = Color::green; int f = defaultCount; std::string g{"x"}; int h{};};

    // Like in C++ functions, only the trailing default arguments are kept. Here `a` doesn't get one.
    struct G {int a = 1; int b; int c = 3;};

    // Initializers that refer to the class itself don't become default arguments. Neither do the ones before them.
    struct H {static constexpr int k = 5; int a = 1; int b = k; int c = 2;};
    struct I {int a = 1; int b = a * 2;};

    template <typename T> struct J {T a = T(7); T b{};};
    using JInt = J<int>;
}
