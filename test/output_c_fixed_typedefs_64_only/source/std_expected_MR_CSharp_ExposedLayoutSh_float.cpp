#define MR_C_BUILD_LIBRARY
#include "std_expected_MR_CSharp_ExposedLayoutSh_float.h"

#include <__mrbind_c_details.h>
#include <input/MR/test_csharp.h>

#include <cstddef>
#include <expected>
#include <stdexcept>


MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_DefaultConstruct(void)
{
    return (MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *)new std::expected<MR::CSharp::ExposedLayoutSh, float>(std::expected<MR::CSharp::ExposedLayoutSh, float>());
}

MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_DefaultConstructArray(size_t num_elems)
{
    return (MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *)(new std::expected<MR::CSharp::ExposedLayoutSh, float>[num_elems]{});
}

MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_ConstructFromAnother(const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *other)
{
    return (MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *)new std::expected<MR::CSharp::ExposedLayoutSh, float>(std::expected<MR::CSharp::ExposedLayoutSh, float>(
        ((other ? void() : MRBINDC_THROW("Parameter `other` can not be null.", void)), std::expected<MR::CSharp::ExposedLayoutSh, float>(*(std::expected<MR::CSharp::ExposedLayoutSh, float> *)other))
    ));
}

void MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_AssignFromAnother(MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *_this, const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *other)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<MR::CSharp::ExposedLayoutSh, float> *)(_this)).operator=(
        ((other ? void() : MRBINDC_THROW("Parameter `other` can not be null.", void)), std::expected<MR::CSharp::ExposedLayoutSh, float>(*(std::expected<MR::CSharp::ExposedLayoutSh, float> *)other))
    );
}

void MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_Destroy(const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *_this)
{
    delete ((const std::expected<MR::CSharp::ExposedLayoutSh, float> *)_this);
}

void MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_DestroyArray(const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *_this)
{
    delete[] ((const std::expected<MR::CSharp::ExposedLayoutSh, float> *)_this);
}

const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_OffsetPtr(const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *ptr, ptrdiff_t i)
{
    return (const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *)(((const std::expected<MR::CSharp::ExposedLayoutSh, float> *)ptr) + i);
}

MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_OffsetMutablePtr(MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *ptr, ptrdiff_t i)
{
    return (MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *)(((std::expected<MR::CSharp::ExposedLayoutSh, float> *)ptr) + i);
}

bool MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_success(const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *_this)
{
    return bool(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<MR::CSharp::ExposedLayoutSh, float> *)(_this)));
}

MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_FromError(float error)
{
    return (MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *)new std::expected<MR::CSharp::ExposedLayoutSh, float>(std::expected<MR::CSharp::ExposedLayoutSh, float>(std::unexpect, error));
}

const MR_CSharp_ExposedLayoutSh *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_value(const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<MR::CSharp::ExposedLayoutSh, float> *)(_this));
    return (const MR_CSharp_ExposedLayoutSh *)(_self ? &*_self : nullptr);
}

const float *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_error(const MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::expected<MR::CSharp::ExposedLayoutSh, float> *)(_this));
    return _self ? nullptr : &_self.error();
}

MR_CSharp_ExposedLayoutSh *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_value_mut(MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<MR::CSharp::ExposedLayoutSh, float> *)(_this));
    return (MR_CSharp_ExposedLayoutSh *)(_self ? &*_self : nullptr);
}

float *MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_error_mut(MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float *_this)
{
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::expected<MR::CSharp::ExposedLayoutSh, float> *)(_this));
    return _self ? nullptr : &_self.error();
}

