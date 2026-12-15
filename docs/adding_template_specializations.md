# How to bind specific template specializations?

MRBind will cover all template specializations that it sees, for both classes and functions.

```cpp
template <typename T> struct Vec3 {T x, y, z;};

template <typename T> Vec3<T> foo();

using Vec3f = Vec3<float>; // This binds `Vec3<float>`, even though in the standard C++ it doesn't even instantiate it.

inline void bar()
{
    foo<int>(); // This binds `foo<int>()`, and by extension `Vec3<int>`.
}
```

For classes this is usually desirable. Notice how having `using Vec3f = Vec3<float>;` is enough to bind `Vec3<float>` (you might also want to use the [`preferred_name`](/docs/customizing_type_names.md) attribute here).

Note that when a class is instnatiated, MRBind also implicitly instantiates all its members (non-template ones), and binds them too.

For functions this implicit instantiation is typically not how you want to instantiate them, it's better to manually list the specializations you want, using the approach explaining below.

## Manually binding specializations

Let's say you have:
```cpp
template <typename T> T foo();
```
...and want to bind it for a known list of types.

To do that, create a macro like this:

```cpp
#ifdef MYLIB_PARSING_FOR_BINDINGS
#define MYLIB_BIND_TEMPLATE(...) extern template __VA_ARGS__;
#else
#define MYLIB_BIND_TEMPLATE(...)
#endif
```
Define `MYLIB_PARSING_FOR_BINDINGS` only when running the parser, via `-DMYLIB_PARSING_FOR_BINDINGS`.

This allows you to do the following:
```cpp
template <typename T> T foo(T x, T y) {return x + y;}

MYLIB_BIND_TEMPLATE( int foo(int x, int y) )
MYLIB_BIND_TEMPLATE( float foo(float x, float y) )
// And so on.
```

This should also work for class templates.

Since we're using `extern template` for a non-intended purpose, this should only be seen by the parser, not during compilation. That's why we need the `#ifdef`.

## More aggressive automatic instantiation

By default, MRBind only instantiates templates as needed for the interface you bind (if the specializations in question are used as return types or parameter types, or typedef targets, etc).

You can pass `--instantiate-more-templates` to instead instantiate any specialization that MRBind runs into.

Usually this is not what you want. The flag is provided just in case, if the more complex default instantiation logic starts misbehaving.

Enabling this flag can cause issues like this one:
```cpp
template <typename T>
struct Matrix3
{
    static_assert(std::is_floating_point_v<T>);
};

template <typename T>
struct Vec3
{
    T x, y, z;

    Vec3 operator*(Matrix3<T>) requires std::is_floating_point_v<T> {return {};}
};

inline Vec3<std::string> v;
```

Here `operator*` is seemingly using the correct `requires`, yet with this flag, MRBind still tries to instantiate `Matrix3<std::string>` and proceeds to choke on it.

There are several workarounds to this, if you want to keep using the flag:

You could `--ignore` the offending specialization (`Matrix3<std::string>` in this example).

You could use the following helper:
```cpp
template <typename T>
struct Matrix3OrPlaceholderImpl {using type = std::nullptr_t;};
template <typename T> requires std::is_floating_point_v<T>
struct Matrix3OrPlaceholderImpl<T> {using type = Matrix3<T>;};

template <typename T>
using Matrix3OrPlaceholder = Matrix3OrPlaceholderImpl<T>::type;
```
And then use `Matrix3OrPlaceholder<T>` as the parameter type of the offending function (`operator*` in this example). It expands to `Matrix3<T>` if `T` matches the condition, or a placeholder type (`std::nullptr_t` in this example) otherwise. Note that a simple `std::conditional_t` doesn't work for this purpose, as it doesn't prevent the false branch from being instantiated.

Another way to fix this that you might be more familiar with is:
```cpp
template <typename TT = T>
Vec3 operator*(Matrix3<TT>) requires std::is_floating_point_v<T /*or TT*/> {return {};}
```
But this is worse, because now this function won't appear in the bindings unless you go out of your way to instantiate it.
