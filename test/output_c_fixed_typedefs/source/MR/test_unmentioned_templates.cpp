#define MR_C_BUILD_LIBRARY
#define MR_C_DISABLE_CONVENIENCE_INCLUDES
#include "MR/test_unmentioned_templates.h"

#include <__mrbind_c_details.h>
#include <input/MR/test_unmentioned_templates.h>

#include <cstddef>
#include <cstdint>
#include <memory>
#include <stdexcept>


const int32_t *MR_UnmentionedTemplates_Inner_int32_t_Get_value(const MR_UnmentionedTemplates_Inner_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<int32_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_int32_t_Set_value(MR_UnmentionedTemplates_Inner_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<int32_t> *)(_this)).value = value;
}

int32_t *MR_UnmentionedTemplates_Inner_int32_t_GetMutable_value(MR_UnmentionedTemplates_Inner_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<int32_t> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_int32_t *MR_UnmentionedTemplates_Inner_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Inner_int32_t *)new MR::UnmentionedTemplates::Inner<int32_t>(MR::UnmentionedTemplates::Inner<int32_t>());
}

MR_UnmentionedTemplates_Inner_int32_t *MR_UnmentionedTemplates_Inner_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Inner_int32_t *)(new MR::UnmentionedTemplates::Inner<int32_t>[num_elems]{});
}

MR_UnmentionedTemplates_Inner_int32_t *MR_UnmentionedTemplates_Inner_int32_t_ConstructFrom(const int32_t *value)
{
    return (MR_UnmentionedTemplates_Inner_int32_t *)new MR::UnmentionedTemplates::Inner<int32_t>(MR::UnmentionedTemplates::Inner<int32_t>{
        (value ? *value : static_cast<int32_t>(int{}))
    });
}

const MR_UnmentionedTemplates_Inner_int32_t *MR_UnmentionedTemplates_Inner_int32_t_OffsetPtr(const MR_UnmentionedTemplates_Inner_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Inner_int32_t *)(((const MR::UnmentionedTemplates::Inner<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_int32_t *MR_UnmentionedTemplates_Inner_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Inner_int32_t *)(((MR::UnmentionedTemplates::Inner<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_int32_t *MR_UnmentionedTemplates_Inner_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_int32_t *_other)
{
    return (MR_UnmentionedTemplates_Inner_int32_t *)new MR::UnmentionedTemplates::Inner<int32_t>(MR::UnmentionedTemplates::Inner<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<int32_t>(*(MR::UnmentionedTemplates::Inner<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_Inner_int32_t_Destroy(const MR_UnmentionedTemplates_Inner_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::Inner<int32_t> *)_this);
}

void MR_UnmentionedTemplates_Inner_int32_t_DestroyArray(const MR_UnmentionedTemplates_Inner_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Inner<int32_t> *)_this);
}

MR_UnmentionedTemplates_Inner_int32_t *MR_UnmentionedTemplates_Inner_int32_t_AssignFromAnother(MR_UnmentionedTemplates_Inner_int32_t *_this, const MR_UnmentionedTemplates_Inner_int32_t *_other)
{
    return (MR_UnmentionedTemplates_Inner_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<int32_t>(*(MR::UnmentionedTemplates::Inner<int32_t> *)_other))
    ));
}

const float *MR_UnmentionedTemplates_Inner_float_Get_value(const MR_UnmentionedTemplates_Inner_float *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<float> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_float_Set_value(MR_UnmentionedTemplates_Inner_float *_this, float value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<float> *)(_this)).value = value;
}

float *MR_UnmentionedTemplates_Inner_float_GetMutable_value(MR_UnmentionedTemplates_Inner_float *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<float> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Inner_float *)new MR::UnmentionedTemplates::Inner<float>(MR::UnmentionedTemplates::Inner<float>());
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Inner_float *)(new MR::UnmentionedTemplates::Inner<float>[num_elems]{});
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_ConstructFrom(const float *value)
{
    return (MR_UnmentionedTemplates_Inner_float *)new MR::UnmentionedTemplates::Inner<float>(MR::UnmentionedTemplates::Inner<float>{
        (value ? *value : static_cast<float>(float{}))
    });
}

const MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_OffsetPtr(const MR_UnmentionedTemplates_Inner_float *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Inner_float *)(((const MR::UnmentionedTemplates::Inner<float> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_float *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Inner_float *)(((MR::UnmentionedTemplates::Inner<float> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_float *_other)
{
    return (MR_UnmentionedTemplates_Inner_float *)new MR::UnmentionedTemplates::Inner<float>(MR::UnmentionedTemplates::Inner<float>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<float>(*(MR::UnmentionedTemplates::Inner<float> *)_other))
    ));
}

void MR_UnmentionedTemplates_Inner_float_Destroy(const MR_UnmentionedTemplates_Inner_float *_this)
{
    delete ((const MR::UnmentionedTemplates::Inner<float> *)_this);
}

void MR_UnmentionedTemplates_Inner_float_DestroyArray(const MR_UnmentionedTemplates_Inner_float *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Inner<float> *)_this);
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_AssignFromAnother(MR_UnmentionedTemplates_Inner_float *_this, const MR_UnmentionedTemplates_Inner_float *_other)
{
    return (MR_UnmentionedTemplates_Inner_float *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<float> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<float>(*(MR::UnmentionedTemplates::Inner<float> *)_other))
    ));
}

const char *MR_UnmentionedTemplates_Inner_char_Get_value(const MR_UnmentionedTemplates_Inner_char *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<char> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_char_Set_value(MR_UnmentionedTemplates_Inner_char *_this, char value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<char> *)(_this)).value = value;
}

char *MR_UnmentionedTemplates_Inner_char_GetMutable_value(MR_UnmentionedTemplates_Inner_char *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<char> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Inner_char *)new MR::UnmentionedTemplates::Inner<char>(MR::UnmentionedTemplates::Inner<char>());
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Inner_char *)(new MR::UnmentionedTemplates::Inner<char>[num_elems]{});
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_ConstructFrom(const char *value)
{
    return (MR_UnmentionedTemplates_Inner_char *)new MR::UnmentionedTemplates::Inner<char>(MR::UnmentionedTemplates::Inner<char>{
        (value ? *value : static_cast<char>(char{}))
    });
}

const MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_OffsetPtr(const MR_UnmentionedTemplates_Inner_char *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Inner_char *)(((const MR::UnmentionedTemplates::Inner<char> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_char *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Inner_char *)(((MR::UnmentionedTemplates::Inner<char> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_char *_other)
{
    return (MR_UnmentionedTemplates_Inner_char *)new MR::UnmentionedTemplates::Inner<char>(MR::UnmentionedTemplates::Inner<char>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<char>(*(MR::UnmentionedTemplates::Inner<char> *)_other))
    ));
}

void MR_UnmentionedTemplates_Inner_char_Destroy(const MR_UnmentionedTemplates_Inner_char *_this)
{
    delete ((const MR::UnmentionedTemplates::Inner<char> *)_this);
}

void MR_UnmentionedTemplates_Inner_char_DestroyArray(const MR_UnmentionedTemplates_Inner_char *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Inner<char> *)_this);
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_AssignFromAnother(MR_UnmentionedTemplates_Inner_char *_this, const MR_UnmentionedTemplates_Inner_char *_other)
{
    return (MR_UnmentionedTemplates_Inner_char *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<char> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<char>(*(MR::UnmentionedTemplates::Inner<char> *)_other))
    ));
}

const int16_t *MR_UnmentionedTemplates_Inner_int16_t_Get_value(const MR_UnmentionedTemplates_Inner_int16_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<int16_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_int16_t_Set_value(MR_UnmentionedTemplates_Inner_int16_t *_this, int16_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<int16_t> *)(_this)).value = value;
}

int16_t *MR_UnmentionedTemplates_Inner_int16_t_GetMutable_value(MR_UnmentionedTemplates_Inner_int16_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<int16_t> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_int16_t *MR_UnmentionedTemplates_Inner_int16_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Inner_int16_t *)new MR::UnmentionedTemplates::Inner<int16_t>(MR::UnmentionedTemplates::Inner<int16_t>());
}

MR_UnmentionedTemplates_Inner_int16_t *MR_UnmentionedTemplates_Inner_int16_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Inner_int16_t *)(new MR::UnmentionedTemplates::Inner<int16_t>[num_elems]{});
}

MR_UnmentionedTemplates_Inner_int16_t *MR_UnmentionedTemplates_Inner_int16_t_ConstructFrom(const int16_t *value)
{
    return (MR_UnmentionedTemplates_Inner_int16_t *)new MR::UnmentionedTemplates::Inner<int16_t>(MR::UnmentionedTemplates::Inner<int16_t>{
        (value ? *value : static_cast<int16_t>(short{}))
    });
}

const MR_UnmentionedTemplates_Inner_int16_t *MR_UnmentionedTemplates_Inner_int16_t_OffsetPtr(const MR_UnmentionedTemplates_Inner_int16_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Inner_int16_t *)(((const MR::UnmentionedTemplates::Inner<int16_t> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_int16_t *MR_UnmentionedTemplates_Inner_int16_t_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_int16_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Inner_int16_t *)(((MR::UnmentionedTemplates::Inner<int16_t> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_int16_t *MR_UnmentionedTemplates_Inner_int16_t_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_int16_t *_other)
{
    return (MR_UnmentionedTemplates_Inner_int16_t *)new MR::UnmentionedTemplates::Inner<int16_t>(MR::UnmentionedTemplates::Inner<int16_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<int16_t>(*(MR::UnmentionedTemplates::Inner<int16_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_Inner_int16_t_Destroy(const MR_UnmentionedTemplates_Inner_int16_t *_this)
{
    delete ((const MR::UnmentionedTemplates::Inner<int16_t> *)_this);
}

void MR_UnmentionedTemplates_Inner_int16_t_DestroyArray(const MR_UnmentionedTemplates_Inner_int16_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Inner<int16_t> *)_this);
}

MR_UnmentionedTemplates_Inner_int16_t *MR_UnmentionedTemplates_Inner_int16_t_AssignFromAnother(MR_UnmentionedTemplates_Inner_int16_t *_this, const MR_UnmentionedTemplates_Inner_int16_t *_other)
{
    return (MR_UnmentionedTemplates_Inner_int16_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<int16_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<int16_t>(*(MR::UnmentionedTemplates::Inner<int16_t> *)_other))
    ));
}

const uint8_t *MR_UnmentionedTemplates_Inner_uint8_t_Get_value(const MR_UnmentionedTemplates_Inner_uint8_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<uint8_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_uint8_t_Set_value(MR_UnmentionedTemplates_Inner_uint8_t *_this, uint8_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<uint8_t> *)(_this)).value = value;
}

uint8_t *MR_UnmentionedTemplates_Inner_uint8_t_GetMutable_value(MR_UnmentionedTemplates_Inner_uint8_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<uint8_t> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_uint8_t *MR_UnmentionedTemplates_Inner_uint8_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Inner_uint8_t *)new MR::UnmentionedTemplates::Inner<uint8_t>(MR::UnmentionedTemplates::Inner<uint8_t>());
}

MR_UnmentionedTemplates_Inner_uint8_t *MR_UnmentionedTemplates_Inner_uint8_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Inner_uint8_t *)(new MR::UnmentionedTemplates::Inner<uint8_t>[num_elems]{});
}

MR_UnmentionedTemplates_Inner_uint8_t *MR_UnmentionedTemplates_Inner_uint8_t_ConstructFrom(const uint8_t *value)
{
    return (MR_UnmentionedTemplates_Inner_uint8_t *)new MR::UnmentionedTemplates::Inner<uint8_t>(MR::UnmentionedTemplates::Inner<uint8_t>{
        (value ? *value : static_cast<uint8_t>(std::type_identity_t<unsigned char>{}))
    });
}

const MR_UnmentionedTemplates_Inner_uint8_t *MR_UnmentionedTemplates_Inner_uint8_t_OffsetPtr(const MR_UnmentionedTemplates_Inner_uint8_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Inner_uint8_t *)(((const MR::UnmentionedTemplates::Inner<uint8_t> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_uint8_t *MR_UnmentionedTemplates_Inner_uint8_t_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_uint8_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Inner_uint8_t *)(((MR::UnmentionedTemplates::Inner<uint8_t> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_uint8_t *MR_UnmentionedTemplates_Inner_uint8_t_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_uint8_t *_other)
{
    return (MR_UnmentionedTemplates_Inner_uint8_t *)new MR::UnmentionedTemplates::Inner<uint8_t>(MR::UnmentionedTemplates::Inner<uint8_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<uint8_t>(*(MR::UnmentionedTemplates::Inner<uint8_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_Inner_uint8_t_Destroy(const MR_UnmentionedTemplates_Inner_uint8_t *_this)
{
    delete ((const MR::UnmentionedTemplates::Inner<uint8_t> *)_this);
}

void MR_UnmentionedTemplates_Inner_uint8_t_DestroyArray(const MR_UnmentionedTemplates_Inner_uint8_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Inner<uint8_t> *)_this);
}

MR_UnmentionedTemplates_Inner_uint8_t *MR_UnmentionedTemplates_Inner_uint8_t_AssignFromAnother(MR_UnmentionedTemplates_Inner_uint8_t *_this, const MR_UnmentionedTemplates_Inner_uint8_t *_other)
{
    return (MR_UnmentionedTemplates_Inner_uint8_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<uint8_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<uint8_t>(*(MR::UnmentionedTemplates::Inner<uint8_t> *)_other))
    ));
}

const double *MR_UnmentionedTemplates_Inner_double_Get_value(const MR_UnmentionedTemplates_Inner_double *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<double> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_double_Set_value(MR_UnmentionedTemplates_Inner_double *_this, double value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<double> *)(_this)).value = value;
}

double *MR_UnmentionedTemplates_Inner_double_GetMutable_value(MR_UnmentionedTemplates_Inner_double *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<double> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Inner_double *)new MR::UnmentionedTemplates::Inner<double>(MR::UnmentionedTemplates::Inner<double>());
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Inner_double *)(new MR::UnmentionedTemplates::Inner<double>[num_elems]{});
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_ConstructFrom(const double *value)
{
    return (MR_UnmentionedTemplates_Inner_double *)new MR::UnmentionedTemplates::Inner<double>(MR::UnmentionedTemplates::Inner<double>{
        (value ? *value : static_cast<double>(double{}))
    });
}

const MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_OffsetPtr(const MR_UnmentionedTemplates_Inner_double *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Inner_double *)(((const MR::UnmentionedTemplates::Inner<double> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_double *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Inner_double *)(((MR::UnmentionedTemplates::Inner<double> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_double *_other)
{
    return (MR_UnmentionedTemplates_Inner_double *)new MR::UnmentionedTemplates::Inner<double>(MR::UnmentionedTemplates::Inner<double>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<double>(*(MR::UnmentionedTemplates::Inner<double> *)_other))
    ));
}

void MR_UnmentionedTemplates_Inner_double_Destroy(const MR_UnmentionedTemplates_Inner_double *_this)
{
    delete ((const MR::UnmentionedTemplates::Inner<double> *)_this);
}

void MR_UnmentionedTemplates_Inner_double_DestroyArray(const MR_UnmentionedTemplates_Inner_double *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Inner<double> *)_this);
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_AssignFromAnother(MR_UnmentionedTemplates_Inner_double *_this, const MR_UnmentionedTemplates_Inner_double *_other)
{
    return (MR_UnmentionedTemplates_Inner_double *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<double> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<double>(*(MR::UnmentionedTemplates::Inner<double> *)_other))
    ));
}

MR_UnmentionedTemplates_Inner_char *const *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Get_value(const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    return (MR_UnmentionedTemplates_Inner_char *const *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Set_value(MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_this, MR_UnmentionedTemplates_Inner_char *value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).value = ((MR::UnmentionedTemplates::Inner<char> *)value);
}

MR_UnmentionedTemplates_Inner_char **MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_value(MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    return (MR_UnmentionedTemplates_Inner_char **)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>());
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)(new MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>[num_elems]{});
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(MR_UnmentionedTemplates_Inner_char *value)
{
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>{
        ((MR::UnmentionedTemplates::Inner<char> *)value)
    });
}

const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_OffsetPtr(const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)(((const MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)(((MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
}

void MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    delete ((const MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)_this);
}

void MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DestroyArray(const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)_this);
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_this, const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
}

const int32_t *MR_UnmentionedTemplates_Base_int32_t_Get_base_value(const MR_UnmentionedTemplates_Base_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Base<int32_t> *)(_this)).base_value);
}

void MR_UnmentionedTemplates_Base_int32_t_Set_base_value(MR_UnmentionedTemplates_Base_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<int32_t> *)(_this)).base_value = value;
}

int32_t *MR_UnmentionedTemplates_Base_int32_t_GetMutable_base_value(MR_UnmentionedTemplates_Base_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<int32_t> *)(_this)).base_value);
}

MR_UnmentionedTemplates_Base_int32_t *MR_UnmentionedTemplates_Base_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Base_int32_t *)new MR::UnmentionedTemplates::Base<int32_t>(MR::UnmentionedTemplates::Base<int32_t>());
}

MR_UnmentionedTemplates_Base_int32_t *MR_UnmentionedTemplates_Base_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Base_int32_t *)(new MR::UnmentionedTemplates::Base<int32_t>[num_elems]{});
}

MR_UnmentionedTemplates_Base_int32_t *MR_UnmentionedTemplates_Base_int32_t_ConstructFrom(const int32_t *base_value)
{
    return (MR_UnmentionedTemplates_Base_int32_t *)new MR::UnmentionedTemplates::Base<int32_t>(MR::UnmentionedTemplates::Base<int32_t>{
        (base_value ? *base_value : static_cast<int32_t>(int{}))
    });
}

const MR_UnmentionedTemplates_Base_int32_t *MR_UnmentionedTemplates_Base_int32_t_OffsetPtr(const MR_UnmentionedTemplates_Base_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Base_int32_t *)(((const MR::UnmentionedTemplates::Base<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_Base_int32_t *MR_UnmentionedTemplates_Base_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_Base_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Base_int32_t *)(((MR::UnmentionedTemplates::Base<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_Base_int32_t *MR_UnmentionedTemplates_Base_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_Base_int32_t *_other)
{
    return (MR_UnmentionedTemplates_Base_int32_t *)new MR::UnmentionedTemplates::Base<int32_t>(MR::UnmentionedTemplates::Base<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<int32_t>(*(MR::UnmentionedTemplates::Base<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_Base_int32_t_Destroy(const MR_UnmentionedTemplates_Base_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::Base<int32_t> *)_this);
}

void MR_UnmentionedTemplates_Base_int32_t_DestroyArray(const MR_UnmentionedTemplates_Base_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Base<int32_t> *)_this);
}

MR_UnmentionedTemplates_Base_int32_t *MR_UnmentionedTemplates_Base_int32_t_AssignFromAnother(MR_UnmentionedTemplates_Base_int32_t *_this, const MR_UnmentionedTemplates_Base_int32_t *_other)
{
    return (MR_UnmentionedTemplates_Base_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<int32_t>(*(MR::UnmentionedTemplates::Base<int32_t> *)_other))
    ));
}

const float *MR_UnmentionedTemplates_Base_float_Get_base_value(const MR_UnmentionedTemplates_Base_float *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Base<float> *)(_this)).base_value);
}

void MR_UnmentionedTemplates_Base_float_Set_base_value(MR_UnmentionedTemplates_Base_float *_this, float value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<float> *)(_this)).base_value = value;
}

float *MR_UnmentionedTemplates_Base_float_GetMutable_base_value(MR_UnmentionedTemplates_Base_float *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<float> *)(_this)).base_value);
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Base_float *)new MR::UnmentionedTemplates::Base<float>(MR::UnmentionedTemplates::Base<float>());
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Base_float *)(new MR::UnmentionedTemplates::Base<float>[num_elems]{});
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_ConstructFrom(const float *base_value)
{
    return (MR_UnmentionedTemplates_Base_float *)new MR::UnmentionedTemplates::Base<float>(MR::UnmentionedTemplates::Base<float>{
        (base_value ? *base_value : static_cast<float>(float{}))
    });
}

const MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_OffsetPtr(const MR_UnmentionedTemplates_Base_float *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Base_float *)(((const MR::UnmentionedTemplates::Base<float> *)ptr) + i);
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_OffsetMutablePtr(MR_UnmentionedTemplates_Base_float *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Base_float *)(((MR::UnmentionedTemplates::Base<float> *)ptr) + i);
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_ConstructFromAnother(const MR_UnmentionedTemplates_Base_float *_other)
{
    return (MR_UnmentionedTemplates_Base_float *)new MR::UnmentionedTemplates::Base<float>(MR::UnmentionedTemplates::Base<float>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<float>(*(MR::UnmentionedTemplates::Base<float> *)_other))
    ));
}

void MR_UnmentionedTemplates_Base_float_Destroy(const MR_UnmentionedTemplates_Base_float *_this)
{
    delete ((const MR::UnmentionedTemplates::Base<float> *)_this);
}

void MR_UnmentionedTemplates_Base_float_DestroyArray(const MR_UnmentionedTemplates_Base_float *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Base<float> *)_this);
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_AssignFromAnother(MR_UnmentionedTemplates_Base_float *_this, const MR_UnmentionedTemplates_Base_float *_other)
{
    return (MR_UnmentionedTemplates_Base_float *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<float> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<float>(*(MR::UnmentionedTemplates::Base<float> *)_other))
    ));
}

MR_UnmentionedTemplates_Inner_char *const *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Get_base_value(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    return (MR_UnmentionedTemplates_Inner_char *const *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).base_value);
}

void MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Set_base_value(MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_this, MR_UnmentionedTemplates_Inner_char *value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).base_value = ((MR::UnmentionedTemplates::Inner<char> *)value);
}

MR_UnmentionedTemplates_Inner_char **MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_base_value(MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    return (MR_UnmentionedTemplates_Inner_char **)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).base_value);
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>());
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)(new MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>[num_elems]{});
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(MR_UnmentionedTemplates_Inner_char *base_value)
{
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>{
        ((MR::UnmentionedTemplates::Inner<char> *)base_value)
    });
}

const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_OffsetPtr(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)(((const MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_OffsetMutablePtr(MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)(((MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
}

void MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    delete ((const MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)_this);
}

void MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DestroyArray(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)_this);
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_this, const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
}

MR_UnmentionedTemplates_Box_int32_t *MR_UnmentionedTemplates_Box_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Box_int32_t *)new MR::UnmentionedTemplates::Box<int32_t>(MR::UnmentionedTemplates::Box<int32_t>());
}

MR_UnmentionedTemplates_Box_int32_t *MR_UnmentionedTemplates_Box_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Box_int32_t *)(new MR::UnmentionedTemplates::Box<int32_t>[num_elems]{});
}

const MR_UnmentionedTemplates_Box_int32_t *MR_UnmentionedTemplates_Box_int32_t_OffsetPtr(const MR_UnmentionedTemplates_Box_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Box_int32_t *)(((const MR::UnmentionedTemplates::Box<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_Box_int32_t *MR_UnmentionedTemplates_Box_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_Box_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Box_int32_t *)(((MR::UnmentionedTemplates::Box<int32_t> *)ptr) + i);
}

const MR_UnmentionedTemplates_Base_int32_t *MR_UnmentionedTemplates_Box_int32_t_UpcastTo_MR_UnmentionedTemplates_Base_int32_t(const MR_UnmentionedTemplates_Box_int32_t *object)
{
    return (const MR_UnmentionedTemplates_Base_int32_t *)(static_cast<const MR::UnmentionedTemplates::Base<int32_t> *>(
        ((const MR::UnmentionedTemplates::Box<int32_t> *)object)
    ));
}

MR_UnmentionedTemplates_Base_int32_t *MR_UnmentionedTemplates_Box_int32_t_MutableUpcastTo_MR_UnmentionedTemplates_Base_int32_t(MR_UnmentionedTemplates_Box_int32_t *object)
{
    return (MR_UnmentionedTemplates_Base_int32_t *)(static_cast<MR::UnmentionedTemplates::Base<int32_t> *>(
        ((MR::UnmentionedTemplates::Box<int32_t> *)object)
    ));
}

const MR_UnmentionedTemplates_Box_int32_t *MR_UnmentionedTemplates_Box_int32_t_StaticDowncastFrom_MR_UnmentionedTemplates_Base_int32_t(const MR_UnmentionedTemplates_Base_int32_t *object)
{
    return (const MR_UnmentionedTemplates_Box_int32_t *)(static_cast<const MR::UnmentionedTemplates::Box<int32_t> *>(
        ((const MR::UnmentionedTemplates::Base<int32_t> *)object)
    ));
}

MR_UnmentionedTemplates_Box_int32_t *MR_UnmentionedTemplates_Box_int32_t_MutableStaticDowncastFrom_MR_UnmentionedTemplates_Base_int32_t(MR_UnmentionedTemplates_Base_int32_t *object)
{
    return (MR_UnmentionedTemplates_Box_int32_t *)(static_cast<MR::UnmentionedTemplates::Box<int32_t> *>(
        ((MR::UnmentionedTemplates::Base<int32_t> *)object)
    ));
}

MR_UnmentionedTemplates_Box_int32_t *MR_UnmentionedTemplates_Box_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_Box_int32_t *_other)
{
    return (MR_UnmentionedTemplates_Box_int32_t *)new MR::UnmentionedTemplates::Box<int32_t>(MR::UnmentionedTemplates::Box<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<int32_t>(*(MR::UnmentionedTemplates::Box<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_Box_int32_t_Destroy(const MR_UnmentionedTemplates_Box_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::Box<int32_t> *)_this);
}

void MR_UnmentionedTemplates_Box_int32_t_DestroyArray(const MR_UnmentionedTemplates_Box_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Box<int32_t> *)_this);
}

MR_UnmentionedTemplates_Box_int32_t *MR_UnmentionedTemplates_Box_int32_t_AssignFromAnother(MR_UnmentionedTemplates_Box_int32_t *_this, const MR_UnmentionedTemplates_Box_int32_t *_other)
{
    return (MR_UnmentionedTemplates_Box_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<int32_t>(*(MR::UnmentionedTemplates::Box<int32_t> *)_other))
    ));
}

MR_UnmentionedTemplates_Inner_int32_t *MR_UnmentionedTemplates_Box_int32_t_inner(MR_UnmentionedTemplates_Box_int32_t *_this)
{
    return (MR_UnmentionedTemplates_Inner_int32_t *)(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<int32_t> *)(_this)).inner());
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Box_float *)new MR::UnmentionedTemplates::Box<float>(MR::UnmentionedTemplates::Box<float>());
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Box_float *)(new MR::UnmentionedTemplates::Box<float>[num_elems]{});
}

const MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_OffsetPtr(const MR_UnmentionedTemplates_Box_float *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Box_float *)(((const MR::UnmentionedTemplates::Box<float> *)ptr) + i);
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_OffsetMutablePtr(MR_UnmentionedTemplates_Box_float *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Box_float *)(((MR::UnmentionedTemplates::Box<float> *)ptr) + i);
}

const MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float(const MR_UnmentionedTemplates_Box_float *object)
{
    return (const MR_UnmentionedTemplates_Base_float *)(static_cast<const MR::UnmentionedTemplates::Base<float> *>(
        ((const MR::UnmentionedTemplates::Box<float> *)object)
    ));
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Box_float_MutableUpcastTo_MR_UnmentionedTemplates_Base_float(MR_UnmentionedTemplates_Box_float *object)
{
    return (MR_UnmentionedTemplates_Base_float *)(static_cast<MR::UnmentionedTemplates::Base<float> *>(
        ((MR::UnmentionedTemplates::Box<float> *)object)
    ));
}

const MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_StaticDowncastFrom_MR_UnmentionedTemplates_Base_float(const MR_UnmentionedTemplates_Base_float *object)
{
    return (const MR_UnmentionedTemplates_Box_float *)(static_cast<const MR::UnmentionedTemplates::Box<float> *>(
        ((const MR::UnmentionedTemplates::Base<float> *)object)
    ));
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_MutableStaticDowncastFrom_MR_UnmentionedTemplates_Base_float(MR_UnmentionedTemplates_Base_float *object)
{
    return (MR_UnmentionedTemplates_Box_float *)(static_cast<MR::UnmentionedTemplates::Box<float> *>(
        ((MR::UnmentionedTemplates::Base<float> *)object)
    ));
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_ConstructFromAnother(const MR_UnmentionedTemplates_Box_float *_other)
{
    return (MR_UnmentionedTemplates_Box_float *)new MR::UnmentionedTemplates::Box<float>(MR::UnmentionedTemplates::Box<float>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<float>(*(MR::UnmentionedTemplates::Box<float> *)_other))
    ));
}

void MR_UnmentionedTemplates_Box_float_Destroy(const MR_UnmentionedTemplates_Box_float *_this)
{
    delete ((const MR::UnmentionedTemplates::Box<float> *)_this);
}

void MR_UnmentionedTemplates_Box_float_DestroyArray(const MR_UnmentionedTemplates_Box_float *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Box<float> *)_this);
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_AssignFromAnother(MR_UnmentionedTemplates_Box_float *_this, const MR_UnmentionedTemplates_Box_float *_other)
{
    return (MR_UnmentionedTemplates_Box_float *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<float> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<float>(*(MR::UnmentionedTemplates::Box<float> *)_other))
    ));
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Box_float_inner(MR_UnmentionedTemplates_Box_float *_this)
{
    return (MR_UnmentionedTemplates_Inner_float *)(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<float> *)(_this)).inner());
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>());
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)(new MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>[num_elems]{});
}

const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_OffsetPtr(const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)(((const MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_OffsetMutablePtr(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)(((MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
}

const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *object)
{
    return (const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)(static_cast<const MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *>(
        ((const MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)object)
    ));
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_MutableUpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *object)
{
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)(static_cast<MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *>(
        ((MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)object)
    ));
}

const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_StaticDowncastFrom_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *object)
{
    return (const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)(static_cast<const MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *>(
        ((const MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)object)
    ));
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_MutableStaticDowncastFrom_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *object)
{
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)(static_cast<MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *>(
        ((MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)object)
    ));
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
}

void MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    delete ((const MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_this);
}

void MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DestroyArray(const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    delete[] ((const MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_this);
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this, const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_inner(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).inner());
}

int32_t MR_UnmentionedTemplates_only_in_body(void)
{
    return ::MR::UnmentionedTemplates::only_in_body();
}

float MR_UnmentionedTemplates_first_in_body(void)
{
    return ::MR::UnmentionedTemplates::first_in_body();
}

void MR_UnmentionedTemplates_in_parameter(const MR_UnmentionedTemplates_Box_float *_1)
{
    ::MR::UnmentionedTemplates::in_parameter(
        ((_1 ? void() : MRBINDC_THROW("Parameter `_1` can not be null.", void)), *(const MR::UnmentionedTemplates::Box<float> *)(_1))
    );
}

void MR_UnmentionedTemplates_in_template_argument(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_1)
{
    ::MR::UnmentionedTemplates::in_template_argument(
        ((MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_1)
    );
}

const MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_WithPrivateField_Get_public_field(const MR_UnmentionedTemplates_WithPrivateField *_this)
{
    return (const MR_UnmentionedTemplates_Inner_double *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::WithPrivateField *)(_this)).public_field);
}

void MR_UnmentionedTemplates_WithPrivateField_Set_public_field(MR_UnmentionedTemplates_WithPrivateField *_this, const MR_UnmentionedTemplates_Inner_double *value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithPrivateField *)(_this)).public_field = ((value ? void() : MRBINDC_THROW("Parameter `value` can not be null.", void)), MR::UnmentionedTemplates::Inner<double>(*(MR::UnmentionedTemplates::Inner<double> *)value));
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_WithPrivateField_GetMutable_public_field(MR_UnmentionedTemplates_WithPrivateField *_this)
{
    return (MR_UnmentionedTemplates_Inner_double *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithPrivateField *)(_this)).public_field);
}

MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_WithPrivateField *)new MR::UnmentionedTemplates::WithPrivateField(MR::UnmentionedTemplates::WithPrivateField());
}

MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_WithPrivateField *)(new MR::UnmentionedTemplates::WithPrivateField[num_elems]{});
}

const MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_OffsetPtr(const MR_UnmentionedTemplates_WithPrivateField *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_WithPrivateField *)(((const MR::UnmentionedTemplates::WithPrivateField *)ptr) + i);
}

MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_OffsetMutablePtr(MR_UnmentionedTemplates_WithPrivateField *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_WithPrivateField *)(((MR::UnmentionedTemplates::WithPrivateField *)ptr) + i);
}

MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(const MR_UnmentionedTemplates_WithPrivateField *_other)
{
    return (MR_UnmentionedTemplates_WithPrivateField *)new MR::UnmentionedTemplates::WithPrivateField(MR::UnmentionedTemplates::WithPrivateField(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithPrivateField(*(MR::UnmentionedTemplates::WithPrivateField *)_other))
    ));
}

void MR_UnmentionedTemplates_WithPrivateField_Destroy(const MR_UnmentionedTemplates_WithPrivateField *_this)
{
    delete ((const MR::UnmentionedTemplates::WithPrivateField *)_this);
}

void MR_UnmentionedTemplates_WithPrivateField_DestroyArray(const MR_UnmentionedTemplates_WithPrivateField *_this)
{
    delete[] ((const MR::UnmentionedTemplates::WithPrivateField *)_this);
}

MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_AssignFromAnother(MR_UnmentionedTemplates_WithPrivateField *_this, const MR_UnmentionedTemplates_WithPrivateField *_other)
{
    return (MR_UnmentionedTemplates_WithPrivateField *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithPrivateField *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithPrivateField(*(MR::UnmentionedTemplates::WithPrivateField *)_other))
    ));
}

const int32_t *MR_UnmentionedTemplates_InMemberPointer_int32_t_Get_value(const MR_UnmentionedTemplates_InMemberPointer_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InMemberPointer<int32_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_InMemberPointer_int32_t_Set_value(MR_UnmentionedTemplates_InMemberPointer_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InMemberPointer<int32_t> *)(_this)).value = value;
}

int32_t *MR_UnmentionedTemplates_InMemberPointer_int32_t_GetMutable_value(MR_UnmentionedTemplates_InMemberPointer_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InMemberPointer<int32_t> *)(_this)).value);
}

MR_UnmentionedTemplates_InMemberPointer_int32_t *MR_UnmentionedTemplates_InMemberPointer_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_InMemberPointer_int32_t *)new MR::UnmentionedTemplates::InMemberPointer<int32_t>(MR::UnmentionedTemplates::InMemberPointer<int32_t>());
}

MR_UnmentionedTemplates_InMemberPointer_int32_t *MR_UnmentionedTemplates_InMemberPointer_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_InMemberPointer_int32_t *)(new MR::UnmentionedTemplates::InMemberPointer<int32_t>[num_elems]{});
}

MR_UnmentionedTemplates_InMemberPointer_int32_t *MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFrom(const int32_t *value)
{
    return (MR_UnmentionedTemplates_InMemberPointer_int32_t *)new MR::UnmentionedTemplates::InMemberPointer<int32_t>(MR::UnmentionedTemplates::InMemberPointer<int32_t>{
        (value ? *value : static_cast<int32_t>(int{}))
    });
}

const MR_UnmentionedTemplates_InMemberPointer_int32_t *MR_UnmentionedTemplates_InMemberPointer_int32_t_OffsetPtr(const MR_UnmentionedTemplates_InMemberPointer_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_InMemberPointer_int32_t *)(((const MR::UnmentionedTemplates::InMemberPointer<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InMemberPointer_int32_t *MR_UnmentionedTemplates_InMemberPointer_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_InMemberPointer_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_InMemberPointer_int32_t *)(((MR::UnmentionedTemplates::InMemberPointer<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InMemberPointer_int32_t *MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_InMemberPointer_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InMemberPointer_int32_t *)new MR::UnmentionedTemplates::InMemberPointer<int32_t>(MR::UnmentionedTemplates::InMemberPointer<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InMemberPointer<int32_t>(*(MR::UnmentionedTemplates::InMemberPointer<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_InMemberPointer_int32_t_Destroy(const MR_UnmentionedTemplates_InMemberPointer_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::InMemberPointer<int32_t> *)_this);
}

void MR_UnmentionedTemplates_InMemberPointer_int32_t_DestroyArray(const MR_UnmentionedTemplates_InMemberPointer_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::InMemberPointer<int32_t> *)_this);
}

MR_UnmentionedTemplates_InMemberPointer_int32_t *MR_UnmentionedTemplates_InMemberPointer_int32_t_AssignFromAnother(MR_UnmentionedTemplates_InMemberPointer_int32_t *_this, const MR_UnmentionedTemplates_InMemberPointer_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InMemberPointer_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InMemberPointer<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InMemberPointer<int32_t>(*(MR::UnmentionedTemplates::InMemberPointer<int32_t> *)_other))
    ));
}

const int32_t *MR_UnmentionedTemplates_InUsingCtor_int32_t_Get_value(const MR_UnmentionedTemplates_InUsingCtor_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InUsingCtor<int32_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_InUsingCtor_int32_t_Set_value(MR_UnmentionedTemplates_InUsingCtor_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingCtor<int32_t> *)(_this)).value = value;
}

int32_t *MR_UnmentionedTemplates_InUsingCtor_int32_t_GetMutable_value(MR_UnmentionedTemplates_InUsingCtor_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingCtor<int32_t> *)(_this)).value);
}

MR_UnmentionedTemplates_InUsingCtor_int32_t *MR_UnmentionedTemplates_InUsingCtor_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_InUsingCtor_int32_t *)new MR::UnmentionedTemplates::InUsingCtor<int32_t>(MR::UnmentionedTemplates::InUsingCtor<int32_t>());
}

MR_UnmentionedTemplates_InUsingCtor_int32_t *MR_UnmentionedTemplates_InUsingCtor_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_InUsingCtor_int32_t *)(new MR::UnmentionedTemplates::InUsingCtor<int32_t>[num_elems]{});
}

MR_UnmentionedTemplates_InUsingCtor_int32_t *MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFrom(const int32_t *value)
{
    return (MR_UnmentionedTemplates_InUsingCtor_int32_t *)new MR::UnmentionedTemplates::InUsingCtor<int32_t>(MR::UnmentionedTemplates::InUsingCtor<int32_t>{
        (value ? *value : static_cast<int32_t>(int{}))
    });
}

const MR_UnmentionedTemplates_InUsingCtor_int32_t *MR_UnmentionedTemplates_InUsingCtor_int32_t_OffsetPtr(const MR_UnmentionedTemplates_InUsingCtor_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_InUsingCtor_int32_t *)(((const MR::UnmentionedTemplates::InUsingCtor<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InUsingCtor_int32_t *MR_UnmentionedTemplates_InUsingCtor_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_InUsingCtor_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_InUsingCtor_int32_t *)(((MR::UnmentionedTemplates::InUsingCtor<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InUsingCtor_int32_t *MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_InUsingCtor_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InUsingCtor_int32_t *)new MR::UnmentionedTemplates::InUsingCtor<int32_t>(MR::UnmentionedTemplates::InUsingCtor<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingCtor<int32_t>(*(MR::UnmentionedTemplates::InUsingCtor<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_InUsingCtor_int32_t_Destroy(const MR_UnmentionedTemplates_InUsingCtor_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::InUsingCtor<int32_t> *)_this);
}

void MR_UnmentionedTemplates_InUsingCtor_int32_t_DestroyArray(const MR_UnmentionedTemplates_InUsingCtor_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::InUsingCtor<int32_t> *)_this);
}

MR_UnmentionedTemplates_InUsingCtor_int32_t *MR_UnmentionedTemplates_InUsingCtor_int32_t_AssignFromAnother(MR_UnmentionedTemplates_InUsingCtor_int32_t *_this, const MR_UnmentionedTemplates_InUsingCtor_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InUsingCtor_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingCtor<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingCtor<int32_t>(*(MR::UnmentionedTemplates::InUsingCtor<int32_t> *)_other))
    ));
}

const int32_t *MR_UnmentionedTemplates_InUsingMethod_int32_t_Get_value(const MR_UnmentionedTemplates_InUsingMethod_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InUsingMethod<int32_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_InUsingMethod_int32_t_Set_value(MR_UnmentionedTemplates_InUsingMethod_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingMethod<int32_t> *)(_this)).value = value;
}

int32_t *MR_UnmentionedTemplates_InUsingMethod_int32_t_GetMutable_value(MR_UnmentionedTemplates_InUsingMethod_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingMethod<int32_t> *)(_this)).value);
}

MR_UnmentionedTemplates_InUsingMethod_int32_t *MR_UnmentionedTemplates_InUsingMethod_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_InUsingMethod_int32_t *)new MR::UnmentionedTemplates::InUsingMethod<int32_t>(MR::UnmentionedTemplates::InUsingMethod<int32_t>());
}

MR_UnmentionedTemplates_InUsingMethod_int32_t *MR_UnmentionedTemplates_InUsingMethod_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_InUsingMethod_int32_t *)(new MR::UnmentionedTemplates::InUsingMethod<int32_t>[num_elems]{});
}

MR_UnmentionedTemplates_InUsingMethod_int32_t *MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFrom(const int32_t *value)
{
    return (MR_UnmentionedTemplates_InUsingMethod_int32_t *)new MR::UnmentionedTemplates::InUsingMethod<int32_t>(MR::UnmentionedTemplates::InUsingMethod<int32_t>{
        (value ? *value : static_cast<int32_t>(int{}))
    });
}

const MR_UnmentionedTemplates_InUsingMethod_int32_t *MR_UnmentionedTemplates_InUsingMethod_int32_t_OffsetPtr(const MR_UnmentionedTemplates_InUsingMethod_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_InUsingMethod_int32_t *)(((const MR::UnmentionedTemplates::InUsingMethod<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InUsingMethod_int32_t *MR_UnmentionedTemplates_InUsingMethod_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_InUsingMethod_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_InUsingMethod_int32_t *)(((MR::UnmentionedTemplates::InUsingMethod<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InUsingMethod_int32_t *MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_InUsingMethod_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InUsingMethod_int32_t *)new MR::UnmentionedTemplates::InUsingMethod<int32_t>(MR::UnmentionedTemplates::InUsingMethod<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingMethod<int32_t>(*(MR::UnmentionedTemplates::InUsingMethod<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_InUsingMethod_int32_t_Destroy(const MR_UnmentionedTemplates_InUsingMethod_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::InUsingMethod<int32_t> *)_this);
}

void MR_UnmentionedTemplates_InUsingMethod_int32_t_DestroyArray(const MR_UnmentionedTemplates_InUsingMethod_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::InUsingMethod<int32_t> *)_this);
}

MR_UnmentionedTemplates_InUsingMethod_int32_t *MR_UnmentionedTemplates_InUsingMethod_int32_t_AssignFromAnother(MR_UnmentionedTemplates_InUsingMethod_int32_t *_this, const MR_UnmentionedTemplates_InUsingMethod_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InUsingMethod_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingMethod<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingMethod<int32_t>(*(MR::UnmentionedTemplates::InUsingMethod<int32_t> *)_other))
    ));
}

const int32_t *MR_UnmentionedTemplates_InUsingField_int32_t_Get_value(const MR_UnmentionedTemplates_InUsingField_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InUsingField<int32_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_InUsingField_int32_t_Set_value(MR_UnmentionedTemplates_InUsingField_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingField<int32_t> *)(_this)).value = value;
}

int32_t *MR_UnmentionedTemplates_InUsingField_int32_t_GetMutable_value(MR_UnmentionedTemplates_InUsingField_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingField<int32_t> *)(_this)).value);
}

MR_UnmentionedTemplates_InUsingField_int32_t *MR_UnmentionedTemplates_InUsingField_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_InUsingField_int32_t *)new MR::UnmentionedTemplates::InUsingField<int32_t>(MR::UnmentionedTemplates::InUsingField<int32_t>());
}

MR_UnmentionedTemplates_InUsingField_int32_t *MR_UnmentionedTemplates_InUsingField_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_InUsingField_int32_t *)(new MR::UnmentionedTemplates::InUsingField<int32_t>[num_elems]{});
}

MR_UnmentionedTemplates_InUsingField_int32_t *MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFrom(const int32_t *value)
{
    return (MR_UnmentionedTemplates_InUsingField_int32_t *)new MR::UnmentionedTemplates::InUsingField<int32_t>(MR::UnmentionedTemplates::InUsingField<int32_t>{
        (value ? *value : static_cast<int32_t>(int{}))
    });
}

const MR_UnmentionedTemplates_InUsingField_int32_t *MR_UnmentionedTemplates_InUsingField_int32_t_OffsetPtr(const MR_UnmentionedTemplates_InUsingField_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_InUsingField_int32_t *)(((const MR::UnmentionedTemplates::InUsingField<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InUsingField_int32_t *MR_UnmentionedTemplates_InUsingField_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_InUsingField_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_InUsingField_int32_t *)(((MR::UnmentionedTemplates::InUsingField<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InUsingField_int32_t *MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_InUsingField_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InUsingField_int32_t *)new MR::UnmentionedTemplates::InUsingField<int32_t>(MR::UnmentionedTemplates::InUsingField<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingField<int32_t>(*(MR::UnmentionedTemplates::InUsingField<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_InUsingField_int32_t_Destroy(const MR_UnmentionedTemplates_InUsingField_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::InUsingField<int32_t> *)_this);
}

void MR_UnmentionedTemplates_InUsingField_int32_t_DestroyArray(const MR_UnmentionedTemplates_InUsingField_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::InUsingField<int32_t> *)_this);
}

MR_UnmentionedTemplates_InUsingField_int32_t *MR_UnmentionedTemplates_InUsingField_int32_t_AssignFromAnother(MR_UnmentionedTemplates_InUsingField_int32_t *_this, const MR_UnmentionedTemplates_InUsingField_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InUsingField_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingField<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingField<int32_t>(*(MR::UnmentionedTemplates::InUsingField<int32_t> *)_other))
    ));
}

const int32_t *MR_UnmentionedTemplates_InUsingStaticVar_int32_t_Get_value(const MR_UnmentionedTemplates_InUsingStaticVar_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_InUsingStaticVar_int32_t_Set_value(MR_UnmentionedTemplates_InUsingStaticVar_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)(_this)).value = value;
}

int32_t *MR_UnmentionedTemplates_InUsingStaticVar_int32_t_GetMutable_value(MR_UnmentionedTemplates_InUsingStaticVar_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)(_this)).value);
}

MR_UnmentionedTemplates_InUsingStaticVar_int32_t *MR_UnmentionedTemplates_InUsingStaticVar_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int32_t *)new MR::UnmentionedTemplates::InUsingStaticVar<int32_t>(MR::UnmentionedTemplates::InUsingStaticVar<int32_t>());
}

MR_UnmentionedTemplates_InUsingStaticVar_int32_t *MR_UnmentionedTemplates_InUsingStaticVar_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int32_t *)(new MR::UnmentionedTemplates::InUsingStaticVar<int32_t>[num_elems]{});
}

MR_UnmentionedTemplates_InUsingStaticVar_int32_t *MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFrom(const int32_t *value)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int32_t *)new MR::UnmentionedTemplates::InUsingStaticVar<int32_t>(MR::UnmentionedTemplates::InUsingStaticVar<int32_t>{
        (value ? *value : static_cast<int32_t>(int{}))
    });
}

const MR_UnmentionedTemplates_InUsingStaticVar_int32_t *MR_UnmentionedTemplates_InUsingStaticVar_int32_t_OffsetPtr(const MR_UnmentionedTemplates_InUsingStaticVar_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_InUsingStaticVar_int32_t *)(((const MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InUsingStaticVar_int32_t *MR_UnmentionedTemplates_InUsingStaticVar_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_InUsingStaticVar_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int32_t *)(((MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InUsingStaticVar_int32_t *MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_InUsingStaticVar_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int32_t *)new MR::UnmentionedTemplates::InUsingStaticVar<int32_t>(MR::UnmentionedTemplates::InUsingStaticVar<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingStaticVar<int32_t>(*(MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_InUsingStaticVar_int32_t_Destroy(const MR_UnmentionedTemplates_InUsingStaticVar_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)_this);
}

void MR_UnmentionedTemplates_InUsingStaticVar_int32_t_DestroyArray(const MR_UnmentionedTemplates_InUsingStaticVar_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)_this);
}

MR_UnmentionedTemplates_InUsingStaticVar_int32_t *MR_UnmentionedTemplates_InUsingStaticVar_int32_t_AssignFromAnother(MR_UnmentionedTemplates_InUsingStaticVar_int32_t *_this, const MR_UnmentionedTemplates_InUsingStaticVar_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingStaticVar<int32_t>(*(MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)_other))
    ));
}

const int32_t *MR_UnmentionedTemplates_InNotImportedMethod_int32_t_Get_value(const MR_UnmentionedTemplates_InNotImportedMethod_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_InNotImportedMethod_int32_t_Set_value(MR_UnmentionedTemplates_InNotImportedMethod_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)(_this)).value = value;
}

int32_t *MR_UnmentionedTemplates_InNotImportedMethod_int32_t_GetMutable_value(MR_UnmentionedTemplates_InNotImportedMethod_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)(_this)).value);
}

MR_UnmentionedTemplates_InNotImportedMethod_int32_t *MR_UnmentionedTemplates_InNotImportedMethod_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_InNotImportedMethod_int32_t *)new MR::UnmentionedTemplates::InNotImportedMethod<int32_t>(MR::UnmentionedTemplates::InNotImportedMethod<int32_t>());
}

MR_UnmentionedTemplates_InNotImportedMethod_int32_t *MR_UnmentionedTemplates_InNotImportedMethod_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_InNotImportedMethod_int32_t *)(new MR::UnmentionedTemplates::InNotImportedMethod<int32_t>[num_elems]{});
}

MR_UnmentionedTemplates_InNotImportedMethod_int32_t *MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFrom(const int32_t *value)
{
    return (MR_UnmentionedTemplates_InNotImportedMethod_int32_t *)new MR::UnmentionedTemplates::InNotImportedMethod<int32_t>(MR::UnmentionedTemplates::InNotImportedMethod<int32_t>{
        (value ? *value : static_cast<int32_t>(int{}))
    });
}

const MR_UnmentionedTemplates_InNotImportedMethod_int32_t *MR_UnmentionedTemplates_InNotImportedMethod_int32_t_OffsetPtr(const MR_UnmentionedTemplates_InNotImportedMethod_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_InNotImportedMethod_int32_t *)(((const MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InNotImportedMethod_int32_t *MR_UnmentionedTemplates_InNotImportedMethod_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_InNotImportedMethod_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_InNotImportedMethod_int32_t *)(((MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_InNotImportedMethod_int32_t *MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_InNotImportedMethod_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InNotImportedMethod_int32_t *)new MR::UnmentionedTemplates::InNotImportedMethod<int32_t>(MR::UnmentionedTemplates::InNotImportedMethod<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InNotImportedMethod<int32_t>(*(MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_InNotImportedMethod_int32_t_Destroy(const MR_UnmentionedTemplates_InNotImportedMethod_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)_this);
}

void MR_UnmentionedTemplates_InNotImportedMethod_int32_t_DestroyArray(const MR_UnmentionedTemplates_InNotImportedMethod_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)_this);
}

MR_UnmentionedTemplates_InNotImportedMethod_int32_t *MR_UnmentionedTemplates_InNotImportedMethod_int32_t_AssignFromAnother(MR_UnmentionedTemplates_InNotImportedMethod_int32_t *_this, const MR_UnmentionedTemplates_InNotImportedMethod_int32_t *_other)
{
    return (MR_UnmentionedTemplates_InNotImportedMethod_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InNotImportedMethod<int32_t>(*(MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)_other))
    ));
}

MR_UnmentionedTemplates_InUsingStaticVar_int32_t *const *MR_UnmentionedTemplates_PrivateBase_int32_t_Get_static_var(void)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int32_t *const *)std::addressof(MR::UnmentionedTemplates::PrivateBase<int32_t>::static_var);
}

void MR_UnmentionedTemplates_PrivateBase_int32_t_Set_static_var(MR_UnmentionedTemplates_InUsingStaticVar_int32_t *value)
{
    MR::UnmentionedTemplates::PrivateBase<int32_t>::static_var = ((MR::UnmentionedTemplates::InUsingStaticVar<int32_t> *)value);
}

MR_UnmentionedTemplates_InUsingStaticVar_int32_t **MR_UnmentionedTemplates_PrivateBase_int32_t_GetMutable_static_var(void)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int32_t **)std::addressof(MR::UnmentionedTemplates::PrivateBase<int32_t>::static_var);
}

MR_UnmentionedTemplates_InUsingField_int32_t *const *MR_UnmentionedTemplates_PrivateBase_int32_t_Get_field(const MR_UnmentionedTemplates_PrivateBase_int32_t *_this)
{
    return (MR_UnmentionedTemplates_InUsingField_int32_t *const *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::PrivateBase<int32_t> *)(_this)).field);
}

void MR_UnmentionedTemplates_PrivateBase_int32_t_Set_field(MR_UnmentionedTemplates_PrivateBase_int32_t *_this, MR_UnmentionedTemplates_InUsingField_int32_t *value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::PrivateBase<int32_t> *)(_this)).field = ((MR::UnmentionedTemplates::InUsingField<int32_t> *)value);
}

MR_UnmentionedTemplates_InUsingField_int32_t **MR_UnmentionedTemplates_PrivateBase_int32_t_GetMutable_field(MR_UnmentionedTemplates_PrivateBase_int32_t *_this)
{
    return (MR_UnmentionedTemplates_InUsingField_int32_t **)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::PrivateBase<int32_t> *)(_this)).field);
}

MR_UnmentionedTemplates_PrivateBase_int32_t *MR_UnmentionedTemplates_PrivateBase_int32_t_ConstructFromAnother(const MR_UnmentionedTemplates_PrivateBase_int32_t *_other)
{
    return (MR_UnmentionedTemplates_PrivateBase_int32_t *)new MR::UnmentionedTemplates::PrivateBase<int32_t>(MR::UnmentionedTemplates::PrivateBase<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::PrivateBase<int32_t>(*(MR::UnmentionedTemplates::PrivateBase<int32_t> *)_other))
    ));
}

const MR_UnmentionedTemplates_PrivateBase_int32_t *MR_UnmentionedTemplates_PrivateBase_int32_t_OffsetPtr(const MR_UnmentionedTemplates_PrivateBase_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_PrivateBase_int32_t *)(((const MR::UnmentionedTemplates::PrivateBase<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_PrivateBase_int32_t *MR_UnmentionedTemplates_PrivateBase_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_PrivateBase_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_PrivateBase_int32_t *)(((MR::UnmentionedTemplates::PrivateBase<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_PrivateBase_int32_t *MR_UnmentionedTemplates_PrivateBase_int32_t_Construct(MR_UnmentionedTemplates_InUsingCtor_int32_t *_1)
{
    return (MR_UnmentionedTemplates_PrivateBase_int32_t *)new MR::UnmentionedTemplates::PrivateBase<int32_t>(MR::UnmentionedTemplates::PrivateBase<int32_t>(
        ((MR::UnmentionedTemplates::InUsingCtor<int32_t> *)_1)
    ));
}

void MR_UnmentionedTemplates_PrivateBase_int32_t_Destroy(const MR_UnmentionedTemplates_PrivateBase_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::PrivateBase<int32_t> *)_this);
}

void MR_UnmentionedTemplates_PrivateBase_int32_t_DestroyArray(const MR_UnmentionedTemplates_PrivateBase_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::PrivateBase<int32_t> *)_this);
}

MR_UnmentionedTemplates_PrivateBase_int32_t *MR_UnmentionedTemplates_PrivateBase_int32_t_AssignFromAnother(MR_UnmentionedTemplates_PrivateBase_int32_t *_this, const MR_UnmentionedTemplates_PrivateBase_int32_t *_other)
{
    return (MR_UnmentionedTemplates_PrivateBase_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::PrivateBase<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::PrivateBase<int32_t>(*(MR::UnmentionedTemplates::PrivateBase<int32_t> *)_other))
    ));
}

void MR_UnmentionedTemplates_PrivateBase_int32_t_imported(MR_UnmentionedTemplates_PrivateBase_int32_t *_this, MR_UnmentionedTemplates_InUsingMethod_int32_t *_1)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::PrivateBase<int32_t> *)(_this)).imported(
        ((MR::UnmentionedTemplates::InUsingMethod<int32_t> *)_1)
    );
}

void MR_UnmentionedTemplates_PrivateBase_int32_t_not_imported(MR_UnmentionedTemplates_PrivateBase_int32_t *_this, MR_UnmentionedTemplates_InNotImportedMethod_int32_t *_1)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::PrivateBase<int32_t> *)(_this)).not_imported(
        ((MR::UnmentionedTemplates::InNotImportedMethod<int32_t> *)_1)
    );
}

MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(const MR_UnmentionedTemplates_WithUsingDecls *_other)
{
    return (MR_UnmentionedTemplates_WithUsingDecls *)new MR::UnmentionedTemplates::WithUsingDecls(MR::UnmentionedTemplates::WithUsingDecls(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithUsingDecls(*(MR::UnmentionedTemplates::WithUsingDecls *)_other))
    ));
}

const MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_OffsetPtr(const MR_UnmentionedTemplates_WithUsingDecls *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_WithUsingDecls *)(((const MR::UnmentionedTemplates::WithUsingDecls *)ptr) + i);
}

MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_OffsetMutablePtr(MR_UnmentionedTemplates_WithUsingDecls *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_WithUsingDecls *)(((MR::UnmentionedTemplates::WithUsingDecls *)ptr) + i);
}

MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_Construct(MR_UnmentionedTemplates_InUsingCtor_int32_t *_1)
{
    return (MR_UnmentionedTemplates_WithUsingDecls *)new MR::UnmentionedTemplates::WithUsingDecls(MR::UnmentionedTemplates::WithUsingDecls(
        ((MR::UnmentionedTemplates::InUsingCtor<int32_t> *)_1)
    ));
}

void MR_UnmentionedTemplates_WithUsingDecls_Destroy(const MR_UnmentionedTemplates_WithUsingDecls *_this)
{
    delete ((const MR::UnmentionedTemplates::WithUsingDecls *)_this);
}

void MR_UnmentionedTemplates_WithUsingDecls_DestroyArray(const MR_UnmentionedTemplates_WithUsingDecls *_this)
{
    delete[] ((const MR::UnmentionedTemplates::WithUsingDecls *)_this);
}

MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_AssignFromAnother(MR_UnmentionedTemplates_WithUsingDecls *_this, const MR_UnmentionedTemplates_WithUsingDecls *_other)
{
    return (MR_UnmentionedTemplates_WithUsingDecls *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithUsingDecls *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithUsingDecls(*(MR::UnmentionedTemplates::WithUsingDecls *)_other))
    ));
}

const int32_t *MR_UnmentionedTemplates_SkippedBase_int32_t_Get_value(const MR_UnmentionedTemplates_SkippedBase_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::SkippedBase<int32_t> *)(_this)).value);
}

void MR_UnmentionedTemplates_SkippedBase_int32_t_Set_value(MR_UnmentionedTemplates_SkippedBase_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::SkippedBase<int32_t> *)(_this)).value = value;
}

int32_t *MR_UnmentionedTemplates_SkippedBase_int32_t_GetMutable_value(MR_UnmentionedTemplates_SkippedBase_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::SkippedBase<int32_t> *)(_this)).value);
}

MR_UnmentionedTemplates_SkippedBase_int32_t *MR_UnmentionedTemplates_SkippedBase_int32_t_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_SkippedBase_int32_t *)new MR::UnmentionedTemplates::SkippedBase<int32_t>(MR::UnmentionedTemplates::SkippedBase<int32_t>());
}

MR_UnmentionedTemplates_SkippedBase_int32_t *MR_UnmentionedTemplates_SkippedBase_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_SkippedBase_int32_t *)(new MR::UnmentionedTemplates::SkippedBase<int32_t>[num_elems]{});
}

MR_UnmentionedTemplates_SkippedBase_int32_t *MR_UnmentionedTemplates_SkippedBase_int32_t_ConstructFrom(const int32_t *value)
{
    return (MR_UnmentionedTemplates_SkippedBase_int32_t *)new MR::UnmentionedTemplates::SkippedBase<int32_t>(MR::UnmentionedTemplates::SkippedBase<int32_t>{
        (value ? *value : static_cast<int32_t>(int{}))
    });
}

const MR_UnmentionedTemplates_SkippedBase_int32_t *MR_UnmentionedTemplates_SkippedBase_int32_t_OffsetPtr(const MR_UnmentionedTemplates_SkippedBase_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_SkippedBase_int32_t *)(((const MR::UnmentionedTemplates::SkippedBase<int32_t> *)ptr) + i);
}

MR_UnmentionedTemplates_SkippedBase_int32_t *MR_UnmentionedTemplates_SkippedBase_int32_t_OffsetMutablePtr(MR_UnmentionedTemplates_SkippedBase_int32_t *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_SkippedBase_int32_t *)(((MR::UnmentionedTemplates::SkippedBase<int32_t> *)ptr) + i);
}

void MR_UnmentionedTemplates_SkippedBase_int32_t_Destroy(const MR_UnmentionedTemplates_SkippedBase_int32_t *_this)
{
    delete ((const MR::UnmentionedTemplates::SkippedBase<int32_t> *)_this);
}

void MR_UnmentionedTemplates_SkippedBase_int32_t_DestroyArray(const MR_UnmentionedTemplates_SkippedBase_int32_t *_this)
{
    delete[] ((const MR::UnmentionedTemplates::SkippedBase<int32_t> *)_this);
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct(void)
{
    return (MR_UnmentionedTemplates_WithSkippedBase *)new MR::UnmentionedTemplates::WithSkippedBase(MR::UnmentionedTemplates::WithSkippedBase());
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_DefaultConstructArray(size_t num_elems)
{
    return (MR_UnmentionedTemplates_WithSkippedBase *)(new MR::UnmentionedTemplates::WithSkippedBase[num_elems]{});
}

const MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_OffsetPtr(const MR_UnmentionedTemplates_WithSkippedBase *ptr, ptrdiff_t i)
{
    return (const MR_UnmentionedTemplates_WithSkippedBase *)(((const MR::UnmentionedTemplates::WithSkippedBase *)ptr) + i);
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_OffsetMutablePtr(MR_UnmentionedTemplates_WithSkippedBase *ptr, ptrdiff_t i)
{
    return (MR_UnmentionedTemplates_WithSkippedBase *)(((MR::UnmentionedTemplates::WithSkippedBase *)ptr) + i);
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(const MR_UnmentionedTemplates_WithSkippedBase *_other)
{
    return (MR_UnmentionedTemplates_WithSkippedBase *)new MR::UnmentionedTemplates::WithSkippedBase(MR::UnmentionedTemplates::WithSkippedBase(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithSkippedBase(*(MR::UnmentionedTemplates::WithSkippedBase *)_other))
    ));
}

void MR_UnmentionedTemplates_WithSkippedBase_Destroy(const MR_UnmentionedTemplates_WithSkippedBase *_this)
{
    delete ((const MR::UnmentionedTemplates::WithSkippedBase *)_this);
}

void MR_UnmentionedTemplates_WithSkippedBase_DestroyArray(const MR_UnmentionedTemplates_WithSkippedBase *_this)
{
    delete[] ((const MR::UnmentionedTemplates::WithSkippedBase *)_this);
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_AssignFromAnother(MR_UnmentionedTemplates_WithSkippedBase *_this, const MR_UnmentionedTemplates_WithSkippedBase *_other)
{
    return (MR_UnmentionedTemplates_WithSkippedBase *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithSkippedBase *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithSkippedBase(*(MR::UnmentionedTemplates::WithSkippedBase *)_other))
    ));
}

