#pragma once

#include <common.h>
#include <exports.h>

#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif


#ifndef MR_C_DETAIL_TYPEDEF_MR_MatchingLayout_A
#define MR_C_DETAIL_TYPEDEF_MR_MatchingLayout_A
/// Generated from class `MR::MatchingLayout::A`.
typedef struct MR_MatchingLayout_A MR_MatchingLayout_A;
#endif

/// Generated from class `MR::MatchingLayout::A`.
struct MR_MatchingLayout_A
{
    // first
    int a;

    // second
    short b;

    // third
    float c;
    MR_C_int64_t ll;
    int arr[3];
    int arr2d[4][5];
};

#ifndef MR_C_DETAIL_TYPEDEF_MR_MatchingLayout_B
#define MR_C_DETAIL_TYPEDEF_MR_MatchingLayout_B
/// Generated from class `MR::MatchingLayout::B`.
typedef struct MR_MatchingLayout_B MR_MatchingLayout_B;
#endif

/// Generated from class `MR::MatchingLayout::B`.
struct MR_MatchingLayout_B
{
    short x;
    MR_MatchingLayout_A a;
    char y;
};

#ifndef MR_C_DETAIL_TYPEDEF_MR_MatchingLayout_C
#define MR_C_DETAIL_TYPEDEF_MR_MatchingLayout_C
// Private fields in an exposed struct are exposed the same way as the public ones.
/// Generated from class `MR::MatchingLayout::C`.
typedef struct MR_MatchingLayout_C MR_MatchingLayout_C;
#endif

// Private fields in an exposed struct are exposed the same way as the public ones.
/// Generated from class `MR::MatchingLayout::C`.
struct MR_MatchingLayout_C
{
    int x;

    // second
    float y;
};

#ifndef MR_C_DETAIL_TYPEDEF_MR_MatchingLayout_D
#define MR_C_DETAIL_TYPEDEF_MR_MatchingLayout_D
// Same, but not exposed. Here the private field gets no accessors.
/// Generated from class `MR::MatchingLayout::D`.
/// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_MatchingLayout_D MR_MatchingLayout_D;
#endif

// Having static fields is not an error! Those get their normal getters and setters.
/// Returns a pointer to a member variable of class `MR::MatchingLayout::A` named `x`.
/// The returned pointer will never be null. It is non-owning, do NOT destroy it.
MR_C_API const int *MR_MatchingLayout_A_Get_x(void);

// Having static fields is not an error! Those get their normal getters and setters.
/// Modifies a member variable of class `MR::MatchingLayout::A` named `x`.
/// When this function is called, this object will drop object references it held previously in `x`.
MR_C_API void MR_MatchingLayout_A_Set_x(int value);

// Having static fields is not an error! Those get their normal getters and setters.
/// Returns a mutable pointer to a member variable of class `MR::MatchingLayout::A` named `x`.
/// The returned pointer will never be null. It is non-owning, do NOT destroy it.
MR_C_API int *MR_MatchingLayout_A_GetMutable_x(void);

/// Constructs an empty (default-constructed) instance.
MR_C_API MR_MatchingLayout_B MR_MatchingLayout_B_DefaultConstruct(void);

/// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
/// The array must be destroyed using `MR_C_FreeArray()`.
/// Use `MR_MatchingLayout_B_OffsetMutablePtr()` and `MR_MatchingLayout_B_OffsetPtr()` to access the array elements.
MR_C_API MR_MatchingLayout_B *MR_MatchingLayout_B_DefaultConstructArray(size_t num_elems);

/// Constructs an empty (default-constructed) instance.
MR_C_API MR_MatchingLayout_C MR_MatchingLayout_C_DefaultConstruct(void);

/// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
/// The array must be destroyed using `MR_C_FreeArray()`.
/// Use `MR_MatchingLayout_C_OffsetMutablePtr()` and `MR_MatchingLayout_C_OffsetPtr()` to access the array elements.
MR_C_API MR_MatchingLayout_C *MR_MatchingLayout_C_DefaultConstructArray(size_t num_elems);

/// Generated from constructor `MR::MatchingLayout::C::C`.
MR_C_API MR_MatchingLayout_C MR_MatchingLayout_C_Construct(int new_x, float new_y);

/// Generated from method `MR::MatchingLayout::C::get_x`.
/// Parameter `_this` can not be null. It is a single object.
MR_C_API int MR_MatchingLayout_C_get_x(const MR_MatchingLayout_C *_this);

/// Generated from method `MR::MatchingLayout::C::get_y`.
/// Parameter `_this` can not be null. It is a single object.
MR_C_API float MR_MatchingLayout_C_get_y(const MR_MatchingLayout_C *_this);

/// Constructs an empty (default-constructed) instance.
/// Never returns null. Returns an instance allocated on the heap! Must call `MR_MatchingLayout_D_Destroy()` to free it when you're done using it.
MR_C_API MR_MatchingLayout_D *MR_MatchingLayout_D_DefaultConstruct(void);

/// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
/// The array must be destroyed using `MR_MatchingLayout_D_DestroyArray()`.
/// Use `MR_MatchingLayout_D_OffsetMutablePtr()` and `MR_MatchingLayout_D_OffsetPtr()` to access the array elements.
MR_C_API MR_MatchingLayout_D *MR_MatchingLayout_D_DefaultConstructArray(size_t num_elems);

/// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
/// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_MatchingLayout_D *MR_MatchingLayout_D_OffsetPtr(const MR_MatchingLayout_D *ptr, ptrdiff_t i);

/// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
/// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_MatchingLayout_D *MR_MatchingLayout_D_OffsetMutablePtr(MR_MatchingLayout_D *ptr, ptrdiff_t i);

/// Generated from constructor `MR::MatchingLayout::D::D`.
/// Parameter `_other` can not be null. It is a single object.
/// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
/// Never returns null. Returns an instance allocated on the heap! Must call `MR_MatchingLayout_D_Destroy()` to free it when you're done using it.
MR_C_API MR_MatchingLayout_D *MR_MatchingLayout_D_ConstructFromAnother(const MR_MatchingLayout_D *_other);

/// Destroys a heap-allocated instance of `MR_MatchingLayout_D`. Does nothing if the pointer is null.
MR_C_API void MR_MatchingLayout_D_Destroy(const MR_MatchingLayout_D *_this);

/// Destroys a heap-allocated array of `MR_MatchingLayout_D`. Does nothing if the pointer is null.
MR_C_API void MR_MatchingLayout_D_DestroyArray(const MR_MatchingLayout_D *_this);

/// Generated from method `MR::MatchingLayout::D::operator=`.
/// Parameter `_this` can not be null. It is a single object.
/// Parameter `_other` can not be null. It is a single object.
/// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
/// The returned pointer will never be null. It is non-owning, do NOT destroy it.
/// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_MatchingLayout_D *MR_MatchingLayout_D_AssignFromAnother(MR_MatchingLayout_D *_this, const MR_MatchingLayout_D *_other);

/// Generated from method `MR::MatchingLayout::D::get_x`.
/// Parameter `_this` can not be null. It is a single object.
MR_C_API int MR_MatchingLayout_D_get_x(const MR_MatchingLayout_D *_this);

/// Generated from function `MR::MatchingLayout::foo`.
MR_C_API MR_MatchingLayout_B MR_MatchingLayout_foo(void);

/// Generated from function `MR::MatchingLayout::bar`.
MR_C_API void MR_MatchingLayout_bar(MR_MatchingLayout_B _1);

/// Generated from function `MR::MatchingLayout::qux`.
MR_C_API MR_MatchingLayout_C MR_MatchingLayout_qux(MR_MatchingLayout_C _1);

/// Generated from function `MR::MatchingLayout::quux`.
/// Parameter `_1` can not be null. It is a single object.
/// Never returns null. Returns an instance allocated on the heap! Must call `MR_MatchingLayout_D_Destroy()` to free it when you're done using it.
MR_C_API MR_MatchingLayout_D *MR_MatchingLayout_quux(const MR_MatchingLayout_D *_1);

/// Generated from function `MR::MatchingLayout::baz`.
/// Parameter `_1` has a default argument: `MR::MatchingLayout::B{}`, pass a null pointer to use it.
MR_C_API void MR_MatchingLayout_baz(const MR_MatchingLayout_B *_1);

/// Generated from function `MR::MatchingLayout::bleh`.
MR_C_API MR_MatchingLayout_B *MR_MatchingLayout_bleh(MR_MatchingLayout_B *_1);

#ifdef __cplusplus
} // extern "C"
#endif
