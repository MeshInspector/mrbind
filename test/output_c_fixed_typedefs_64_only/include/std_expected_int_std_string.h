#pragma once

#include <common.h>
#include <exports.h>

#include <stdbool.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

#ifndef MR_C_DETAIL_TYPEDEF_MR_C_std_string
#define MR_C_DETAIL_TYPEDEF_MR_C_std_string
typedef struct MR_C_std_string MR_C_std_string; // Defined in `#include <std_string.h>`.
#endif


#ifndef MR_C_DETAIL_TYPEDEF_MR_C_std_expected_int_std_string
#define MR_C_DETAIL_TYPEDEF_MR_C_std_expected_int_std_string
/// Stores either a `int` that represents success or a `std::string` that represents an error.
/// Supported `MR_C_PassBy` modes: `MR_C_PassBy_DefaultConstruct`, `MR_C_PassBy_Copy`, `MR_C_PassBy_Move` (and `MR_C_PassBy_DefaultArgument` and `MR_C_PassBy_NoObject` if supported by the callee).
typedef struct MR_C_std_expected_int_std_string MR_C_std_expected_int_std_string;
#endif

/// Constructs an empty (default-constructed) instance.
/// Never returns null. Returns an instance allocated on the heap! Must call `MR_C_std_expected_int_std_string_Destroy()` to free it when you're done using it.
MR_C_API MR_C_std_expected_int_std_string *MR_C_std_expected_int_std_string_DefaultConstruct(void);

/// Constructs an array of empty (default-constructed) instances, of the specified size. Will never return null.
/// The array must be destroyed using `MR_C_std_expected_int_std_string_DestroyArray()`.
/// Use `MR_C_std_expected_int_std_string_OffsetMutablePtr()` and `MR_C_std_expected_int_std_string_OffsetPtr()` to access the array elements.
MR_C_API MR_C_std_expected_int_std_string *MR_C_std_expected_int_std_string_DefaultConstructArray(size_t num_elems);

/// Constructs a copy of another instance. The source remains alive.
/// The reference to the parameter `other` might be preserved in the constructed object.
/// Never returns null. Returns an instance allocated on the heap! Must call `MR_C_std_expected_int_std_string_Destroy()` to free it when you're done using it.
/// When this function is called, this object will drop any object references it held previously.
MR_C_API MR_C_std_expected_int_std_string *MR_C_std_expected_int_std_string_ConstructFromAnother(MR_C_PassBy other_pass_by, MR_C_std_expected_int_std_string *other);

/// Assigns the contents from another instance. Both objects remain alive after the call.
/// Parameter `_this` can not be null. It is a single object.
/// The reference to the parameter `other` might be preserved in this object.
/// When this function is called, this object will drop any object references it held previously.
MR_C_API void MR_C_std_expected_int_std_string_AssignFromAnother(MR_C_std_expected_int_std_string *_this, MR_C_PassBy other_pass_by, MR_C_std_expected_int_std_string *other);

/// Destroys a heap-allocated instance of `MR_C_std_expected_int_std_string`. Does nothing if the pointer is null.
MR_C_API void MR_C_std_expected_int_std_string_Destroy(const MR_C_std_expected_int_std_string *_this);

/// Destroys a heap-allocated array of `MR_C_std_expected_int_std_string`. Does nothing if the pointer is null.
MR_C_API void MR_C_std_expected_int_std_string_DestroyArray(const MR_C_std_expected_int_std_string *_this);

/// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
/// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API const MR_C_std_expected_int_std_string *MR_C_std_expected_int_std_string_OffsetPtr(const MR_C_std_expected_int_std_string *ptr, ptrdiff_t i);

/// Offsets a pointer to an array element by `i` positions (not bytes). Use only if you're certain that the pointer points to an array element.
/// The reference to the parameter `ptr` might be preserved in the return value.
MR_C_API MR_C_std_expected_int_std_string *MR_C_std_expected_int_std_string_OffsetMutablePtr(MR_C_std_expected_int_std_string *ptr, ptrdiff_t i);

/// Returns true if this instance represents success, or false if it represents an error.
/// Parameter `_this` can not be null. It is a single object.
MR_C_API bool MR_C_std_expected_int_std_string_success(const MR_C_std_expected_int_std_string *_this);

/// Constructs an instance representing an error, storing a copy of `error`.
/// Parameter `error` can not be null.
/// If `error_end` is null, then `error` is assumed to be null-terminated.
/// Never returns null. Returns an instance allocated on the heap! Must call `MR_C_std_expected_int_std_string_Destroy()` to free it when you're done using it.
MR_C_API MR_C_std_expected_int_std_string *MR_C_std_expected_int_std_string_FromError(const char *error, const char *error_end);

/// If this instance represents success, returns the stored `int`. Otherwise null.
/// Parameter `_this` can not be null. It is a single object.
/// The reference to this object might be preserved as the return value.
MR_C_API const int *MR_C_std_expected_int_std_string_value(const MR_C_std_expected_int_std_string *_this);

/// If this instance represents an error, returns the stored `std::string`. Otherwise null.
/// Parameter `_this` can not be null. It is a single object.
/// The reference to this object might be preserved as the return value.
MR_C_API const MR_C_std_string *MR_C_std_expected_int_std_string_error(const MR_C_std_expected_int_std_string *_this);

/// If this instance represents success, returns the stored `int`. Otherwise null. This version returns a mutable pointer.
/// Parameter `_this` can not be null. It is a single object.
/// The reference to this object might be preserved as the return value.
MR_C_API int *MR_C_std_expected_int_std_string_value_mut(MR_C_std_expected_int_std_string *_this);

/// If this instance represents an error, returns the stored `std::string`. Otherwise null. This version returns a mutable pointer.
/// Parameter `_this` can not be null. It is a single object.
/// The reference to this object might be preserved as the return value.
MR_C_API MR_C_std_string *MR_C_std_expected_int_std_string_error_mut(MR_C_std_expected_int_std_string *_this);

#ifdef __cplusplus
} // extern "C"
#endif
