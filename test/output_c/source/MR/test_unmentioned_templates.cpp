#define MR_C_BUILD_LIBRARY
#include "MR/test_unmentioned_templates.h"

#include <__mrbind_c_details.h>
#include <input/MR/test_unmentioned_templates.h>

#include <cstddef>
#include <memory>
#include <stdexcept>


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

MR_UnmentionedTemplates_Inner_float *MR_UnmentionedTemplates_Inner_float_ConstructFrom(const float *value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_Inner_float *)new MR::UnmentionedTemplates::Inner<float>(MR::UnmentionedTemplates::Inner<float>{
        (value ? *value : static_cast<float>(float{}))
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

MR_UnmentionedTemplates_Inner_char *MR_UnmentionedTemplates_Inner_char_ConstructFrom(const char *value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_Inner_char *)new MR::UnmentionedTemplates::Inner<char>(MR::UnmentionedTemplates::Inner<char>{
        (value ? *value : static_cast<char>(char{}))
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

MR_UnmentionedTemplates_Inner_short *MR_UnmentionedTemplates_Inner_short_ConstructFrom(const short *value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_Inner_short *)new MR::UnmentionedTemplates::Inner<short>(MR::UnmentionedTemplates::Inner<short>{
        (value ? *value : static_cast<short>(short{}))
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

MR_UnmentionedTemplates_Inner_double *MR_UnmentionedTemplates_Inner_double_ConstructFrom(const double *value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_Inner_double *)new MR::UnmentionedTemplates::Inner<double>(MR::UnmentionedTemplates::Inner<double>{
        (value ? *value : static_cast<double>(double{}))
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

MR_UnmentionedTemplates_Base_float *MR_UnmentionedTemplates_Base_float_ConstructFrom(const float *base_value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_Base_float *)new MR::UnmentionedTemplates::Base<float>(MR::UnmentionedTemplates::Base<float>{
        (base_value ? *base_value : static_cast<float>(float{}))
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

const int *MR_UnmentionedTemplates_InMemberPointer_int_Get_value(const MR_UnmentionedTemplates_InMemberPointer_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InMemberPointer<int> *)(_this)).value);
}

void MR_UnmentionedTemplates_InMemberPointer_int_Set_value(MR_UnmentionedTemplates_InMemberPointer_int *_this, int value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InMemberPointer<int> *)(_this)).value = value;
}

int *MR_UnmentionedTemplates_InMemberPointer_int_GetMutable_value(MR_UnmentionedTemplates_InMemberPointer_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InMemberPointer<int> *)(_this)).value);
}

MR_UnmentionedTemplates_InMemberPointer_int *MR_UnmentionedTemplates_InMemberPointer_int_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InMemberPointer_int *)new MR::UnmentionedTemplates::InMemberPointer<int>(MR::UnmentionedTemplates::InMemberPointer<int>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InMemberPointer_int *MR_UnmentionedTemplates_InMemberPointer_int_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InMemberPointer_int *)(new MR::UnmentionedTemplates::InMemberPointer<int>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InMemberPointer_int *MR_UnmentionedTemplates_InMemberPointer_int_ConstructFrom(const int *value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_InMemberPointer_int *)new MR::UnmentionedTemplates::InMemberPointer<int>(MR::UnmentionedTemplates::InMemberPointer<int>{
        (value ? *value : static_cast<int>(int{}))
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_InMemberPointer_int *MR_UnmentionedTemplates_InMemberPointer_int_OffsetPtr(const MR_UnmentionedTemplates_InMemberPointer_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_InMemberPointer_int *)(((const MR::UnmentionedTemplates::InMemberPointer<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InMemberPointer_int *MR_UnmentionedTemplates_InMemberPointer_int_OffsetMutablePtr(MR_UnmentionedTemplates_InMemberPointer_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InMemberPointer_int *)(((MR::UnmentionedTemplates::InMemberPointer<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InMemberPointer_int *MR_UnmentionedTemplates_InMemberPointer_int_ConstructFromAnother(const MR_UnmentionedTemplates_InMemberPointer_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InMemberPointer_int *)new MR::UnmentionedTemplates::InMemberPointer<int>(MR::UnmentionedTemplates::InMemberPointer<int>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InMemberPointer<int>(*(MR::UnmentionedTemplates::InMemberPointer<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InMemberPointer_int_Destroy(const MR_UnmentionedTemplates_InMemberPointer_int *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::InMemberPointer<int> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InMemberPointer_int_DestroyArray(const MR_UnmentionedTemplates_InMemberPointer_int *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::InMemberPointer<int> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InMemberPointer_int *MR_UnmentionedTemplates_InMemberPointer_int_AssignFromAnother(MR_UnmentionedTemplates_InMemberPointer_int *_this, const MR_UnmentionedTemplates_InMemberPointer_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InMemberPointer_int *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InMemberPointer<int> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InMemberPointer<int>(*(MR::UnmentionedTemplates::InMemberPointer<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

const int *MR_UnmentionedTemplates_InUsingCtor_int_Get_value(const MR_UnmentionedTemplates_InUsingCtor_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InUsingCtor<int> *)(_this)).value);
}

void MR_UnmentionedTemplates_InUsingCtor_int_Set_value(MR_UnmentionedTemplates_InUsingCtor_int *_this, int value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingCtor<int> *)(_this)).value = value;
}

int *MR_UnmentionedTemplates_InUsingCtor_int_GetMutable_value(MR_UnmentionedTemplates_InUsingCtor_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingCtor<int> *)(_this)).value);
}

MR_UnmentionedTemplates_InUsingCtor_int *MR_UnmentionedTemplates_InUsingCtor_int_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingCtor_int *)new MR::UnmentionedTemplates::InUsingCtor<int>(MR::UnmentionedTemplates::InUsingCtor<int>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingCtor_int *MR_UnmentionedTemplates_InUsingCtor_int_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingCtor_int *)(new MR::UnmentionedTemplates::InUsingCtor<int>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingCtor_int *MR_UnmentionedTemplates_InUsingCtor_int_ConstructFrom(const int *value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_InUsingCtor_int *)new MR::UnmentionedTemplates::InUsingCtor<int>(MR::UnmentionedTemplates::InUsingCtor<int>{
        (value ? *value : static_cast<int>(int{}))
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_InUsingCtor_int *MR_UnmentionedTemplates_InUsingCtor_int_OffsetPtr(const MR_UnmentionedTemplates_InUsingCtor_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_InUsingCtor_int *)(((const MR::UnmentionedTemplates::InUsingCtor<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingCtor_int *MR_UnmentionedTemplates_InUsingCtor_int_OffsetMutablePtr(MR_UnmentionedTemplates_InUsingCtor_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingCtor_int *)(((MR::UnmentionedTemplates::InUsingCtor<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingCtor_int *MR_UnmentionedTemplates_InUsingCtor_int_ConstructFromAnother(const MR_UnmentionedTemplates_InUsingCtor_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingCtor_int *)new MR::UnmentionedTemplates::InUsingCtor<int>(MR::UnmentionedTemplates::InUsingCtor<int>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingCtor<int>(*(MR::UnmentionedTemplates::InUsingCtor<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InUsingCtor_int_Destroy(const MR_UnmentionedTemplates_InUsingCtor_int *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::InUsingCtor<int> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InUsingCtor_int_DestroyArray(const MR_UnmentionedTemplates_InUsingCtor_int *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::InUsingCtor<int> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingCtor_int *MR_UnmentionedTemplates_InUsingCtor_int_AssignFromAnother(MR_UnmentionedTemplates_InUsingCtor_int *_this, const MR_UnmentionedTemplates_InUsingCtor_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingCtor_int *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingCtor<int> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingCtor<int>(*(MR::UnmentionedTemplates::InUsingCtor<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

const int *MR_UnmentionedTemplates_InUsingMethod_int_Get_value(const MR_UnmentionedTemplates_InUsingMethod_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InUsingMethod<int> *)(_this)).value);
}

void MR_UnmentionedTemplates_InUsingMethod_int_Set_value(MR_UnmentionedTemplates_InUsingMethod_int *_this, int value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingMethod<int> *)(_this)).value = value;
}

int *MR_UnmentionedTemplates_InUsingMethod_int_GetMutable_value(MR_UnmentionedTemplates_InUsingMethod_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingMethod<int> *)(_this)).value);
}

MR_UnmentionedTemplates_InUsingMethod_int *MR_UnmentionedTemplates_InUsingMethod_int_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingMethod_int *)new MR::UnmentionedTemplates::InUsingMethod<int>(MR::UnmentionedTemplates::InUsingMethod<int>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingMethod_int *MR_UnmentionedTemplates_InUsingMethod_int_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingMethod_int *)(new MR::UnmentionedTemplates::InUsingMethod<int>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingMethod_int *MR_UnmentionedTemplates_InUsingMethod_int_ConstructFrom(const int *value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_InUsingMethod_int *)new MR::UnmentionedTemplates::InUsingMethod<int>(MR::UnmentionedTemplates::InUsingMethod<int>{
        (value ? *value : static_cast<int>(int{}))
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_InUsingMethod_int *MR_UnmentionedTemplates_InUsingMethod_int_OffsetPtr(const MR_UnmentionedTemplates_InUsingMethod_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_InUsingMethod_int *)(((const MR::UnmentionedTemplates::InUsingMethod<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingMethod_int *MR_UnmentionedTemplates_InUsingMethod_int_OffsetMutablePtr(MR_UnmentionedTemplates_InUsingMethod_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingMethod_int *)(((MR::UnmentionedTemplates::InUsingMethod<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingMethod_int *MR_UnmentionedTemplates_InUsingMethod_int_ConstructFromAnother(const MR_UnmentionedTemplates_InUsingMethod_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingMethod_int *)new MR::UnmentionedTemplates::InUsingMethod<int>(MR::UnmentionedTemplates::InUsingMethod<int>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingMethod<int>(*(MR::UnmentionedTemplates::InUsingMethod<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InUsingMethod_int_Destroy(const MR_UnmentionedTemplates_InUsingMethod_int *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::InUsingMethod<int> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InUsingMethod_int_DestroyArray(const MR_UnmentionedTemplates_InUsingMethod_int *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::InUsingMethod<int> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingMethod_int *MR_UnmentionedTemplates_InUsingMethod_int_AssignFromAnother(MR_UnmentionedTemplates_InUsingMethod_int *_this, const MR_UnmentionedTemplates_InUsingMethod_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingMethod_int *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingMethod<int> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingMethod<int>(*(MR::UnmentionedTemplates::InUsingMethod<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

const int *MR_UnmentionedTemplates_InUsingField_int_Get_value(const MR_UnmentionedTemplates_InUsingField_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InUsingField<int> *)(_this)).value);
}

void MR_UnmentionedTemplates_InUsingField_int_Set_value(MR_UnmentionedTemplates_InUsingField_int *_this, int value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingField<int> *)(_this)).value = value;
}

int *MR_UnmentionedTemplates_InUsingField_int_GetMutable_value(MR_UnmentionedTemplates_InUsingField_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingField<int> *)(_this)).value);
}

MR_UnmentionedTemplates_InUsingField_int *MR_UnmentionedTemplates_InUsingField_int_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingField_int *)new MR::UnmentionedTemplates::InUsingField<int>(MR::UnmentionedTemplates::InUsingField<int>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingField_int *MR_UnmentionedTemplates_InUsingField_int_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingField_int *)(new MR::UnmentionedTemplates::InUsingField<int>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingField_int *MR_UnmentionedTemplates_InUsingField_int_ConstructFrom(const int *value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_InUsingField_int *)new MR::UnmentionedTemplates::InUsingField<int>(MR::UnmentionedTemplates::InUsingField<int>{
        (value ? *value : static_cast<int>(int{}))
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_InUsingField_int *MR_UnmentionedTemplates_InUsingField_int_OffsetPtr(const MR_UnmentionedTemplates_InUsingField_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_InUsingField_int *)(((const MR::UnmentionedTemplates::InUsingField<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingField_int *MR_UnmentionedTemplates_InUsingField_int_OffsetMutablePtr(MR_UnmentionedTemplates_InUsingField_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingField_int *)(((MR::UnmentionedTemplates::InUsingField<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingField_int *MR_UnmentionedTemplates_InUsingField_int_ConstructFromAnother(const MR_UnmentionedTemplates_InUsingField_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingField_int *)new MR::UnmentionedTemplates::InUsingField<int>(MR::UnmentionedTemplates::InUsingField<int>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingField<int>(*(MR::UnmentionedTemplates::InUsingField<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InUsingField_int_Destroy(const MR_UnmentionedTemplates_InUsingField_int *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::InUsingField<int> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InUsingField_int_DestroyArray(const MR_UnmentionedTemplates_InUsingField_int *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::InUsingField<int> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingField_int *MR_UnmentionedTemplates_InUsingField_int_AssignFromAnother(MR_UnmentionedTemplates_InUsingField_int *_this, const MR_UnmentionedTemplates_InUsingField_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingField_int *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingField<int> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingField<int>(*(MR::UnmentionedTemplates::InUsingField<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

const int *MR_UnmentionedTemplates_InUsingStaticVar_int_Get_value(const MR_UnmentionedTemplates_InUsingStaticVar_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::InUsingStaticVar<int> *)(_this)).value);
}

void MR_UnmentionedTemplates_InUsingStaticVar_int_Set_value(MR_UnmentionedTemplates_InUsingStaticVar_int *_this, int value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingStaticVar<int> *)(_this)).value = value;
}

int *MR_UnmentionedTemplates_InUsingStaticVar_int_GetMutable_value(MR_UnmentionedTemplates_InUsingStaticVar_int *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingStaticVar<int> *)(_this)).value);
}

MR_UnmentionedTemplates_InUsingStaticVar_int *MR_UnmentionedTemplates_InUsingStaticVar_int_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingStaticVar_int *)new MR::UnmentionedTemplates::InUsingStaticVar<int>(MR::UnmentionedTemplates::InUsingStaticVar<int>());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingStaticVar_int *MR_UnmentionedTemplates_InUsingStaticVar_int_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingStaticVar_int *)(new MR::UnmentionedTemplates::InUsingStaticVar<int>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingStaticVar_int *MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFrom(const int *value)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace UnmentionedTemplates;
    return (MR_UnmentionedTemplates_InUsingStaticVar_int *)new MR::UnmentionedTemplates::InUsingStaticVar<int>(MR::UnmentionedTemplates::InUsingStaticVar<int>{
        (value ? *value : static_cast<int>(int{}))
    });
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_InUsingStaticVar_int *MR_UnmentionedTemplates_InUsingStaticVar_int_OffsetPtr(const MR_UnmentionedTemplates_InUsingStaticVar_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_InUsingStaticVar_int *)(((const MR::UnmentionedTemplates::InUsingStaticVar<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingStaticVar_int *MR_UnmentionedTemplates_InUsingStaticVar_int_OffsetMutablePtr(MR_UnmentionedTemplates_InUsingStaticVar_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingStaticVar_int *)(((MR::UnmentionedTemplates::InUsingStaticVar<int> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingStaticVar_int *MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFromAnother(const MR_UnmentionedTemplates_InUsingStaticVar_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingStaticVar_int *)new MR::UnmentionedTemplates::InUsingStaticVar<int>(MR::UnmentionedTemplates::InUsingStaticVar<int>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingStaticVar<int>(*(MR::UnmentionedTemplates::InUsingStaticVar<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InUsingStaticVar_int_Destroy(const MR_UnmentionedTemplates_InUsingStaticVar_int *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::InUsingStaticVar<int> *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_InUsingStaticVar_int_DestroyArray(const MR_UnmentionedTemplates_InUsingStaticVar_int *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::InUsingStaticVar<int> *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingStaticVar_int *MR_UnmentionedTemplates_InUsingStaticVar_int_AssignFromAnother(MR_UnmentionedTemplates_InUsingStaticVar_int *_this, const MR_UnmentionedTemplates_InUsingStaticVar_int *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_InUsingStaticVar_int *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::InUsingStaticVar<int> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::InUsingStaticVar<int>(*(MR::UnmentionedTemplates::InUsingStaticVar<int> *)_other))
    ));
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_InUsingField_int *const *MR_UnmentionedTemplates_WithUsingDecls_Get_field(const MR_UnmentionedTemplates_WithUsingDecls *_this)
{
    return (MR_UnmentionedTemplates_InUsingField_int *const *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::UnmentionedTemplates::WithUsingDecls *)(_this)).field);
}

void MR_UnmentionedTemplates_WithUsingDecls_Set_field(MR_UnmentionedTemplates_WithUsingDecls *_this, MR_UnmentionedTemplates_InUsingField_int *value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithUsingDecls *)(_this)).field = ((MR::UnmentionedTemplates::InUsingField<int> *)value);
}

MR_UnmentionedTemplates_InUsingField_int **MR_UnmentionedTemplates_WithUsingDecls_GetMutable_field(MR_UnmentionedTemplates_WithUsingDecls *_this)
{
    return (MR_UnmentionedTemplates_InUsingField_int **)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithUsingDecls *)(_this)).field);
}

MR_UnmentionedTemplates_InUsingStaticVar_int *const *MR_UnmentionedTemplates_WithUsingDecls_Get_static_var(void)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int *const *)std::addressof(MR::UnmentionedTemplates::WithUsingDecls::static_var);
}

void MR_UnmentionedTemplates_WithUsingDecls_Set_static_var(MR_UnmentionedTemplates_InUsingStaticVar_int *value)
{
    MR::UnmentionedTemplates::WithUsingDecls::static_var = ((MR::UnmentionedTemplates::InUsingStaticVar<int> *)value);
}

MR_UnmentionedTemplates_InUsingStaticVar_int **MR_UnmentionedTemplates_WithUsingDecls_GetMutable_static_var(void)
{
    return (MR_UnmentionedTemplates_InUsingStaticVar_int **)std::addressof(MR::UnmentionedTemplates::WithUsingDecls::static_var);
}

MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(const MR_UnmentionedTemplates_WithUsingDecls *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithUsingDecls *)new MR::UnmentionedTemplates::WithUsingDecls(MR::UnmentionedTemplates::WithUsingDecls(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithUsingDecls(*(MR::UnmentionedTemplates::WithUsingDecls *)_other))
    ));
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_OffsetPtr(const MR_UnmentionedTemplates_WithUsingDecls *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_WithUsingDecls *)(((const MR::UnmentionedTemplates::WithUsingDecls *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_OffsetMutablePtr(MR_UnmentionedTemplates_WithUsingDecls *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithUsingDecls *)(((MR::UnmentionedTemplates::WithUsingDecls *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_Construct(MR_UnmentionedTemplates_InUsingCtor_int *_1)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithUsingDecls *)new MR::UnmentionedTemplates::WithUsingDecls(MR::UnmentionedTemplates::WithUsingDecls(
        ((MR::UnmentionedTemplates::InUsingCtor<int> *)_1)
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_WithUsingDecls_Destroy(const MR_UnmentionedTemplates_WithUsingDecls *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::WithUsingDecls *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_WithUsingDecls_DestroyArray(const MR_UnmentionedTemplates_WithUsingDecls *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::WithUsingDecls *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithUsingDecls *MR_UnmentionedTemplates_WithUsingDecls_AssignFromAnother(MR_UnmentionedTemplates_WithUsingDecls *_this, const MR_UnmentionedTemplates_WithUsingDecls *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithUsingDecls *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithUsingDecls *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithUsingDecls(*(MR::UnmentionedTemplates::WithUsingDecls *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_WithUsingDecls_imported(MR_UnmentionedTemplates_WithUsingDecls *_this, MR_UnmentionedTemplates_InUsingMethod_int *_1)
{
    MRBINDC_TRY(
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithUsingDecls *)(_this)).imported(
        ((MR::UnmentionedTemplates::InUsingMethod<int> *)_1)
    );
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithSkippedBase *)new MR::UnmentionedTemplates::WithSkippedBase(MR::UnmentionedTemplates::WithSkippedBase());
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithSkippedBase *)(new MR::UnmentionedTemplates::WithSkippedBase[num_elems]{});
    ) // MRBINDC_TRY
}

const MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_OffsetPtr(const MR_UnmentionedTemplates_WithSkippedBase *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_UnmentionedTemplates_WithSkippedBase *)(((const MR::UnmentionedTemplates::WithSkippedBase *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_OffsetMutablePtr(MR_UnmentionedTemplates_WithSkippedBase *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithSkippedBase *)(((MR::UnmentionedTemplates::WithSkippedBase *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(const MR_UnmentionedTemplates_WithSkippedBase *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithSkippedBase *)new MR::UnmentionedTemplates::WithSkippedBase(MR::UnmentionedTemplates::WithSkippedBase(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithSkippedBase(*(MR::UnmentionedTemplates::WithSkippedBase *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_WithSkippedBase_Destroy(const MR_UnmentionedTemplates_WithSkippedBase *_this)
{
    MRBINDC_TRY(
    delete ((const MR::UnmentionedTemplates::WithSkippedBase *)_this);
    ) // MRBINDC_TRY
}

void MR_UnmentionedTemplates_WithSkippedBase_DestroyArray(const MR_UnmentionedTemplates_WithSkippedBase *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::UnmentionedTemplates::WithSkippedBase *)_this);
    ) // MRBINDC_TRY
}

MR_UnmentionedTemplates_WithSkippedBase *MR_UnmentionedTemplates_WithSkippedBase_AssignFromAnother(MR_UnmentionedTemplates_WithSkippedBase *_this, const MR_UnmentionedTemplates_WithSkippedBase *_other)
{
    MRBINDC_TRY(
    return (MR_UnmentionedTemplates_WithSkippedBase *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::UnmentionedTemplates::WithSkippedBase *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::UnmentionedTemplates::WithSkippedBase(*(MR::UnmentionedTemplates::WithSkippedBase *)_other))
    ));
    ) // MRBINDC_TRY
}

