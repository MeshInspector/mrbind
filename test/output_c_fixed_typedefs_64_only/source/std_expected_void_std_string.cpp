#define MR_C_BUILD_LIBRARY
#include "std_expected_void_std_string.h"

#include <__mrbind_c_details.h>

#include <cstddef>
#include <expected>
#include <stdexcept>
#include <string>


MR_C_std_expected_void_std_string *MR_C_std_expected_void_std_string_DefaultConstruct(void)
{
    return (MR_C_std_expected_void_std_string *)new std::expected<void, std::string>(std::expected<void, std::string>());
}

MR_C_std_expected_void_std_string *MR_C_std_expected_void_std_string_DefaultConstructArray(size_t num_elems)
{
    return (MR_C_std_expected_void_std_string *)(new std::expected<void, std::string>[num_elems]{});
}

MR_C_std_expected_void_std_string *MR_C_std_expected_void_std_string_ConstructFromAnother(MR_C_PassBy other_pass_by, MR_C_std_expected_void_std_string *other)
{
    MRBINDC_CLASSARG_GUARD(other, std::expected<void, std::string>);
    return (MR_C_std_expected_void_std_string *)new std::expected<void, std::string>(std::expected<void, std::string>(
        (MRBINDC_CLASSARG_DEF_CTOR(other, std::expected<void, std::string>) MRBINDC_CLASSARG_COPY(other, (std::expected<void, std::string>), std::expected<void, std::string>) MRBINDC_CLASSARG_MOVE(other, (std::expected<void, std::string>), std::expected<void, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_DefaultArgument, std::expected<void, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_NoObject, std::expected<void, std::string>) MRBINDC_CLASSARG_END(other, std::expected<void, std::string>))
    ));
}

void MR_C_std_expected_void_std_string_AssignFromAnother(MR_C_std_expected_void_std_string *_this, MR_C_PassBy other_pass_by, MR_C_std_expected_void_std_string *other)
{
    MRBINDC_CLASSARG_GUARD(other, std::expected<void, std::string>);
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<void, std::string> *)(_this)).operator=(
        (MRBINDC_CLASSARG_DEF_CTOR(other, std::expected<void, std::string>) MRBINDC_CLASSARG_COPY(other, (std::expected<void, std::string>), std::expected<void, std::string>) MRBINDC_CLASSARG_MOVE(other, (std::expected<void, std::string>), std::expected<void, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_DefaultArgument, std::expected<void, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_NoObject, std::expected<void, std::string>) MRBINDC_CLASSARG_END(other, std::expected<void, std::string>))
    );
}

void MR_C_std_expected_void_std_string_Destroy(const MR_C_std_expected_void_std_string *_this)
{
    delete ((const std::expected<void, std::string> *)_this);
}

void MR_C_std_expected_void_std_string_DestroyArray(const MR_C_std_expected_void_std_string *_this)
{
    delete[] ((const std::expected<void, std::string> *)_this);
}

const MR_C_std_expected_void_std_string *MR_C_std_expected_void_std_string_OffsetPtr(const MR_C_std_expected_void_std_string *ptr, ptrdiff_t i)
{
    return (const MR_C_std_expected_void_std_string *)(((const std::expected<void, std::string> *)ptr) + i);
}

MR_C_std_expected_void_std_string *MR_C_std_expected_void_std_string_OffsetMutablePtr(MR_C_std_expected_void_std_string *ptr, ptrdiff_t i)
{
    return (MR_C_std_expected_void_std_string *)(((std::expected<void, std::string> *)ptr) + i);
}

bool MR_C_std_expected_void_std_string_success(const MR_C_std_expected_void_std_string *_this)
{
    return bool(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<void, std::string> *)(_this)));
}

MR_C_std_expected_void_std_string *MR_C_std_expected_void_std_string_FromError(const char *error, const char *error_end)
{
    return (MR_C_std_expected_void_std_string *)new std::expected<void, std::string>(std::expected<void, std::string>(std::unexpect, ((error ? void() : MRBINDC_THROW("Parameter `error` can not be null.", void)), (error_end ? std::string(error, std::size_t(error_end - error)) : std::string(error)))));
}

bool MR_C_std_expected_void_std_string_value(const MR_C_std_expected_void_std_string *_this)
{
    return bool(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<void, std::string> *)(_this)));
}

const MR_C_std_string *MR_C_std_expected_void_std_string_error(const MR_C_std_expected_void_std_string *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<void, std::string> *)(_this));
    return (const MR_C_std_string *)(_self ? nullptr : &_self.error());
}

MR_C_std_string *MR_C_std_expected_void_std_string_error_mut(MR_C_std_expected_void_std_string *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<void, std::string> *)(_this));
    return (MR_C_std_string *)(_self ? nullptr : &_self.error());
}

