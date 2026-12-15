#define MR_C_BUILD_LIBRARY
#include "MR/test_unmentioned_templates.h"

#include <__mrbind_c_details.h>
#include <input/MR/test_unmentioned_templates.h>

#include <cstddef>
#include <memory>
#include <stdexcept>


const int *MR_UnmentionedTemplates_Inner_int_Get_value(const MR_UnmentionedTemplates_Inner_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<int> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_int_Set_value(MR_UnmentionedTemplates_Inner_int *_this, int value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<int> *)(_this)).value = value;
}

int *MR_UnmentionedTemplates_Inner_int_GetMutable_value(MR_UnmentionedTemplates_Inner_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<int> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_int *MR_UnmentionedTemplates_Inner_int_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_int *)new MR::UnmentionedTemplates::Inner<int>(MR::UnmentionedTemplates::Inner<int>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_int *MR_UnmentionedTemplates_Inner_int_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_int *)(new MR::UnmentionedTemplates::Inner<int>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_int *MR_UnmentionedTemplates_Inner_int_ConstructFrom(int value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_int *)new MR::UnmentionedTemplates::Inner<int>(MR::UnmentionedTemplates::Inner<int>{
        value
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Inner_int *MR_UnmentionedTemplates_Inner_int_OffsetPtr(const MR_UnmentionedTemplates_Inner_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Inner_int *)(((const MR::UnmentionedTemplates::Inner<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_int *MR_UnmentionedTemplates_Inner_int_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_int *)(((MR::UnmentionedTemplates::Inner<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_int *MR_UnmentionedTemplates_Inner_int_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_int *)new MR::UnmentionedTemplates::Inner<int>(MR::UnmentionedTemplates::Inner<int>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<int>(*(MR::UnmentionedTemplates::Inner<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_int_Destroy(const MR_UnmentionedTemplates_Inner_int *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Inner<int> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_int_DestroyArray(const MR_UnmentionedTemplates_Inner_int *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Inner<int> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_int *MR_UnmentionedTemplates_Inner_int_AssignFromAnother(MR_UnmentionedTemplates_Inner_int *_this, const MR_UnmentionedTemplates_Inner_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_int *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<int> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<int>(*(MR::UnmentionedTemplates::Inner<int> *)_other))
    ));
    ) // MRBINDC_TRY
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
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_float *)new MR::UnmentionedTemplates::Inner<float>(MR::UnmentionedTemplates::Inner<float>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_float *)(new MR::UnmentionedTemplates::Inner<float>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_ConstructFrom(float value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_float *)new MR::UnmentionedTemplates::Inner<float>(MR::UnmentionedTemplates::Inner<float>{
        value
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_OffsetPtr(const MR_UnmentionedTemplates_Inner_float *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Inner_float *)(((const MR::UnmentionedTemplates::Inner<float> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_float *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_float *)(((MR::UnmentionedTemplates::Inner<float> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_float *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_float *)new MR::UnmentionedTemplates::Inner<float>(MR::UnmentionedTemplates::Inner<float>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<float>(*(MR::UnmentionedTemplates::Inner<float> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_float_Destroy(const MR_UnmentionedTemplates_Inner_float *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Inner<float> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_float_DestroyArray(const MR_UnmentionedTemplates_Inner_float *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Inner<float> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_AssignFromAnother(MR_UnmentionedTemplates_Inner_float *_this, const MR_UnmentionedTemplates_Inner_float *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_float *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<float> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<float>(*(MR::UnmentionedTemplates::Inner<float> *)_other))
    ));
    ) // MRBINDC_TRY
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
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_char *)new MR::UnmentionedTemplates::Inner<char>(MR::UnmentionedTemplates::Inner<char>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_char *)(new MR::UnmentionedTemplates::Inner<char>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_ConstructFrom(char value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_char *)new MR::UnmentionedTemplates::Inner<char>(MR::UnmentionedTemplates::Inner<char>{
        value
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_OffsetPtr(const MR_UnmentionedTemplates_Inner_char *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Inner_char *)(((const MR::UnmentionedTemplates::Inner<char> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_char *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_char *)(((MR::UnmentionedTemplates::Inner<char> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_char *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_char *)new MR::UnmentionedTemplates::Inner<char>(MR::UnmentionedTemplates::Inner<char>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<char>(*(MR::UnmentionedTemplates::Inner<char> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_char_Destroy(const MR_UnmentionedTemplates_Inner_char *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Inner<char> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_char_DestroyArray(const MR_UnmentionedTemplates_Inner_char *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Inner<char> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_AssignFromAnother(MR_UnmentionedTemplates_Inner_char *_this, const MR_UnmentionedTemplates_Inner_char *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_char *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<char> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<char>(*(MR::UnmentionedTemplates::Inner<char> *)_other))
    ));
    ) // MRBINDC_TRY
}

const short *MR_UnmentionedTemplates_Inner_short_Get_value(const MR_UnmentionedTemplates_Inner_short *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<short> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_short_Set_value(MR_UnmentionedTemplates_Inner_short *_this, short value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<short> *)(_this)).value = value;
}

short *MR_UnmentionedTemplates_Inner_short_GetMutable_value(MR_UnmentionedTemplates_Inner_short *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<short> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_short *MR_UnmentionedTemplates_Inner_short_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_short *)new MR::UnmentionedTemplates::Inner<short>(MR::UnmentionedTemplates::Inner<short>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_short *MR_UnmentionedTemplates_Inner_short_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_short *)(new MR::UnmentionedTemplates::Inner<short>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_short *MR_UnmentionedTemplates_Inner_short_ConstructFrom(short value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_short *)new MR::UnmentionedTemplates::Inner<short>(MR::UnmentionedTemplates::Inner<short>{
        value
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Inner_short *MR_UnmentionedTemplates_Inner_short_OffsetPtr(const MR_UnmentionedTemplates_Inner_short *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Inner_short *)(((const MR::UnmentionedTemplates::Inner<short> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_short *MR_UnmentionedTemplates_Inner_short_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_short *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_short *)(((MR::UnmentionedTemplates::Inner<short> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_short *MR_UnmentionedTemplates_Inner_short_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_short *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_short *)new MR::UnmentionedTemplates::Inner<short>(MR::UnmentionedTemplates::Inner<short>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<short>(*(MR::UnmentionedTemplates::Inner<short> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_short_Destroy(const MR_UnmentionedTemplates_Inner_short *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Inner<short> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_short_DestroyArray(const MR_UnmentionedTemplates_Inner_short *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Inner<short> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_short *MR_UnmentionedTemplates_Inner_short_AssignFromAnother(MR_UnmentionedTemplates_Inner_short *_this, const MR_UnmentionedTemplates_Inner_short *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_short *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<short> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<short>(*(MR::UnmentionedTemplates::Inner<short> *)_other))
    ));
    ) // MRBINDC_TRY
}

const unsigned char *MR_UnmentionedTemplates_Inner_unsigned_char_Get_value(const MR_UnmentionedTemplates_Inner_unsigned_char *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Inner<unsigned char> *)(_this)).value);
}

void MR_UnmentionedTemplates_Inner_unsigned_char_Set_value(MR_UnmentionedTemplates_Inner_unsigned_char *_this, unsigned char value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<unsigned char> *)(_this)).value = value;
}

unsigned char *MR_UnmentionedTemplates_Inner_unsigned_char_GetMutable_value(MR_UnmentionedTemplates_Inner_unsigned_char *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<unsigned char> *)(_this)).value);
}

MR_UnmentionedTemplates_Inner_unsigned_char *MR_UnmentionedTemplates_Inner_unsigned_char_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_unsigned_char *)new MR::UnmentionedTemplates::Inner<unsigned char>(MR::UnmentionedTemplates::Inner<unsigned char>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_unsigned_char *MR_UnmentionedTemplates_Inner_unsigned_char_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_unsigned_char *)(new MR::UnmentionedTemplates::Inner<unsigned char>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_unsigned_char *MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFrom(unsigned char value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_unsigned_char *)new MR::UnmentionedTemplates::Inner<unsigned char>(MR::UnmentionedTemplates::Inner<unsigned char>{
        value
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Inner_unsigned_char *MR_UnmentionedTemplates_Inner_unsigned_char_OffsetPtr(const MR_UnmentionedTemplates_Inner_unsigned_char *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Inner_unsigned_char *)(((const MR::UnmentionedTemplates::Inner<unsigned char> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_unsigned_char *MR_UnmentionedTemplates_Inner_unsigned_char_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_unsigned_char *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_unsigned_char *)(((MR::UnmentionedTemplates::Inner<unsigned char> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_unsigned_char *MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_unsigned_char *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_unsigned_char *)new MR::UnmentionedTemplates::Inner<unsigned char>(MR::UnmentionedTemplates::Inner<unsigned char>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<unsigned char>(*(MR::UnmentionedTemplates::Inner<unsigned char> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_unsigned_char_Destroy(const MR_UnmentionedTemplates_Inner_unsigned_char *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Inner<unsigned char> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_unsigned_char_DestroyArray(const MR_UnmentionedTemplates_Inner_unsigned_char *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Inner<unsigned char> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_unsigned_char *MR_UnmentionedTemplates_Inner_unsigned_char_AssignFromAnother(MR_UnmentionedTemplates_Inner_unsigned_char *_this, const MR_UnmentionedTemplates_Inner_unsigned_char *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_unsigned_char *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<unsigned char> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<unsigned char>(*(MR::UnmentionedTemplates::Inner<unsigned char> *)_other))
    ));
    ) // MRBINDC_TRY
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
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_double *)new MR::UnmentionedTemplates::Inner<double>(MR::UnmentionedTemplates::Inner<double>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_double *)(new MR::UnmentionedTemplates::Inner<double>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_ConstructFrom(double value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_double *)new MR::UnmentionedTemplates::Inner<double>(MR::UnmentionedTemplates::Inner<double>{
        value
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_OffsetPtr(const MR_UnmentionedTemplates_Inner_double *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Inner_double *)(((const MR::UnmentionedTemplates::Inner<double> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_double *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_double *)(((MR::UnmentionedTemplates::Inner<double> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_double *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_double *)new MR::UnmentionedTemplates::Inner<double>(MR::UnmentionedTemplates::Inner<double>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<double>(*(MR::UnmentionedTemplates::Inner<double> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_double_Destroy(const MR_UnmentionedTemplates_Inner_double *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Inner<double> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_double_DestroyArray(const MR_UnmentionedTemplates_Inner_double *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Inner<double> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_AssignFromAnother(MR_UnmentionedTemplates_Inner_double *_this, const MR_UnmentionedTemplates_Inner_double *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_double *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<double> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<double>(*(MR::UnmentionedTemplates::Inner<double> *)_other))
    ));
    ) // MRBINDC_TRY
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
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)(new MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(MR_UnmentionedTemplates_Inner_char *value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>{
        ((MR::UnmentionedTemplates::Inner<char> *)value)
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_OffsetPtr(const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)(((const MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_OffsetMutablePtr(MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)(((MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DestroyArray(const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_this, const MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
    ) // MRBINDC_TRY
}

const int *MR_UnmentionedTemplates_Base_int_Get_base_value(const MR_UnmentionedTemplates_Base_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Base<int> *)(_this)).base_value);
}

void MR_UnmentionedTemplates_Base_int_Set_base_value(MR_UnmentionedTemplates_Base_int *_this, int value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<int> *)(_this)).base_value = value;
}

int *MR_UnmentionedTemplates_Base_int_GetMutable_base_value(MR_UnmentionedTemplates_Base_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<int> *)(_this)).base_value);
}

MR_UnmentionedTemplates_Base_int *MR_UnmentionedTemplates_Base_int_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_int *)new MR::UnmentionedTemplates::Base<int>(MR::UnmentionedTemplates::Base<int>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_int *MR_UnmentionedTemplates_Base_int_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_int *)(new MR::UnmentionedTemplates::Base<int>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_int *MR_UnmentionedTemplates_Base_int_ConstructFrom(int base_value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_int *)new MR::UnmentionedTemplates::Base<int>(MR::UnmentionedTemplates::Base<int>{
        base_value
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Base_int *MR_UnmentionedTemplates_Base_int_OffsetPtr(const MR_UnmentionedTemplates_Base_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Base_int *)(((const MR::UnmentionedTemplates::Base<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_int *MR_UnmentionedTemplates_Base_int_OffsetMutablePtr(MR_UnmentionedTemplates_Base_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_int *)(((MR::UnmentionedTemplates::Base<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_int *MR_UnmentionedTemplates_Base_int_ConstructFromAnother(const MR_UnmentionedTemplates_Base_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_int *)new MR::UnmentionedTemplates::Base<int>(MR::UnmentionedTemplates::Base<int>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<int>(*(MR::UnmentionedTemplates::Base<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Base_int_Destroy(const MR_UnmentionedTemplates_Base_int *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Base<int> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Base_int_DestroyArray(const MR_UnmentionedTemplates_Base_int *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Base<int> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_int *MR_UnmentionedTemplates_Base_int_AssignFromAnother(MR_UnmentionedTemplates_Base_int *_this, const MR_UnmentionedTemplates_Base_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_int *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<int> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<int>(*(MR::UnmentionedTemplates::Base<int> *)_other))
    ));
    ) // MRBINDC_TRY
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
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_float *)new MR::UnmentionedTemplates::Base<float>(MR::UnmentionedTemplates::Base<float>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_float *)(new MR::UnmentionedTemplates::Base<float>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_ConstructFrom(float base_value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_float *)new MR::UnmentionedTemplates::Base<float>(MR::UnmentionedTemplates::Base<float>{
        base_value
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_OffsetPtr(const MR_UnmentionedTemplates_Base_float *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Base_float *)(((const MR::UnmentionedTemplates::Base<float> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_OffsetMutablePtr(MR_UnmentionedTemplates_Base_float *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_float *)(((MR::UnmentionedTemplates::Base<float> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_ConstructFromAnother(const MR_UnmentionedTemplates_Base_float *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_float *)new MR::UnmentionedTemplates::Base<float>(MR::UnmentionedTemplates::Base<float>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<float>(*(MR::UnmentionedTemplates::Base<float> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Base_float_Destroy(const MR_UnmentionedTemplates_Base_float *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Base<float> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Base_float_DestroyArray(const MR_UnmentionedTemplates_Base_float *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Base<float> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_AssignFromAnother(MR_UnmentionedTemplates_Base_float *_this, const MR_UnmentionedTemplates_Base_float *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_float *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<float> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<float>(*(MR::UnmentionedTemplates::Base<float> *)_other))
    ));
    ) // MRBINDC_TRY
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
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)(new MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(MR_UnmentionedTemplates_Inner_char *base_value)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>{
        ((MR::UnmentionedTemplates::Inner<char> *)base_value)
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_OffsetPtr(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)(((const MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_OffsetMutablePtr(MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)(((MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DestroyArray(const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_this, const MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
    ) // MRBINDC_TRY
}

const int *MR_UnmentionedTemplates_Box_int_Get_base_value(const MR_UnmentionedTemplates_Box_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Box<int> *)(_this)).base_value);
}

void MR_UnmentionedTemplates_Box_int_Set_base_value(MR_UnmentionedTemplates_Box_int *_this, int value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<int> *)(_this)).base_value = value;
}

int *MR_UnmentionedTemplates_Box_int_GetMutable_base_value(MR_UnmentionedTemplates_Box_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<int> *)(_this)).base_value);
}

MR_UnmentionedTemplates_Box_int *MR_UnmentionedTemplates_Box_int_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_int *)new MR::UnmentionedTemplates::Box<int>(MR::UnmentionedTemplates::Box<int>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Box_int *MR_UnmentionedTemplates_Box_int_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_int *)(new MR::UnmentionedTemplates::Box<int>[num_elems]{});
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Box_int *MR_UnmentionedTemplates_Box_int_OffsetPtr(const MR_UnmentionedTemplates_Box_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Box_int *)(((const MR::UnmentionedTemplates::Box<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Box_int *MR_UnmentionedTemplates_Box_int_OffsetMutablePtr(MR_UnmentionedTemplates_Box_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_int *)(((MR::UnmentionedTemplates::Box<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Base_int *MR_UnmentionedTemplates_Box_int_UpcastTo_MR_UnmentionedTemplates_Base_int(const MR_UnmentionedTemplates_Box_int *object)
{
    return (const MR_UnmentionedTemplates_Base_int *)(static_cast<const MR::UnmentionedTemplates::Base<int> *>(
        ((const MR::UnmentionedTemplates::Box<int> *)object)
    ));
}

MR_UnmentionedTemplates_Base_int *MR_UnmentionedTemplates_Box_int_MutableUpcastTo_MR_UnmentionedTemplates_Base_int(MR_UnmentionedTemplates_Box_int *object)
{
    return (MR_UnmentionedTemplates_Base_int *)(static_cast<MR::UnmentionedTemplates::Base<int> *>(
        ((MR::UnmentionedTemplates::Box<int> *)object)
    ));
}

const MR_UnmentionedTemplates_Box_int *MR_UnmentionedTemplates_Box_int_StaticDowncastFrom_MR_UnmentionedTemplates_Base_int(const MR_UnmentionedTemplates_Base_int *object)
{
    return (const MR_UnmentionedTemplates_Box_int *)(static_cast<const MR::UnmentionedTemplates::Box<int> *>(
        ((const MR::UnmentionedTemplates::Base<int> *)object)
    ));
}

MR_UnmentionedTemplates_Box_int *MR_UnmentionedTemplates_Box_int_MutableStaticDowncastFrom_MR_UnmentionedTemplates_Base_int(MR_UnmentionedTemplates_Base_int *object)
{
    return (MR_UnmentionedTemplates_Box_int *)(static_cast<MR::UnmentionedTemplates::Box<int> *>(
        ((MR::UnmentionedTemplates::Base<int> *)object)
    ));
}

MR_UnmentionedTemplates_Box_int *MR_UnmentionedTemplates_Box_int_ConstructFromAnother(const MR_UnmentionedTemplates_Box_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_int *)new MR::UnmentionedTemplates::Box<int>(MR::UnmentionedTemplates::Box<int>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<int>(*(MR::UnmentionedTemplates::Box<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Box_int_Destroy(const MR_UnmentionedTemplates_Box_int *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Box<int> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Box_int_DestroyArray(const MR_UnmentionedTemplates_Box_int *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Box<int> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Box_int *MR_UnmentionedTemplates_Box_int_AssignFromAnother(MR_UnmentionedTemplates_Box_int *_this, const MR_UnmentionedTemplates_Box_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_int *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<int> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<int>(*(MR::UnmentionedTemplates::Box<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_int *MR_UnmentionedTemplates_Box_int_inner(MR_UnmentionedTemplates_Box_int *_this)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_int *)(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<int> *)(_this)).inner());
    ) // MRBINDC_TRY
}

const float *MR_UnmentionedTemplates_Box_float_Get_base_value(const MR_UnmentionedTemplates_Box_float *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Box<float> *)(_this)).base_value);
}

void MR_UnmentionedTemplates_Box_float_Set_base_value(MR_UnmentionedTemplates_Box_float *_this, float value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<float> *)(_this)).base_value = value;
}

float *MR_UnmentionedTemplates_Box_float_GetMutable_base_value(MR_UnmentionedTemplates_Box_float *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<float> *)(_this)).base_value);
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_float *)new MR::UnmentionedTemplates::Box<float>(MR::UnmentionedTemplates::Box<float>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_float *)(new MR::UnmentionedTemplates::Box<float>[num_elems]{});
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_OffsetPtr(const MR_UnmentionedTemplates_Box_float *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Box_float *)(((const MR::UnmentionedTemplates::Box<float> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_OffsetMutablePtr(MR_UnmentionedTemplates_Box_float *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_float *)(((MR::UnmentionedTemplates::Box<float> *)ptr) + i);
    ) // MRBINDC_TRY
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
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_float *)new MR::UnmentionedTemplates::Box<float>(MR::UnmentionedTemplates::Box<float>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<float>(*(MR::UnmentionedTemplates::Box<float> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Box_float_Destroy(const MR_UnmentionedTemplates_Box_float *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Box<float> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Box_float_DestroyArray(const MR_UnmentionedTemplates_Box_float *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Box<float> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Box_float *MR_UnmentionedTemplates_Box_float_AssignFromAnother(MR_UnmentionedTemplates_Box_float *_this, const MR_UnmentionedTemplates_Box_float *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_float *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<float> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<float>(*(MR::UnmentionedTemplates::Box<float> *)_other))
    ));
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Box_float_inner(MR_UnmentionedTemplates_Box_float *_this)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_float *)(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<float> *)(_this)).inner());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_char *const *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Get_base_value(const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    return (MR_UnmentionedTemplates_Inner_char *const *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).base_value);
}

void MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Set_base_value(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this, MR_UnmentionedTemplates_Inner_char *value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).base_value = ((MR::UnmentionedTemplates::Inner<char> *)value);
}

MR_UnmentionedTemplates_Inner_char **MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_base_value(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    return (MR_UnmentionedTemplates_Inner_char **)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).base_value);
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)(new MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>[num_elems]{});
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_OffsetPtr(const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)(((const MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_OffsetMutablePtr(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)(((MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)ptr) + i);
    ) // MRBINDC_TRY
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
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)new MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DestroyArray(const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this, const MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>(*(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_other))
    ));
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_inner(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_this)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr *)(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)(_this)).inner());
    ) // MRBINDC_TRY
}

int MR_UnmentionedTemplates_only_in_body(void)
{
    MRBINDC_TRY(
    return ::MR::UnmentionedTemplates::only_in_body();
    ) // MRBINDC_TRY
}

float MR_UnmentionedTemplates_first_in_body(void)
{
    MRBINDC_TRY(
    return ::MR::UnmentionedTemplates::first_in_body();
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_in_parameter(const MR_UnmentionedTemplates_Box_float *_1)
{
    MRBINDC_TRY(
    ::MR::UnmentionedTemplates::in_parameter(
        ((_1 ? void() : MRBINDC_THROW("Parameter `_1` can not be null.", void)), *(const MR::UnmentionedTemplates::Box<float> *)(_1))
    );
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_in_template_argument(MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr *_1)
{
    MRBINDC_TRY(
    ::MR::UnmentionedTemplates::in_template_argument(
        ((MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *> *)_1)
    );
    ) // MRBINDC_TRY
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
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithPrivateField *)new MR::UnmentionedTemplates::WithPrivateField(MR::UnmentionedTemplates::WithPrivateField());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithPrivateField *)(new MR::UnmentionedTemplates::WithPrivateField[num_elems]{});
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_OffsetPtr(const MR_UnmentionedTemplates_WithPrivateField *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_WithPrivateField *)(((const MR::UnmentionedTemplates::WithPrivateField *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_OffsetMutablePtr(MR_UnmentionedTemplates_WithPrivateField *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithPrivateField *)(((MR::UnmentionedTemplates::WithPrivateField *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(const MR_UnmentionedTemplates_WithPrivateField *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithPrivateField *)new MR::UnmentionedTemplates::WithPrivateField(MR::UnmentionedTemplates::WithPrivateField(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithPrivateField(*(MR::UnmentionedTemplates::WithPrivateField *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_WithPrivateField_Destroy(const MR_UnmentionedTemplates_WithPrivateField *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::WithPrivateField *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_WithPrivateField_DestroyArray(const MR_UnmentionedTemplates_WithPrivateField *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::WithPrivateField *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithPrivateField *MR_UnmentionedTemplates_WithPrivateField_AssignFromAnother(MR_UnmentionedTemplates_WithPrivateField *_this, const MR_UnmentionedTemplates_WithPrivateField *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithPrivateField *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithPrivateField *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithPrivateField(*(MR::UnmentionedTemplates::WithPrivateField *)_other))
    ));
    ) // MRBINDC_TRY
}

