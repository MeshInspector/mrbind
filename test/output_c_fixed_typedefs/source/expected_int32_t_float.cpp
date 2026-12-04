#define MR_C_BUILD_LIBRARY
#define MR_C_DISABLE_CONVENIENCE_INCLUDES
#include "expected_int32_t_float.h"

#include <__mrbind_c_details.h>

#include <cstddef>
#include <cstdint>
#include <expected>
#include <stdexcept>


MR_C_expected_int32_t_float *MR_C_expected_int32_t_float_DefaultConstruct(void)
{
    return (MR_C_expected_int32_t_float *)new std::expected<int32_t, float>(std::expected<int32_t, float>());
}

MR_C_expected_int32_t_float *MR_C_expected_int32_t_float_DefaultConstructArray(size_t num_elems)
{
    return (MR_C_expected_int32_t_float *)(new std::expected<int32_t, float>[num_elems]{});
}

MR_C_expected_int32_t_float *MR_C_expected_int32_t_float_ConstructFromAnother(const MR_C_expected_int32_t_float *other)
{
    return (MR_C_expected_int32_t_float *)new std::expected<int32_t, float>(std::expected<int32_t, float>(
        ((other ? void() : MRBINDC_THROW("Parameter `other` can not be null.", void)), std::expected<int32_t, float>(*(std::expected<int32_t, float> *)other))
    ));
}

void MR_C_expected_int32_t_float_AssignFromAnother(MR_C_expected_int32_t_float *_this, const MR_C_expected_int32_t_float *other)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<int32_t, float> *)(_this)).operator=(
        ((other ? void() : MRBINDC_THROW("Parameter `other` can not be null.", void)), std::expected<int32_t, float>(*(std::expected<int32_t, float> *)other))
    );
}

void MR_C_expected_int32_t_float_Destroy(const MR_C_expected_int32_t_float *_this)
{
    delete ((const std::expected<int32_t, float> *)_this);
}

void MR_C_expected_int32_t_float_DestroyArray(const MR_C_expected_int32_t_float *_this)
{
    delete[] ((const std::expected<int32_t, float> *)_this);
}

const MR_C_expected_int32_t_float *MR_C_expected_int32_t_float_OffsetPtr(const MR_C_expected_int32_t_float *ptr, ptrdiff_t i)
{
    return (const MR_C_expected_int32_t_float *)(((const std::expected<int32_t, float> *)ptr) + i);
}

MR_C_expected_int32_t_float *MR_C_expected_int32_t_float_OffsetMutablePtr(MR_C_expected_int32_t_float *ptr, ptrdiff_t i)
{
    return (MR_C_expected_int32_t_float *)(((std::expected<int32_t, float> *)ptr) + i);
}

bool MR_C_expected_int32_t_float_success(const MR_C_expected_int32_t_float *_this)
{
    return bool(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<int32_t, float> *)(_this)));
}

MR_C_expected_int32_t_float *MR_C_expected_int32_t_float_FromError(float error)
{
    return (MR_C_expected_int32_t_float *)new std::expected<int32_t, float>(std::expected<int32_t, float>(std::unexpect, error));
}

const int32_t *MR_C_expected_int32_t_float_value(const MR_C_expected_int32_t_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<int32_t, float> *)(_this));
    return _self ? &*_self : nullptr;
}

const float *MR_C_expected_int32_t_float_error(const MR_C_expected_int32_t_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<int32_t, float> *)(_this));
    return _self ? nullptr : &_self.error();
}

int32_t *MR_C_expected_int32_t_float_value_mut(MR_C_expected_int32_t_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<int32_t, float> *)(_this));
    return _self ? &*_self : nullptr;
}

float *MR_C_expected_int32_t_float_error_mut(MR_C_expected_int32_t_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<int32_t, float> *)(_this));
    return _self ? nullptr : &_self.error();
}

