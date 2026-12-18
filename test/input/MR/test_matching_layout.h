#pragma once

#include "_common.h"

namespace MR::MatchingLayout
{
    struct A
    {
        // first
        int a;
        // second
        short b;
        // third
        float c;

        MRint64 ll;

        int arr[3];
        int arr2d[4][5];

        // Having static fields is not an error! Those get their normal getters and setters.
        inline static int x = 0;
    };

    struct B
    {
        short x = 0;
        A a;
        char y;
    };

    // Private fields are emitted too, to get the right layout. They get no accessors, and are private in C#.
    class C
    {
        int x = 0;
        // second
        float y = 0;

      public:
        C() {}
        C(int new_x, float new_y) : x(new_x), y(new_y) {}
        int get_x() const {return x;}
        float get_y() const {return y;}
    };

    // Same, but not exposed. Here the private field is not visible at all.
    class D
    {
        int x = 0;

      public:
        int get_x() const {return x;}
    };

    B foo();
    void bar(B);
    C qux(C);
    D quux(D);
    void baz(B = B{});
    B *bleh(B *);
}
