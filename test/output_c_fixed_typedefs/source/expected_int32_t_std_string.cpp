#define MR_C_BUILD_LIBRARY
#define MR_C_DISABLE_CONVENIENCE_INCLUDES
#include "expected_int32_t_std_string.h"

#include <__mrbind_c_details.h>

#include <cstddef>
#include <cstdint>
#include <expected>
#include <stdexcept>
#include <string>


MR_C_expected_int32_t_std_string *MR_C_expected_int32_t_std_string_DefaultConstruct(void)
{
    return (MR_C_expected_int32_t_std_string *)new std::expected<int32_t, std::string>(std::expected<int32_t, std::string>());
}

MR_C_expected_int32_t_std_string *MR_C_expected_int32_t_std_string_DefaultConstructArray(size_t num_elems)
{
    return (MR_C_expected_int32_t_std_string *)(new std::expected<int32_t, std::string>[num_elems]{});
}

MR_C_expected_int32_t_std_string *MR_C_expected_int32_t_std_string_ConstructFromAnother(MR_C_PassBy other_pass_by, MR_C_expected_int32_t_std_string *other)
{
    MRBINDC_CLASSARG_GUARD(other, std::expected<int32_t, std::string>);
    return (MR_C_expected_int32_t_std_string *)new std::expected<int32_t, std::string>(std::expected<int32_t, std::string>(
        (MRBINDC_CLASSARG_DEF_CTOR(other, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_COPY(other, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_MOVE(other, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_DefaultArgument, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_NoObject, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_END(other, std::expected<int32_t, std::string>))
    ));
}

void MR_C_expected_int32_t_std_string_AssignFromAnother(MR_C_expected_int32_t_std_string *_this, MR_C_PassBy other_pass_by, MR_C_expected_int32_t_std_string *other)
{
    MRBINDC_CLASSARG_GUARD(other, std::expected<int32_t, std::string>);
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<int32_t, std::string> *)(_this)).operator=(
        (MRBINDC_CLASSARG_DEF_CTOR(other, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_COPY(other, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_MOVE(other, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_DefaultArgument, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_NoObject, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_END(other, std::expected<int32_t, std::string>))
    );
}

void MR_C_expected_int32_t_std_string_Destroy(const MR_C_expected_int32_t_std_string *_this)
{
    delete ((const std::expected<int32_t, std::string> *)_this);
}

void MR_C_expected_int32_t_std_string_DestroyArray(const MR_C_expected_int32_t_std_string *_this)
{
    delete[] ((const std::expected<int32_t, std::string> *)_this);
}

const MR_C_expected_int32_t_std_string *MR_C_expected_int32_t_std_string_OffsetPtr(const MR_C_expected_int32_t_std_string *ptr, ptrdiff_t i)
{
    return (const MR_C_expected_int32_t_std_string *)(((const std::expected<int32_t, std::string> *)ptr) + i);
}

MR_C_expected_int32_t_std_string *MR_C_expected_int32_t_std_string_OffsetMutablePtr(MR_C_expected_int32_t_std_string *ptr, ptrdiff_t i)
{
    return (MR_C_expected_int32_t_std_string *)(((std::expected<int32_t, std::string> *)ptr) + i);
}

bool MR_C_expected_int32_t_std_string_success(const MR_C_expected_int32_t_std_string *_this)
{
    return bool(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<int32_t, std::string> *)(_this)));
}

MR_C_expected_int32_t_std_string *MR_C_expected_int32_t_std_string_FromError(const char *error, const char *error_end)
{
    return (MR_C_expected_int32_t_std_string *)new std::expected<int32_t, std::string>(std::expected<int32_t, std::string>(std::unexpect, ((error ? void() : MRBINDC_THROW("Parameter `error` can not be null.", void)), (error_end ? std::string(error, std::size_t(error_end - error)) : std::string(error)))));
}

const int32_t *MR_C_expected_int32_t_std_string_value(const MR_C_expected_int32_t_std_string *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<int32_t, std::string> *)(_this));
    return _self ? &*_self : nullptr;
}

const MR_C_std_string *MR_C_expected_int32_t_std_string_error(const MR_C_expected_int32_t_std_string *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<int32_t, std::string> *)(_this));
    return (const MR_C_std_string *)(_self ? nullptr : &_self.error());
}

int32_t *MR_C_expected_int32_t_std_string_value_mut(MR_C_expected_int32_t_std_string *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<int32_t, std::string> *)(_this));
    return _self ? &*_self : nullptr;
}

MR_C_std_string *MR_C_expected_int32_t_std_string_error_mut(MR_C_expected_int32_t_std_string *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<int32_t, std::string> *)(_this));
    return (MR_C_std_string *)(_self ? nullptr : &_self.error());
}

