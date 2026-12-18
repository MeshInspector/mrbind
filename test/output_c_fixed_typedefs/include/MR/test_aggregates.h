#ifndef MR_C_DETAIL_INCLUDED_MR_TEST_AGGREGATES_H
#define MR_C_DETAIL_INCLUDED_MR_TEST_AGGREGATES_H

#pragma push_macro("MR_C_DISABLE_CONVENIENCE_INCLUDES")
#define MR_C_DISABLE_CONVENIENCE_INCLUDES
#include <common.h>
#include <exports.h>
#pragma pop_macro("MR_C_DISABLE_CONVENIENCE_INCLUDES")

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct MR_C_std_string MR_C_std_string; // Defined in `#include <std_string.h>`.


// Aggregates get elementwise constructors. This is necessary if their elements are not default-constructible,
//   because otherwise there would be no way to construct them.
// Generated from class `MR::Aggregates::A`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_A MR_Aggregates_A;

// This is an empty aggregate, it doesn't need an elementwise constructor.
// Generated from class `MR::Aggregates::B`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_B MR_Aggregates_B;

// Generated from class `MR::Aggregates::NonDefaultConstructible`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_NonDefaultConstructible MR_Aggregates_NonDefaultConstructible;

// Test the optional limit on the number of fields that we aggregate-initialize.
// Generated from class `MR::Aggregates::C`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_C MR_Aggregates_C;

// Generated from class `MR::Aggregates::D`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_D MR_Aggregates_D;

// Generated from class `MR::Aggregates::E`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_E MR_Aggregates_E;

// Default member initializers become default arguments of the elementwise constructor.
typedef int32_t MR_Aggregates_Color;
enum // MR_Aggregates_Color
{
    MR_Aggregates_Color_red = 0,
    MR_Aggregates_Color_green = 1,
};

// Generated from class `MR::Aggregates::F`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_F MR_Aggregates_F;

// Like in C++ functions, only the trailing default arguments are kept. Here `a` doesn't get one.
// Generated from class `MR::Aggregates::G`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_G MR_Aggregates_G;

// Initializers that refer to the class itself don't become default arguments. Neither do the ones before them.
// Generated from class `MR::Aggregates::H`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_H MR_Aggregates_H;

// Generated from class `MR::Aggregates::I`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_I MR_Aggregates_I;

// Generated from class `MR::Aggregates::J<int32_t>`.
// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_Aggregates_J_int32_t MR_Aggregates_J_int32_t;

// Returns a pointer to a member variable of class `MR::Aggregates::A` named `x`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_A_Get_x(const MR_Aggregates_A *_this);

// Modifies a member variable of class `MR::Aggregates::A` named `x`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `x`.
// When this function is called, this object will drop object references it held previously in `x`.
MR_C_API void MR_Aggregates_A_Set_x(MR_Aggregates_A *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::A` named `x`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_A_GetMutable_x(MR_Aggregates_A *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::A` named `y`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const MR_C_std_string *MR_Aggregates_A_Get_y(const MR_Aggregates_A *_this);

// Modifies a member variable of class `MR::Aggregates::A` named `y`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `value` can not be null.
// If `value_end` is null, then `value` is assumed to be null-terminated.
// The reference to the parameter `value` might be preserved in this object in element `y`.
// When this function is called, this object will drop object references it held previously in `y`.
MR_C_API void MR_Aggregates_A_Set_y(MR_Aggregates_A *_this, const char *value, const char *value_end);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::A` named `y`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API MR_C_std_string *MR_Aggregates_A_GetMutable_y(MR_Aggregates_A *_this);

// Constructs an empty (default-constructed) instance.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_A_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_A *MR_Aggregates_A_DefaultConstruct(void);

// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
// The array must be destroyed using `MR_Aggregates_A_DestroyArray()`.
// Use `MR_Aggregates_A_OffsetMutablePtr()` and `MR_Aggregates_A_OffsetPtr()` to access the array elements.
MR_C_API MR_Aggregates_A *MR_Aggregates_A_DefaultConstructArray(size_t num_elems);

// Constructs `MR::Aggregates::A` elementwise.
// The reference to the parameter `x` might be preserved in the constructed object.
// Parameter `y` can not be null.
// If `y_end` is null, then `y` is assumed to be null-terminated.
// The reference to the parameter `y` might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_A_Destroy()` to free it when you're done using it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_A *MR_Aggregates_A_ConstructFrom(int32_t x, const char *y, const char *y_end);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_A *MR_Aggregates_A_OffsetPtr(const MR_Aggregates_A *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_A *MR_Aggregates_A_OffsetMutablePtr(MR_Aggregates_A *ptr, ptrdiff_t i);

// Generated from constructor `MR::Aggregates::A::A`.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_A_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_A *MR_Aggregates_A_ConstructFromAnother(MR_C_PassBy _other_pass_by, MR_Aggregates_A *_other);

// Destroys a heap-allocated instance of `MR_Aggregates_A`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_A_Destroy(const MR_Aggregates_A *_this);

// Destroys a heap-allocated array of `MR_Aggregates_A`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_A_DestroyArray(const MR_Aggregates_A *_this);

// Generated from method `MR::Aggregates::A::operator=`.
// Parameter `_this` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_A *MR_Aggregates_A_AssignFromAnother(MR_Aggregates_A *_this, MR_C_PassBy _other_pass_by, MR_Aggregates_A *_other);

// Constructs an empty (default-constructed) instance.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_B_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_B *MR_Aggregates_B_DefaultConstruct(void);

// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
// The array must be destroyed using `MR_Aggregates_B_DestroyArray()`.
// Use `MR_Aggregates_B_OffsetMutablePtr()` and `MR_Aggregates_B_OffsetPtr()` to access the array elements.
MR_C_API MR_Aggregates_B *MR_Aggregates_B_DefaultConstructArray(size_t num_elems);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_B *MR_Aggregates_B_OffsetPtr(const MR_Aggregates_B *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_B *MR_Aggregates_B_OffsetMutablePtr(MR_Aggregates_B *ptr, ptrdiff_t i);

// Generated from constructor `MR::Aggregates::B::B`.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_B_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_B *MR_Aggregates_B_ConstructFromAnother(const MR_Aggregates_B *_other);

// Destroys a heap-allocated instance of `MR_Aggregates_B`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_B_Destroy(const MR_Aggregates_B *_this);

// Destroys a heap-allocated array of `MR_Aggregates_B`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_B_DestroyArray(const MR_Aggregates_B *_this);

// Generated from method `MR::Aggregates::B::operator=`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_B *MR_Aggregates_B_AssignFromAnother(MR_Aggregates_B *_this, const MR_Aggregates_B *_other);

// Generated from constructor `MR::Aggregates::NonDefaultConstructible::NonDefaultConstructible`.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_NonDefaultConstructible_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_NonDefaultConstructible *MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(const MR_Aggregates_NonDefaultConstructible *_other);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_NonDefaultConstructible *MR_Aggregates_NonDefaultConstructible_OffsetPtr(const MR_Aggregates_NonDefaultConstructible *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_NonDefaultConstructible *MR_Aggregates_NonDefaultConstructible_OffsetMutablePtr(MR_Aggregates_NonDefaultConstructible *ptr, ptrdiff_t i);

// Destroys a heap-allocated instance of `MR_Aggregates_NonDefaultConstructible`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_NonDefaultConstructible_Destroy(const MR_Aggregates_NonDefaultConstructible *_this);

// Destroys a heap-allocated array of `MR_Aggregates_NonDefaultConstructible`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_NonDefaultConstructible_DestroyArray(const MR_Aggregates_NonDefaultConstructible *_this);

// Generated from method `MR::Aggregates::NonDefaultConstructible::operator=`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_NonDefaultConstructible *MR_Aggregates_NonDefaultConstructible_AssignFromAnother(MR_Aggregates_NonDefaultConstructible *_this, const MR_Aggregates_NonDefaultConstructible *_other);

// Returns a pointer to a member variable of class `MR::Aggregates::C` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_C_Get_a(const MR_Aggregates_C *_this);

// Modifies a member variable of class `MR::Aggregates::C` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `a`.
// When this function is called, this object will drop object references it held previously in `a`.
MR_C_API void MR_Aggregates_C_Set_a(MR_Aggregates_C *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::C` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_C_GetMutable_a(MR_Aggregates_C *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::C` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_C_Get_b(const MR_Aggregates_C *_this);

// Modifies a member variable of class `MR::Aggregates::C` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `b`.
// When this function is called, this object will drop object references it held previously in `b`.
MR_C_API void MR_Aggregates_C_Set_b(MR_Aggregates_C *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::C` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_C_GetMutable_b(MR_Aggregates_C *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::C` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_C_Get_c(const MR_Aggregates_C *_this);

// Modifies a member variable of class `MR::Aggregates::C` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `c`.
// When this function is called, this object will drop object references it held previously in `c`.
MR_C_API void MR_Aggregates_C_Set_c(MR_Aggregates_C *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::C` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_C_GetMutable_c(MR_Aggregates_C *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::C` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_C_Get_d(const MR_Aggregates_C *_this);

// Modifies a member variable of class `MR::Aggregates::C` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `d`.
// When this function is called, this object will drop object references it held previously in `d`.
MR_C_API void MR_Aggregates_C_Set_d(MR_Aggregates_C *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::C` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_C_GetMutable_d(MR_Aggregates_C *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::C` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_C_Get_e(const MR_Aggregates_C *_this);

// Modifies a member variable of class `MR::Aggregates::C` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `e`.
// When this function is called, this object will drop object references it held previously in `e`.
MR_C_API void MR_Aggregates_C_Set_e(MR_Aggregates_C *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::C` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_C_GetMutable_e(MR_Aggregates_C *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::C` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_C_Get_f(const MR_Aggregates_C *_this);

// Modifies a member variable of class `MR::Aggregates::C` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `f`.
// When this function is called, this object will drop object references it held previously in `f`.
MR_C_API void MR_Aggregates_C_Set_f(MR_Aggregates_C *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::C` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_C_GetMutable_f(MR_Aggregates_C *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::C` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_C_Get_g(const MR_Aggregates_C *_this);

// Modifies a member variable of class `MR::Aggregates::C` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `g`.
// When this function is called, this object will drop object references it held previously in `g`.
MR_C_API void MR_Aggregates_C_Set_g(MR_Aggregates_C *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::C` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_C_GetMutable_g(MR_Aggregates_C *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::C` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_C_Get_h(const MR_Aggregates_C *_this);

// Modifies a member variable of class `MR::Aggregates::C` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `h`.
// When this function is called, this object will drop object references it held previously in `h`.
MR_C_API void MR_Aggregates_C_Set_h(MR_Aggregates_C *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::C` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_C_GetMutable_h(MR_Aggregates_C *_this);

// Constructs an empty (default-constructed) instance.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_C_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_C *MR_Aggregates_C_DefaultConstruct(void);

// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
// The array must be destroyed using `MR_Aggregates_C_DestroyArray()`.
// Use `MR_Aggregates_C_OffsetMutablePtr()` and `MR_Aggregates_C_OffsetPtr()` to access the array elements.
MR_C_API MR_Aggregates_C *MR_Aggregates_C_DefaultConstructArray(size_t num_elems);

// Constructs `MR::Aggregates::C` elementwise.
// The reference to the parameter `a` might be preserved in the constructed object.
// The reference to the parameter `b` might be preserved in the constructed object.
// The reference to the parameter `c` might be preserved in the constructed object.
// The reference to the parameter `d` might be preserved in the constructed object.
// The reference to the parameter `e` might be preserved in the constructed object.
// The reference to the parameter `f` might be preserved in the constructed object.
// The reference to the parameter `g` might be preserved in the constructed object.
// The reference to the parameter `h` might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_C_Destroy()` to free it when you're done using it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_C *MR_Aggregates_C_ConstructFrom(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f, int32_t g, int32_t h);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_C *MR_Aggregates_C_OffsetPtr(const MR_Aggregates_C *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_C *MR_Aggregates_C_OffsetMutablePtr(MR_Aggregates_C *ptr, ptrdiff_t i);

// Generated from constructor `MR::Aggregates::C::C`.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_C_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_C *MR_Aggregates_C_ConstructFromAnother(const MR_Aggregates_C *_other);

// Destroys a heap-allocated instance of `MR_Aggregates_C`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_C_Destroy(const MR_Aggregates_C *_this);

// Destroys a heap-allocated array of `MR_Aggregates_C`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_C_DestroyArray(const MR_Aggregates_C *_this);

// Generated from method `MR::Aggregates::C::operator=`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_C *MR_Aggregates_C_AssignFromAnother(MR_Aggregates_C *_this, const MR_Aggregates_C *_other);

// Returns a pointer to a member variable of class `MR::Aggregates::D` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_D_Get_a(const MR_Aggregates_D *_this);

// Modifies a member variable of class `MR::Aggregates::D` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `a`.
// When this function is called, this object will drop object references it held previously in `a`.
MR_C_API void MR_Aggregates_D_Set_a(MR_Aggregates_D *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::D` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_D_GetMutable_a(MR_Aggregates_D *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::D` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_D_Get_b(const MR_Aggregates_D *_this);

// Modifies a member variable of class `MR::Aggregates::D` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `b`.
// When this function is called, this object will drop object references it held previously in `b`.
MR_C_API void MR_Aggregates_D_Set_b(MR_Aggregates_D *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::D` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_D_GetMutable_b(MR_Aggregates_D *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::D` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_D_Get_c(const MR_Aggregates_D *_this);

// Modifies a member variable of class `MR::Aggregates::D` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `c`.
// When this function is called, this object will drop object references it held previously in `c`.
MR_C_API void MR_Aggregates_D_Set_c(MR_Aggregates_D *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::D` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_D_GetMutable_c(MR_Aggregates_D *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::D` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_D_Get_d(const MR_Aggregates_D *_this);

// Modifies a member variable of class `MR::Aggregates::D` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `d`.
// When this function is called, this object will drop object references it held previously in `d`.
MR_C_API void MR_Aggregates_D_Set_d(MR_Aggregates_D *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::D` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_D_GetMutable_d(MR_Aggregates_D *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::D` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_D_Get_e(const MR_Aggregates_D *_this);

// Modifies a member variable of class `MR::Aggregates::D` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `e`.
// When this function is called, this object will drop object references it held previously in `e`.
MR_C_API void MR_Aggregates_D_Set_e(MR_Aggregates_D *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::D` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_D_GetMutable_e(MR_Aggregates_D *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::D` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_D_Get_f(const MR_Aggregates_D *_this);

// Modifies a member variable of class `MR::Aggregates::D` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `f`.
// When this function is called, this object will drop object references it held previously in `f`.
MR_C_API void MR_Aggregates_D_Set_f(MR_Aggregates_D *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::D` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_D_GetMutable_f(MR_Aggregates_D *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::D` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_D_Get_g(const MR_Aggregates_D *_this);

// Modifies a member variable of class `MR::Aggregates::D` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `g`.
// When this function is called, this object will drop object references it held previously in `g`.
MR_C_API void MR_Aggregates_D_Set_g(MR_Aggregates_D *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::D` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_D_GetMutable_g(MR_Aggregates_D *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::D` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_D_Get_h(const MR_Aggregates_D *_this);

// Modifies a member variable of class `MR::Aggregates::D` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `h`.
// When this function is called, this object will drop object references it held previously in `h`.
MR_C_API void MR_Aggregates_D_Set_h(MR_Aggregates_D *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::D` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_D_GetMutable_h(MR_Aggregates_D *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::D` named `i`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_D_Get_i(const MR_Aggregates_D *_this);

// Modifies a member variable of class `MR::Aggregates::D` named `i`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `i`.
// When this function is called, this object will drop object references it held previously in `i`.
MR_C_API void MR_Aggregates_D_Set_i(MR_Aggregates_D *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::D` named `i`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_D_GetMutable_i(MR_Aggregates_D *_this);

// Constructs an empty (default-constructed) instance.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_D_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_D *MR_Aggregates_D_DefaultConstruct(void);

// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
// The array must be destroyed using `MR_Aggregates_D_DestroyArray()`.
// Use `MR_Aggregates_D_OffsetMutablePtr()` and `MR_Aggregates_D_OffsetPtr()` to access the array elements.
MR_C_API MR_Aggregates_D *MR_Aggregates_D_DefaultConstructArray(size_t num_elems);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_D *MR_Aggregates_D_OffsetPtr(const MR_Aggregates_D *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_D *MR_Aggregates_D_OffsetMutablePtr(MR_Aggregates_D *ptr, ptrdiff_t i);

// Generated from constructor `MR::Aggregates::D::D`.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_D_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_D *MR_Aggregates_D_ConstructFromAnother(const MR_Aggregates_D *_other);

// Destroys a heap-allocated instance of `MR_Aggregates_D`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_D_Destroy(const MR_Aggregates_D *_this);

// Destroys a heap-allocated array of `MR_Aggregates_D`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_D_DestroyArray(const MR_Aggregates_D *_this);

// Generated from method `MR::Aggregates::D::operator=`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_D *MR_Aggregates_D_AssignFromAnother(MR_Aggregates_D *_this, const MR_Aggregates_D *_other);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_E_Get_a(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `a`.
// When this function is called, this object will drop object references it held previously in `a`.
MR_C_API void MR_Aggregates_E_Set_a(MR_Aggregates_E *_this, int32_t value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_E_GetMutable_a(MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_E_Get_b(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `b`.
// When this function is called, this object will drop object references it held previously in `b`.
MR_C_API void MR_Aggregates_E_Set_b(MR_Aggregates_E *_this, int32_t value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_E_GetMutable_b(MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_E_Get_c(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `c`.
// When this function is called, this object will drop object references it held previously in `c`.
MR_C_API void MR_Aggregates_E_Set_c(MR_Aggregates_E *_this, int32_t value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_E_GetMutable_c(MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_E_Get_d(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `d`.
// When this function is called, this object will drop object references it held previously in `d`.
MR_C_API void MR_Aggregates_E_Set_d(MR_Aggregates_E *_this, int32_t value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_E_GetMutable_d(MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_E_Get_e(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `e`.
// When this function is called, this object will drop object references it held previously in `e`.
MR_C_API void MR_Aggregates_E_Set_e(MR_Aggregates_E *_this, int32_t value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_E_GetMutable_e(MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_E_Get_f(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `f`.
// When this function is called, this object will drop object references it held previously in `f`.
MR_C_API void MR_Aggregates_E_Set_f(MR_Aggregates_E *_this, int32_t value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_E_GetMutable_f(MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_E_Get_g(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `g`.
// When this function is called, this object will drop object references it held previously in `g`.
MR_C_API void MR_Aggregates_E_Set_g(MR_Aggregates_E *_this, int32_t value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_E_GetMutable_g(MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_E_Get_h(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `h`.
// When this function is called, this object will drop object references it held previously in `h`.
MR_C_API void MR_Aggregates_E_Set_h(MR_Aggregates_E *_this, int32_t value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_E_GetMutable_h(MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `i`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_E_Get_i(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `i`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `i`.
// When this function is called, this object will drop object references it held previously in `i`.
MR_C_API void MR_Aggregates_E_Set_i(MR_Aggregates_E *_this, int32_t value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `i`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_E_GetMutable_i(MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a pointer to a member variable of class `MR::Aggregates::E` named `j`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const MR_Aggregates_NonDefaultConstructible *MR_Aggregates_E_Get_j(const MR_Aggregates_E *_this);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Modifies a member variable of class `MR::Aggregates::E` named `j`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `value` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `j`.
// When this function is called, this object will drop object references it held previously in `j`.
MR_C_API void MR_Aggregates_E_Set_j(MR_Aggregates_E *_this, const MR_Aggregates_NonDefaultConstructible *value);

// This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
// Returns a mutable pointer to a member variable of class `MR::Aggregates::E` named `j`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API MR_Aggregates_NonDefaultConstructible *MR_Aggregates_E_GetMutable_j(MR_Aggregates_E *_this);

// Generated from constructor `MR::Aggregates::E::E`.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_E_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_E *MR_Aggregates_E_ConstructFromAnother(const MR_Aggregates_E *_other);

// Constructs `MR::Aggregates::E` elementwise.
// The reference to the parameter `a` might be preserved in the constructed object.
// The reference to the parameter `b` might be preserved in the constructed object.
// The reference to the parameter `c` might be preserved in the constructed object.
// The reference to the parameter `d` might be preserved in the constructed object.
// The reference to the parameter `e` might be preserved in the constructed object.
// The reference to the parameter `f` might be preserved in the constructed object.
// The reference to the parameter `g` might be preserved in the constructed object.
// The reference to the parameter `h` might be preserved in the constructed object.
// The reference to the parameter `i` might be preserved in the constructed object.
// Parameter `j` can not be null. It is a single object.
// The reference to the parameter `j` might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_E_Destroy()` to free it when you're done using it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_E *MR_Aggregates_E_ConstructFrom(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f, int32_t g, int32_t h, int32_t i, const MR_Aggregates_NonDefaultConstructible *j);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_E *MR_Aggregates_E_OffsetPtr(const MR_Aggregates_E *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_E *MR_Aggregates_E_OffsetMutablePtr(MR_Aggregates_E *ptr, ptrdiff_t i);

// Destroys a heap-allocated instance of `MR_Aggregates_E`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_E_Destroy(const MR_Aggregates_E *_this);

// Destroys a heap-allocated array of `MR_Aggregates_E`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_E_DestroyArray(const MR_Aggregates_E *_this);

// Generated from method `MR::Aggregates::E::operator=`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_E *MR_Aggregates_E_AssignFromAnother(MR_Aggregates_E *_this, const MR_Aggregates_E *_other);

// Returns a pointer to a member variable of class `MR::Aggregates::F` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_F_Get_a(const MR_Aggregates_F *_this);

// Modifies a member variable of class `MR::Aggregates::F` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `a`.
// When this function is called, this object will drop object references it held previously in `a`.
MR_C_API void MR_Aggregates_F_Set_a(MR_Aggregates_F *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::F` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_F_GetMutable_a(MR_Aggregates_F *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::F` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_F_Get_b(const MR_Aggregates_F *_this);

// Modifies a member variable of class `MR::Aggregates::F` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `b`.
// When this function is called, this object will drop object references it held previously in `b`.
MR_C_API void MR_Aggregates_F_Set_b(MR_Aggregates_F *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::F` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_F_GetMutable_b(MR_Aggregates_F *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::F` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const float *MR_Aggregates_F_Get_c(const MR_Aggregates_F *_this);

// Modifies a member variable of class `MR::Aggregates::F` named `c`.
// Parameter `_this` can not be null. It is a single object.
// When this function is called, this object will drop object references it held previously in `c`.
MR_C_API void MR_Aggregates_F_Set_c(MR_Aggregates_F *_this, float value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::F` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API float *MR_Aggregates_F_GetMutable_c(MR_Aggregates_F *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::F` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const MR_C_std_string *MR_Aggregates_F_Get_d(const MR_Aggregates_F *_this);

// Modifies a member variable of class `MR::Aggregates::F` named `d`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `value` can not be null.
// If `value_end` is null, then `value` is assumed to be null-terminated.
// The reference to the parameter `value` might be preserved in this object in element `d`.
// When this function is called, this object will drop object references it held previously in `d`.
MR_C_API void MR_Aggregates_F_Set_d(MR_Aggregates_F *_this, const char *value, const char *value_end);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::F` named `d`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API MR_C_std_string *MR_Aggregates_F_GetMutable_d(MR_Aggregates_F *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::F` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const MR_Aggregates_Color *MR_Aggregates_F_Get_e(const MR_Aggregates_F *_this);

// Modifies a member variable of class `MR::Aggregates::F` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `e`.
// When this function is called, this object will drop object references it held previously in `e`.
MR_C_API void MR_Aggregates_F_Set_e(MR_Aggregates_F *_this, MR_Aggregates_Color value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::F` named `e`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API MR_Aggregates_Color *MR_Aggregates_F_GetMutable_e(MR_Aggregates_F *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::F` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_F_Get_f(const MR_Aggregates_F *_this);

// Modifies a member variable of class `MR::Aggregates::F` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `f`.
// When this function is called, this object will drop object references it held previously in `f`.
MR_C_API void MR_Aggregates_F_Set_f(MR_Aggregates_F *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::F` named `f`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_F_GetMutable_f(MR_Aggregates_F *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::F` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const MR_C_std_string *MR_Aggregates_F_Get_g(const MR_Aggregates_F *_this);

// Modifies a member variable of class `MR::Aggregates::F` named `g`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `value` can not be null.
// If `value_end` is null, then `value` is assumed to be null-terminated.
// The reference to the parameter `value` might be preserved in this object in element `g`.
// When this function is called, this object will drop object references it held previously in `g`.
MR_C_API void MR_Aggregates_F_Set_g(MR_Aggregates_F *_this, const char *value, const char *value_end);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::F` named `g`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API MR_C_std_string *MR_Aggregates_F_GetMutable_g(MR_Aggregates_F *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::F` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_F_Get_h(const MR_Aggregates_F *_this);

// Modifies a member variable of class `MR::Aggregates::F` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `h`.
// When this function is called, this object will drop object references it held previously in `h`.
MR_C_API void MR_Aggregates_F_Set_h(MR_Aggregates_F *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::F` named `h`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_F_GetMutable_h(MR_Aggregates_F *_this);

// Constructs an empty (default-constructed) instance.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_F_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_F *MR_Aggregates_F_DefaultConstruct(void);

// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
// The array must be destroyed using `MR_Aggregates_F_DestroyArray()`.
// Use `MR_Aggregates_F_OffsetMutablePtr()` and `MR_Aggregates_F_OffsetPtr()` to access the array elements.
MR_C_API MR_Aggregates_F *MR_Aggregates_F_DefaultConstructArray(size_t num_elems);

// Constructs `MR::Aggregates::F` elementwise.
// The reference to the parameter `a` might be preserved in the constructed object.
// Parameter `b` has a default argument: `2`, pass a null pointer to use it.
// The reference to the parameter `b` might be preserved in the constructed object.
// Parameter `c` has a default argument: `3.5f`, pass a null pointer to use it.
// If `d_end` is null, then `d` is assumed to be null-terminated.
// Non-null `d_end` requires a non-null `d`.
// Parameter `d` has a default argument: `"hi"`, pass a null pointer to both it and `d_end` to use it.
// The reference to the parameter `d` might be preserved in the constructed object.
// Parameter `e` has a default argument: `MR::Aggregates::Color::green`, pass a null pointer to use it.
// The reference to the parameter `e` might be preserved in the constructed object.
// Parameter `f` has a default argument: `MR::Aggregates::defaultCount`, pass a null pointer to use it.
// The reference to the parameter `f` might be preserved in the constructed object.
// If `g_end` is null, then `g` is assumed to be null-terminated.
// Non-null `g_end` requires a non-null `g`.
// Parameter `g` has a default argument: `{"x"}`, pass a null pointer to both it and `g_end` to use it.
// The reference to the parameter `g` might be preserved in the constructed object.
// Parameter `h` has a default argument: `{}`, pass a null pointer to use it.
// The reference to the parameter `h` might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_F_Destroy()` to free it when you're done using it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_F *MR_Aggregates_F_ConstructFrom(int32_t a, const int32_t *b, const float *c, const char *d, const char *d_end, const MR_Aggregates_Color *e, const int32_t *f, const char *g, const char *g_end, const int32_t *h);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_F *MR_Aggregates_F_OffsetPtr(const MR_Aggregates_F *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_F *MR_Aggregates_F_OffsetMutablePtr(MR_Aggregates_F *ptr, ptrdiff_t i);

// Generated from constructor `MR::Aggregates::F::F`.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_F_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_F *MR_Aggregates_F_ConstructFromAnother(MR_C_PassBy _other_pass_by, MR_Aggregates_F *_other);

// Destroys a heap-allocated instance of `MR_Aggregates_F`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_F_Destroy(const MR_Aggregates_F *_this);

// Destroys a heap-allocated array of `MR_Aggregates_F`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_F_DestroyArray(const MR_Aggregates_F *_this);

// Generated from method `MR::Aggregates::F::operator=`.
// Parameter `_this` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_F *MR_Aggregates_F_AssignFromAnother(MR_Aggregates_F *_this, MR_C_PassBy _other_pass_by, MR_Aggregates_F *_other);

// Returns a pointer to a member variable of class `MR::Aggregates::G` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_G_Get_a(const MR_Aggregates_G *_this);

// Modifies a member variable of class `MR::Aggregates::G` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `a`.
// When this function is called, this object will drop object references it held previously in `a`.
MR_C_API void MR_Aggregates_G_Set_a(MR_Aggregates_G *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::G` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_G_GetMutable_a(MR_Aggregates_G *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::G` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_G_Get_b(const MR_Aggregates_G *_this);

// Modifies a member variable of class `MR::Aggregates::G` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `b`.
// When this function is called, this object will drop object references it held previously in `b`.
MR_C_API void MR_Aggregates_G_Set_b(MR_Aggregates_G *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::G` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_G_GetMutable_b(MR_Aggregates_G *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::G` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_G_Get_c(const MR_Aggregates_G *_this);

// Modifies a member variable of class `MR::Aggregates::G` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `c`.
// When this function is called, this object will drop object references it held previously in `c`.
MR_C_API void MR_Aggregates_G_Set_c(MR_Aggregates_G *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::G` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_G_GetMutable_c(MR_Aggregates_G *_this);

// Constructs an empty (default-constructed) instance.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_G_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_G *MR_Aggregates_G_DefaultConstruct(void);

// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
// The array must be destroyed using `MR_Aggregates_G_DestroyArray()`.
// Use `MR_Aggregates_G_OffsetMutablePtr()` and `MR_Aggregates_G_OffsetPtr()` to access the array elements.
MR_C_API MR_Aggregates_G *MR_Aggregates_G_DefaultConstructArray(size_t num_elems);

// Constructs `MR::Aggregates::G` elementwise.
// The reference to the parameter `a` might be preserved in the constructed object.
// The reference to the parameter `b` might be preserved in the constructed object.
// Parameter `c` has a default argument: `3`, pass a null pointer to use it.
// The reference to the parameter `c` might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_G_Destroy()` to free it when you're done using it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_G *MR_Aggregates_G_ConstructFrom(int32_t a, int32_t b, const int32_t *c);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_G *MR_Aggregates_G_OffsetPtr(const MR_Aggregates_G *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_G *MR_Aggregates_G_OffsetMutablePtr(MR_Aggregates_G *ptr, ptrdiff_t i);

// Generated from constructor `MR::Aggregates::G::G`.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_G_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_G *MR_Aggregates_G_ConstructFromAnother(const MR_Aggregates_G *_other);

// Destroys a heap-allocated instance of `MR_Aggregates_G`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_G_Destroy(const MR_Aggregates_G *_this);

// Destroys a heap-allocated array of `MR_Aggregates_G`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_G_DestroyArray(const MR_Aggregates_G *_this);

// Generated from method `MR::Aggregates::G::operator=`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_G *MR_Aggregates_G_AssignFromAnother(MR_Aggregates_G *_this, const MR_Aggregates_G *_other);

// Returns a pointer to a member variable of class `MR::Aggregates::H` named `k`.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
MR_C_API const int32_t *MR_Aggregates_H_Get_k(void);

// Returns a pointer to a member variable of class `MR::Aggregates::H` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_H_Get_a(const MR_Aggregates_H *_this);

// Modifies a member variable of class `MR::Aggregates::H` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `a`.
// When this function is called, this object will drop object references it held previously in `a`.
MR_C_API void MR_Aggregates_H_Set_a(MR_Aggregates_H *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::H` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_H_GetMutable_a(MR_Aggregates_H *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::H` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_H_Get_b(const MR_Aggregates_H *_this);

// Modifies a member variable of class `MR::Aggregates::H` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `b`.
// When this function is called, this object will drop object references it held previously in `b`.
MR_C_API void MR_Aggregates_H_Set_b(MR_Aggregates_H *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::H` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_H_GetMutable_b(MR_Aggregates_H *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::H` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_H_Get_c(const MR_Aggregates_H *_this);

// Modifies a member variable of class `MR::Aggregates::H` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `c`.
// When this function is called, this object will drop object references it held previously in `c`.
MR_C_API void MR_Aggregates_H_Set_c(MR_Aggregates_H *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::H` named `c`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_H_GetMutable_c(MR_Aggregates_H *_this);

// Constructs an empty (default-constructed) instance.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_H_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_H *MR_Aggregates_H_DefaultConstruct(void);

// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
// The array must be destroyed using `MR_Aggregates_H_DestroyArray()`.
// Use `MR_Aggregates_H_OffsetMutablePtr()` and `MR_Aggregates_H_OffsetPtr()` to access the array elements.
MR_C_API MR_Aggregates_H *MR_Aggregates_H_DefaultConstructArray(size_t num_elems);

// Constructs `MR::Aggregates::H` elementwise.
// The reference to the parameter `a` might be preserved in the constructed object.
// The reference to the parameter `b` might be preserved in the constructed object.
// Parameter `c` has a default argument: `2`, pass a null pointer to use it.
// The reference to the parameter `c` might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_H_Destroy()` to free it when you're done using it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_H *MR_Aggregates_H_ConstructFrom(int32_t a, int32_t b, const int32_t *c);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_H *MR_Aggregates_H_OffsetPtr(const MR_Aggregates_H *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_H *MR_Aggregates_H_OffsetMutablePtr(MR_Aggregates_H *ptr, ptrdiff_t i);

// Generated from constructor `MR::Aggregates::H::H`.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_H_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_H *MR_Aggregates_H_ConstructFromAnother(const MR_Aggregates_H *_other);

// Destroys a heap-allocated instance of `MR_Aggregates_H`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_H_Destroy(const MR_Aggregates_H *_this);

// Destroys a heap-allocated array of `MR_Aggregates_H`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_H_DestroyArray(const MR_Aggregates_H *_this);

// Generated from method `MR::Aggregates::H::operator=`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_H *MR_Aggregates_H_AssignFromAnother(MR_Aggregates_H *_this, const MR_Aggregates_H *_other);

// Returns a pointer to a member variable of class `MR::Aggregates::I` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_I_Get_a(const MR_Aggregates_I *_this);

// Modifies a member variable of class `MR::Aggregates::I` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `a`.
// When this function is called, this object will drop object references it held previously in `a`.
MR_C_API void MR_Aggregates_I_Set_a(MR_Aggregates_I *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::I` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_I_GetMutable_a(MR_Aggregates_I *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::I` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_I_Get_b(const MR_Aggregates_I *_this);

// Modifies a member variable of class `MR::Aggregates::I` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `b`.
// When this function is called, this object will drop object references it held previously in `b`.
MR_C_API void MR_Aggregates_I_Set_b(MR_Aggregates_I *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::I` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_I_GetMutable_b(MR_Aggregates_I *_this);

// Constructs an empty (default-constructed) instance.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_I_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_I *MR_Aggregates_I_DefaultConstruct(void);

// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
// The array must be destroyed using `MR_Aggregates_I_DestroyArray()`.
// Use `MR_Aggregates_I_OffsetMutablePtr()` and `MR_Aggregates_I_OffsetPtr()` to access the array elements.
MR_C_API MR_Aggregates_I *MR_Aggregates_I_DefaultConstructArray(size_t num_elems);

// Constructs `MR::Aggregates::I` elementwise.
// The reference to the parameter `a` might be preserved in the constructed object.
// The reference to the parameter `b` might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_I_Destroy()` to free it when you're done using it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_I *MR_Aggregates_I_ConstructFrom(int32_t a, int32_t b);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_I *MR_Aggregates_I_OffsetPtr(const MR_Aggregates_I *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_I *MR_Aggregates_I_OffsetMutablePtr(MR_Aggregates_I *ptr, ptrdiff_t i);

// Generated from constructor `MR::Aggregates::I::I`.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_I_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_I *MR_Aggregates_I_ConstructFromAnother(const MR_Aggregates_I *_other);

// Destroys a heap-allocated instance of `MR_Aggregates_I`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_I_Destroy(const MR_Aggregates_I *_this);

// Destroys a heap-allocated array of `MR_Aggregates_I`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_I_DestroyArray(const MR_Aggregates_I *_this);

// Generated from method `MR::Aggregates::I::operator=`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_I *MR_Aggregates_I_AssignFromAnother(MR_Aggregates_I *_this, const MR_Aggregates_I *_other);

// Returns a pointer to a member variable of class `MR::Aggregates::J<int32_t>` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_J_int32_t_Get_a(const MR_Aggregates_J_int32_t *_this);

// Modifies a member variable of class `MR::Aggregates::J<int32_t>` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `a`.
// When this function is called, this object will drop object references it held previously in `a`.
MR_C_API void MR_Aggregates_J_int32_t_Set_a(MR_Aggregates_J_int32_t *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::J<int32_t>` named `a`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_J_int32_t_GetMutable_a(MR_Aggregates_J_int32_t *_this);

// Returns a pointer to a member variable of class `MR::Aggregates::J<int32_t>` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API const int32_t *MR_Aggregates_J_int32_t_Get_b(const MR_Aggregates_J_int32_t *_this);

// Modifies a member variable of class `MR::Aggregates::J<int32_t>` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The reference to the parameter `value` might be preserved in this object in element `b`.
// When this function is called, this object will drop object references it held previously in `b`.
MR_C_API void MR_Aggregates_J_int32_t_Set_b(MR_Aggregates_J_int32_t *_this, int32_t value);

// Returns a mutable pointer to a member variable of class `MR::Aggregates::J<int32_t>` named `b`.
// Parameter `_this` can not be null. It is a single object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// The reference to this object might be preserved as the return value.
MR_C_API int32_t *MR_Aggregates_J_int32_t_GetMutable_b(MR_Aggregates_J_int32_t *_this);

// Constructs an empty (default-constructed) instance.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_J_int32_t_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_DefaultConstruct(void);

// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
// The array must be destroyed using `MR_Aggregates_J_int32_t_DestroyArray()`.
// Use `MR_Aggregates_J_int32_t_OffsetMutablePtr()` and `MR_Aggregates_J_int32_t_OffsetPtr()` to access the array elements.
MR_C_API MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_DefaultConstructArray(size_t num_elems);

// Constructs `MR::Aggregates::J<int32_t>` elementwise.
// Parameter `a` has a default argument: `int(7)`, pass a null pointer to use it.
// The reference to the parameter `a` might be preserved in the constructed object.
// Parameter `b` has a default argument: `{}`, pass a null pointer to use it.
// The reference to the parameter `b` might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_J_int32_t_Destroy()` to free it when you're done using it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_ConstructFrom(const int32_t *a, const int32_t *b);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_OffsetPtr(const MR_Aggregates_J_int32_t *ptr, ptrdiff_t i);

// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_OffsetMutablePtr(MR_Aggregates_J_int32_t *ptr, ptrdiff_t i);

// Generated from constructor `MR::Aggregates::J<int32_t>::J`.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in the constructed object.
// Never returns null. Returns an instance allocated on the heap! Must call `MR_Aggregates_J_int32_t_Destroy()` to free it when you're done using it.
MR_C_API MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_ConstructFromAnother(const MR_Aggregates_J_int32_t *_other);

// Destroys a heap-allocated instance of `MR_Aggregates_J_int32_t`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_J_int32_t_Destroy(const MR_Aggregates_J_int32_t *_this);

// Destroys a heap-allocated array of `MR_Aggregates_J_int32_t`. Does nothing if the pointer is null.
MR_C_API void MR_Aggregates_J_int32_t_DestroyArray(const MR_Aggregates_J_int32_t *_this);

// Generated from method `MR::Aggregates::J<int32_t>::operator=`.
// Parameter `_this` can not be null. It is a single object.
// Parameter `_other` can not be null. It is a single object.
// The reference to things referred to by the parameter `_other` (if any) might be preserved in this object.
// The returned pointer will never be null. It is non-owning, do NOT destroy it.
// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_AssignFromAnother(MR_Aggregates_J_int32_t *_this, const MR_Aggregates_J_int32_t *_other);

#ifdef __cplusplus
} // extern "C"
#endif

#endif // MR_C_DETAIL_INCLUDED_MR_TEST_AGGREGATES_H

#if !defined(MR_C_DISABLE_CONVENIENCE_INCLUDES) && !defined(MR_C_DETAIL_INCLUDED_MR_TEST_AGGREGATES_H_2)
#define MR_C_DETAIL_INCLUDED_MR_TEST_AGGREGATES_H_2

// Convenience includes for types mentioned in this header. They are here at the bottom to make circular includes harmless.

#include <std_string.h>

#endif // !defined(MR_C_DISABLE_CONVENIENCE_INCLUDES) && !defined(MR_C_DETAIL_INCLUDED_MR_TEST_AGGREGATES_H_2)
