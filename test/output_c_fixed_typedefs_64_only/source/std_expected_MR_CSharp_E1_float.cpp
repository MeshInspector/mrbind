#define MR_C_BUILD_LIBRARY
#include "std_expected_MR_CSharp_E1_float.h"

#include <__mrbind_c_details.h>
#include <input/MR/test_csharp.h>

#include <cstddef>
#include <expected>
#include <stdexcept>


MR_C_std_expected_MR_CSharp_E1_float *MR_C_std_expected_MR_CSharp_E1_float_DefaultConstruct(void)
{
    return (MR_C_std_expected_MR_CSharp_E1_float *)new std::expected<MR::CSharp::E1, float>(std::expected<MR::CSharp::E1, float>());
}

MR_C_std_expected_MR_CSharp_E1_float *MR_C_std_expected_MR_CSharp_E1_float_DefaultConstructArray(size_t num_elems)
{
    return (MR_C_std_expected_MR_CSharp_E1_float *)(new std::expected<MR::CSharp::E1, float>[num_elems]{});
}

MR_C_std_expected_MR_CSharp_E1_float *MR_C_std_expected_MR_CSharp_E1_float_ConstructFromAnother(const MR_C_std_expected_MR_CSharp_E1_float *other)
{
    return (MR_C_std_expected_MR_CSharp_E1_float *)new std::expected<MR::CSharp::E1, float>(std::expected<MR::CSharp::E1, float>(
        ((other ? void() : MRBINDC_THROW("Parameter `other` can not be null.", void)), std::expected<MR::CSharp::E1, float>(*(std::expected<MR::CSharp::E1, float> *)other))
    ));
}

void MR_C_std_expected_MR_CSharp_E1_float_AssignFromAnother(MR_C_std_expected_MR_CSharp_E1_float *_this, const MR_C_std_expected_MR_CSharp_E1_float *other)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<MR::CSharp::E1, float> *)(_this)).operator=(
        ((other ? void() : MRBINDC_THROW("Parameter `other` can not be null.", void)), std::expected<MR::CSharp::E1, float>(*(std::expected<MR::CSharp::E1, float> *)other))
    );
}

void MR_C_std_expected_MR_CSharp_E1_float_Destroy(const MR_C_std_expected_MR_CSharp_E1_float *_this)
{
    delete ((const std::expected<MR::CSharp::E1, float> *)_this);
}

void MR_C_std_expected_MR_CSharp_E1_float_DestroyArray(const MR_C_std_expected_MR_CSharp_E1_float *_this)
{
    delete[] ((const std::expected<MR::CSharp::E1, float> *)_this);
}

const MR_C_std_expected_MR_CSharp_E1_float *MR_C_std_expected_MR_CSharp_E1_float_OffsetPtr(const MR_C_std_expected_MR_CSharp_E1_float *ptr, ptrdiff_t i)
{
    return (const MR_C_std_expected_MR_CSharp_E1_float *)(((const std::expected<MR::CSharp::E1, float> *)ptr) + i);
}

MR_C_std_expected_MR_CSharp_E1_float *MR_C_std_expected_MR_CSharp_E1_float_OffsetMutablePtr(MR_C_std_expected_MR_CSharp_E1_float *ptr, ptrdiff_t i)
{
    return (MR_C_std_expected_MR_CSharp_E1_float *)(((std::expected<MR::CSharp::E1, float> *)ptr) + i);
}

bool MR_C_std_expected_MR_CSharp_E1_float_success(const MR_C_std_expected_MR_CSharp_E1_float *_this)
{
    return bool(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<MR::CSharp::E1, float> *)(_this)));
}

MR_C_std_expected_MR_CSharp_E1_float *MR_C_std_expected_MR_CSharp_E1_float_FromError(float error)
{
    return (MR_C_std_expected_MR_CSharp_E1_float *)new std::expected<MR::CSharp::E1, float>(std::expected<MR::CSharp::E1, float>(std::unexpect, error));
}

const MR_CSharp_E1 *MR_C_std_expected_MR_CSharp_E1_float_value(const MR_C_std_expected_MR_CSharp_E1_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<MR::CSharp::E1, float> *)(_this));
    return (const MR_CSharp_E1 *)(_self ? &*_self : nullptr);
}

const float *MR_C_std_expected_MR_CSharp_E1_float_error(const MR_C_std_expected_MR_CSharp_E1_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<MR::CSharp::E1, float> *)(_this));
    return _self ? nullptr : &_self.error();
}

MR_CSharp_E1 *MR_C_std_expected_MR_CSharp_E1_float_value_mut(MR_C_std_expected_MR_CSharp_E1_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<MR::CSharp::E1, float> *)(_this));
    return (MR_CSharp_E1 *)(_self ? &*_self : nullptr);
}

float *MR_C_std_expected_MR_CSharp_E1_float_error_mut(MR_C_std_expected_MR_CSharp_E1_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<MR::CSharp::E1, float> *)(_this));
    return _self ? nullptr : &_self.error();
}

