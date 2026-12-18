#define MR_C_BUILD_LIBRARY
#define MR_C_DISABLE_CONVENIENCE_INCLUDES
#include "MR/test_aggregates.h"

#include <__mrbind_c_details.h>
#include <input/MR/test_aggregates.h>

#include <cstddef>
#include <cstdint>
#include <memory>
#include <stdexcept>
#include <string>


const int32_t *MR_Aggregates_A_Get_x(const MR_Aggregates_A *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::A *)(_this)).x);
}

void MR_Aggregates_A_Set_x(MR_Aggregates_A *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::A *)(_this)).x = value;
}

int32_t *MR_Aggregates_A_GetMutable_x(MR_Aggregates_A *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::A *)(_this)).x);
}

const MR_C_std_string *MR_Aggregates_A_Get_y(const MR_Aggregates_A *_this)
{
    return (const MR_C_std_string *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::A *)(_this)).y);
}

void MR_Aggregates_A_Set_y(MR_Aggregates_A *_this, const char *value, const char *value_end)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::A *)(_this)).y = ((value ? void() : MRBINDC_THROW("Parameter `value` can not be null.", void)), (value_end ? std::string(value, std::size_t(value_end - value)) : std::string(value)));
}

MR_C_std_string *MR_Aggregates_A_GetMutable_y(MR_Aggregates_A *_this)
{
    return (MR_C_std_string *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::A *)(_this)).y);
}

MR_Aggregates_A *MR_Aggregates_A_DefaultConstruct(void)
{
    return (MR_Aggregates_A *)new MR::Aggregates::A(MR::Aggregates::A());
}

MR_Aggregates_A *MR_Aggregates_A_DefaultConstructArray(size_t num_elems)
{
    return (MR_Aggregates_A *)(new MR::Aggregates::A[num_elems]{});
}

MR_Aggregates_A *MR_Aggregates_A_ConstructFrom(int32_t x, const char *y, const char *y_end)
{
    return (MR_Aggregates_A *)new MR::Aggregates::A(MR::Aggregates::A{
        x,
        ((y ? void() : MRBINDC_THROW("Parameter `y` can not be null.", void)), (y_end ? std::string(y, std::size_t(y_end - y)) : std::string(y)))
    });
}

const MR_Aggregates_A *MR_Aggregates_A_OffsetPtr(const MR_Aggregates_A *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_A *)(((const MR::Aggregates::A *)ptr) + i);
}

MR_Aggregates_A *MR_Aggregates_A_OffsetMutablePtr(MR_Aggregates_A *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_A *)(((MR::Aggregates::A *)ptr) + i);
}

MR_Aggregates_A *MR_Aggregates_A_ConstructFromAnother(MR_C_PassBy _other_pass_by, MR_Aggregates_A *_other)
{
    MRBINDC_CLASSARG_GUARD(_other, MR::Aggregates::A);
    return (MR_Aggregates_A *)new MR::Aggregates::A(MR::Aggregates::A(
        (MRBINDC_CLASSARG_DEF_CTOR(_other, MR::Aggregates::A) MRBINDC_CLASSARG_COPY(_other, (MR::Aggregates::A), MR::Aggregates::A) MRBINDC_CLASSARG_MOVE(_other, (MR::Aggregates::A), MR::Aggregates::A) MRBINDC_CLASSARG_NO_DEF_ARG(_other, MR_C_PassBy_DefaultArgument, MR::Aggregates::A) MRBINDC_CLASSARG_NO_DEF_ARG(_other, MR_C_PassBy_NoObject, MR::Aggregates::A) MRBINDC_CLASSARG_END(_other, MR::Aggregates::A))
    ));
}

void MR_Aggregates_A_Destroy(const MR_Aggregates_A *_this)
{
    delete ((const MR::Aggregates::A *)_this);
}

void MR_Aggregates_A_DestroyArray(const MR_Aggregates_A *_this)
{
    delete[] ((const MR::Aggregates::A *)_this);
}

MR_Aggregates_A *MR_Aggregates_A_AssignFromAnother(MR_Aggregates_A *_this, MR_C_PassBy _other_pass_by, MR_Aggregates_A *_other)
{
    MRBINDC_CLASSARG_GUARD(_other, MR::Aggregates::A);
    return (MR_Aggregates_A *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::A *)(_this)).operator=(
        (MRBINDC_CLASSARG_DEF_CTOR(_other, MR::Aggregates::A) MRBINDC_CLASSARG_COPY(_other, (MR::Aggregates::A), MR::Aggregates::A) MRBINDC_CLASSARG_MOVE(_other, (MR::Aggregates::A), MR::Aggregates::A) MRBINDC_CLASSARG_NO_DEF_ARG(_other, MR_C_PassBy_DefaultArgument, MR::Aggregates::A) MRBINDC_CLASSARG_NO_DEF_ARG(_other, MR_C_PassBy_NoObject, MR::Aggregates::A) MRBINDC_CLASSARG_END(_other, MR::Aggregates::A))
    ));
}

MR_Aggregates_B *MR_Aggregates_B_DefaultConstruct(void)
{
    return (MR_Aggregates_B *)new MR::Aggregates::B(MR::Aggregates::B());
}

MR_Aggregates_B *MR_Aggregates_B_DefaultConstructArray(size_t num_elems)
{
    return (MR_Aggregates_B *)(new MR::Aggregates::B[num_elems]{});
}

const MR_Aggregates_B *MR_Aggregates_B_OffsetPtr(const MR_Aggregates_B *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_B *)(((const MR::Aggregates::B *)ptr) + i);
}

MR_Aggregates_B *MR_Aggregates_B_OffsetMutablePtr(MR_Aggregates_B *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_B *)(((MR::Aggregates::B *)ptr) + i);
}

MR_Aggregates_B *MR_Aggregates_B_ConstructFromAnother(const MR_Aggregates_B *_other)
{
    return (MR_Aggregates_B *)new MR::Aggregates::B(MR::Aggregates::B(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::B(*(MR::Aggregates::B *)_other))
    ));
}

void MR_Aggregates_B_Destroy(const MR_Aggregates_B *_this)
{
    delete ((const MR::Aggregates::B *)_this);
}

void MR_Aggregates_B_DestroyArray(const MR_Aggregates_B *_this)
{
    delete[] ((const MR::Aggregates::B *)_this);
}

MR_Aggregates_B *MR_Aggregates_B_AssignFromAnother(MR_Aggregates_B *_this, const MR_Aggregates_B *_other)
{
    return (MR_Aggregates_B *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::B *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::B(*(MR::Aggregates::B *)_other))
    ));
}

MR_Aggregates_NonDefaultConstructible *MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(const MR_Aggregates_NonDefaultConstructible *_other)
{
    return (MR_Aggregates_NonDefaultConstructible *)new MR::Aggregates::NonDefaultConstructible(MR::Aggregates::NonDefaultConstructible(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::NonDefaultConstructible(*(MR::Aggregates::NonDefaultConstructible *)_other))
    ));
}

const MR_Aggregates_NonDefaultConstructible *MR_Aggregates_NonDefaultConstructible_OffsetPtr(const MR_Aggregates_NonDefaultConstructible *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_NonDefaultConstructible *)(((const MR::Aggregates::NonDefaultConstructible *)ptr) + i);
}

MR_Aggregates_NonDefaultConstructible *MR_Aggregates_NonDefaultConstructible_OffsetMutablePtr(MR_Aggregates_NonDefaultConstructible *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_NonDefaultConstructible *)(((MR::Aggregates::NonDefaultConstructible *)ptr) + i);
}

void MR_Aggregates_NonDefaultConstructible_Destroy(const MR_Aggregates_NonDefaultConstructible *_this)
{
    delete ((const MR::Aggregates::NonDefaultConstructible *)_this);
}

void MR_Aggregates_NonDefaultConstructible_DestroyArray(const MR_Aggregates_NonDefaultConstructible *_this)
{
    delete[] ((const MR::Aggregates::NonDefaultConstructible *)_this);
}

MR_Aggregates_NonDefaultConstructible *MR_Aggregates_NonDefaultConstructible_AssignFromAnother(MR_Aggregates_NonDefaultConstructible *_this, const MR_Aggregates_NonDefaultConstructible *_other)
{
    return (MR_Aggregates_NonDefaultConstructible *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::NonDefaultConstructible *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::NonDefaultConstructible(*(MR::Aggregates::NonDefaultConstructible *)_other))
    ));
}

const int32_t *MR_Aggregates_C_Get_a(const MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::C *)(_this)).a);
}

void MR_Aggregates_C_Set_a(MR_Aggregates_C *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).a = value;
}

int32_t *MR_Aggregates_C_GetMutable_a(MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).a);
}

const int32_t *MR_Aggregates_C_Get_b(const MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::C *)(_this)).b);
}

void MR_Aggregates_C_Set_b(MR_Aggregates_C *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).b = value;
}

int32_t *MR_Aggregates_C_GetMutable_b(MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).b);
}

const int32_t *MR_Aggregates_C_Get_c(const MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::C *)(_this)).c);
}

void MR_Aggregates_C_Set_c(MR_Aggregates_C *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).c = value;
}

int32_t *MR_Aggregates_C_GetMutable_c(MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).c);
}

const int32_t *MR_Aggregates_C_Get_d(const MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::C *)(_this)).d);
}

void MR_Aggregates_C_Set_d(MR_Aggregates_C *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).d = value;
}

int32_t *MR_Aggregates_C_GetMutable_d(MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).d);
}

const int32_t *MR_Aggregates_C_Get_e(const MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::C *)(_this)).e);
}

void MR_Aggregates_C_Set_e(MR_Aggregates_C *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).e = value;
}

int32_t *MR_Aggregates_C_GetMutable_e(MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).e);
}

const int32_t *MR_Aggregates_C_Get_f(const MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::C *)(_this)).f);
}

void MR_Aggregates_C_Set_f(MR_Aggregates_C *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).f = value;
}

int32_t *MR_Aggregates_C_GetMutable_f(MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).f);
}

const int32_t *MR_Aggregates_C_Get_g(const MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::C *)(_this)).g);
}

void MR_Aggregates_C_Set_g(MR_Aggregates_C *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).g = value;
}

int32_t *MR_Aggregates_C_GetMutable_g(MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).g);
}

const int32_t *MR_Aggregates_C_Get_h(const MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::C *)(_this)).h);
}

void MR_Aggregates_C_Set_h(MR_Aggregates_C *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).h = value;
}

int32_t *MR_Aggregates_C_GetMutable_h(MR_Aggregates_C *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).h);
}

MR_Aggregates_C *MR_Aggregates_C_DefaultConstruct(void)
{
    return (MR_Aggregates_C *)new MR::Aggregates::C(MR::Aggregates::C());
}

MR_Aggregates_C *MR_Aggregates_C_DefaultConstructArray(size_t num_elems)
{
    return (MR_Aggregates_C *)(new MR::Aggregates::C[num_elems]{});
}

MR_Aggregates_C *MR_Aggregates_C_ConstructFrom(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f, int32_t g, int32_t h)
{
    return (MR_Aggregates_C *)new MR::Aggregates::C(MR::Aggregates::C{
        a,
        b,
        c,
        d,
        e,
        f,
        g,
        h
    });
}

const MR_Aggregates_C *MR_Aggregates_C_OffsetPtr(const MR_Aggregates_C *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_C *)(((const MR::Aggregates::C *)ptr) + i);
}

MR_Aggregates_C *MR_Aggregates_C_OffsetMutablePtr(MR_Aggregates_C *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_C *)(((MR::Aggregates::C *)ptr) + i);
}

MR_Aggregates_C *MR_Aggregates_C_ConstructFromAnother(const MR_Aggregates_C *_other)
{
    return (MR_Aggregates_C *)new MR::Aggregates::C(MR::Aggregates::C(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::C(*(MR::Aggregates::C *)_other))
    ));
}

void MR_Aggregates_C_Destroy(const MR_Aggregates_C *_this)
{
    delete ((const MR::Aggregates::C *)_this);
}

void MR_Aggregates_C_DestroyArray(const MR_Aggregates_C *_this)
{
    delete[] ((const MR::Aggregates::C *)_this);
}

MR_Aggregates_C *MR_Aggregates_C_AssignFromAnother(MR_Aggregates_C *_this, const MR_Aggregates_C *_other)
{
    return (MR_Aggregates_C *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::C *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::C(*(MR::Aggregates::C *)_other))
    ));
}

const int32_t *MR_Aggregates_D_Get_a(const MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::D *)(_this)).a);
}

void MR_Aggregates_D_Set_a(MR_Aggregates_D *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).a = value;
}

int32_t *MR_Aggregates_D_GetMutable_a(MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).a);
}

const int32_t *MR_Aggregates_D_Get_b(const MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::D *)(_this)).b);
}

void MR_Aggregates_D_Set_b(MR_Aggregates_D *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).b = value;
}

int32_t *MR_Aggregates_D_GetMutable_b(MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).b);
}

const int32_t *MR_Aggregates_D_Get_c(const MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::D *)(_this)).c);
}

void MR_Aggregates_D_Set_c(MR_Aggregates_D *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).c = value;
}

int32_t *MR_Aggregates_D_GetMutable_c(MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).c);
}

const int32_t *MR_Aggregates_D_Get_d(const MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::D *)(_this)).d);
}

void MR_Aggregates_D_Set_d(MR_Aggregates_D *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).d = value;
}

int32_t *MR_Aggregates_D_GetMutable_d(MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).d);
}

const int32_t *MR_Aggregates_D_Get_e(const MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::D *)(_this)).e);
}

void MR_Aggregates_D_Set_e(MR_Aggregates_D *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).e = value;
}

int32_t *MR_Aggregates_D_GetMutable_e(MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).e);
}

const int32_t *MR_Aggregates_D_Get_f(const MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::D *)(_this)).f);
}

void MR_Aggregates_D_Set_f(MR_Aggregates_D *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).f = value;
}

int32_t *MR_Aggregates_D_GetMutable_f(MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).f);
}

const int32_t *MR_Aggregates_D_Get_g(const MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::D *)(_this)).g);
}

void MR_Aggregates_D_Set_g(MR_Aggregates_D *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).g = value;
}

int32_t *MR_Aggregates_D_GetMutable_g(MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).g);
}

const int32_t *MR_Aggregates_D_Get_h(const MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::D *)(_this)).h);
}

void MR_Aggregates_D_Set_h(MR_Aggregates_D *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).h = value;
}

int32_t *MR_Aggregates_D_GetMutable_h(MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).h);
}

const int32_t *MR_Aggregates_D_Get_i(const MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::D *)(_this)).i);
}

void MR_Aggregates_D_Set_i(MR_Aggregates_D *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).i = value;
}

int32_t *MR_Aggregates_D_GetMutable_i(MR_Aggregates_D *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).i);
}

MR_Aggregates_D *MR_Aggregates_D_DefaultConstruct(void)
{
    return (MR_Aggregates_D *)new MR::Aggregates::D(MR::Aggregates::D());
}

MR_Aggregates_D *MR_Aggregates_D_DefaultConstructArray(size_t num_elems)
{
    return (MR_Aggregates_D *)(new MR::Aggregates::D[num_elems]{});
}

const MR_Aggregates_D *MR_Aggregates_D_OffsetPtr(const MR_Aggregates_D *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_D *)(((const MR::Aggregates::D *)ptr) + i);
}

MR_Aggregates_D *MR_Aggregates_D_OffsetMutablePtr(MR_Aggregates_D *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_D *)(((MR::Aggregates::D *)ptr) + i);
}

MR_Aggregates_D *MR_Aggregates_D_ConstructFromAnother(const MR_Aggregates_D *_other)
{
    return (MR_Aggregates_D *)new MR::Aggregates::D(MR::Aggregates::D(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::D(*(MR::Aggregates::D *)_other))
    ));
}

void MR_Aggregates_D_Destroy(const MR_Aggregates_D *_this)
{
    delete ((const MR::Aggregates::D *)_this);
}

void MR_Aggregates_D_DestroyArray(const MR_Aggregates_D *_this)
{
    delete[] ((const MR::Aggregates::D *)_this);
}

MR_Aggregates_D *MR_Aggregates_D_AssignFromAnother(MR_Aggregates_D *_this, const MR_Aggregates_D *_other)
{
    return (MR_Aggregates_D *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::D *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::D(*(MR::Aggregates::D *)_other))
    ));
}

const int32_t *MR_Aggregates_E_Get_a(const MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).a);
}

void MR_Aggregates_E_Set_a(MR_Aggregates_E *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).a = value;
}

int32_t *MR_Aggregates_E_GetMutable_a(MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).a);
}

const int32_t *MR_Aggregates_E_Get_b(const MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).b);
}

void MR_Aggregates_E_Set_b(MR_Aggregates_E *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).b = value;
}

int32_t *MR_Aggregates_E_GetMutable_b(MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).b);
}

const int32_t *MR_Aggregates_E_Get_c(const MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).c);
}

void MR_Aggregates_E_Set_c(MR_Aggregates_E *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).c = value;
}

int32_t *MR_Aggregates_E_GetMutable_c(MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).c);
}

const int32_t *MR_Aggregates_E_Get_d(const MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).d);
}

void MR_Aggregates_E_Set_d(MR_Aggregates_E *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).d = value;
}

int32_t *MR_Aggregates_E_GetMutable_d(MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).d);
}

const int32_t *MR_Aggregates_E_Get_e(const MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).e);
}

void MR_Aggregates_E_Set_e(MR_Aggregates_E *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).e = value;
}

int32_t *MR_Aggregates_E_GetMutable_e(MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).e);
}

const int32_t *MR_Aggregates_E_Get_f(const MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).f);
}

void MR_Aggregates_E_Set_f(MR_Aggregates_E *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).f = value;
}

int32_t *MR_Aggregates_E_GetMutable_f(MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).f);
}

const int32_t *MR_Aggregates_E_Get_g(const MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).g);
}

void MR_Aggregates_E_Set_g(MR_Aggregates_E *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).g = value;
}

int32_t *MR_Aggregates_E_GetMutable_g(MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).g);
}

const int32_t *MR_Aggregates_E_Get_h(const MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).h);
}

void MR_Aggregates_E_Set_h(MR_Aggregates_E *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).h = value;
}

int32_t *MR_Aggregates_E_GetMutable_h(MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).h);
}

const int32_t *MR_Aggregates_E_Get_i(const MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).i);
}

void MR_Aggregates_E_Set_i(MR_Aggregates_E *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).i = value;
}

int32_t *MR_Aggregates_E_GetMutable_i(MR_Aggregates_E *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).i);
}

const MR_Aggregates_NonDefaultConstructible *MR_Aggregates_E_Get_j(const MR_Aggregates_E *_this)
{
    return (const MR_Aggregates_NonDefaultConstructible *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::E *)(_this)).j);
}

void MR_Aggregates_E_Set_j(MR_Aggregates_E *_this, const MR_Aggregates_NonDefaultConstructible *value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).j = ((value ? void() : MRBINDC_THROW("Parameter `value` can not be null.", void)), MR::Aggregates::NonDefaultConstructible(*(MR::Aggregates::NonDefaultConstructible *)value));
}

MR_Aggregates_NonDefaultConstructible *MR_Aggregates_E_GetMutable_j(MR_Aggregates_E *_this)
{
    return (MR_Aggregates_NonDefaultConstructible *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).j);
}

MR_Aggregates_E *MR_Aggregates_E_ConstructFromAnother(const MR_Aggregates_E *_other)
{
    return (MR_Aggregates_E *)new MR::Aggregates::E(MR::Aggregates::E(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::E(*(MR::Aggregates::E *)_other))
    ));
}

MR_Aggregates_E *MR_Aggregates_E_ConstructFrom(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f, int32_t g, int32_t h, int32_t i, const MR_Aggregates_NonDefaultConstructible *j)
{
    return (MR_Aggregates_E *)new MR::Aggregates::E(MR::Aggregates::E{
        a,
        b,
        c,
        d,
        e,
        f,
        g,
        h,
        i,
        ((j ? void() : MRBINDC_THROW("Parameter `j` can not be null.", void)), MR::Aggregates::NonDefaultConstructible(*(MR::Aggregates::NonDefaultConstructible *)j))
    });
}

const MR_Aggregates_E *MR_Aggregates_E_OffsetPtr(const MR_Aggregates_E *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_E *)(((const MR::Aggregates::E *)ptr) + i);
}

MR_Aggregates_E *MR_Aggregates_E_OffsetMutablePtr(MR_Aggregates_E *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_E *)(((MR::Aggregates::E *)ptr) + i);
}

void MR_Aggregates_E_Destroy(const MR_Aggregates_E *_this)
{
    delete ((const MR::Aggregates::E *)_this);
}

void MR_Aggregates_E_DestroyArray(const MR_Aggregates_E *_this)
{
    delete[] ((const MR::Aggregates::E *)_this);
}

MR_Aggregates_E *MR_Aggregates_E_AssignFromAnother(MR_Aggregates_E *_this, const MR_Aggregates_E *_other)
{
    return (MR_Aggregates_E *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::E *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::E(*(MR::Aggregates::E *)_other))
    ));
}

const int32_t *MR_Aggregates_F_Get_a(const MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::F *)(_this)).a);
}

void MR_Aggregates_F_Set_a(MR_Aggregates_F *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).a = value;
}

int32_t *MR_Aggregates_F_GetMutable_a(MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).a);
}

const int32_t *MR_Aggregates_F_Get_b(const MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::F *)(_this)).b);
}

void MR_Aggregates_F_Set_b(MR_Aggregates_F *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).b = value;
}

int32_t *MR_Aggregates_F_GetMutable_b(MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).b);
}

const float *MR_Aggregates_F_Get_c(const MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::F *)(_this)).c);
}

void MR_Aggregates_F_Set_c(MR_Aggregates_F *_this, float value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).c = value;
}

float *MR_Aggregates_F_GetMutable_c(MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).c);
}

const MR_C_std_string *MR_Aggregates_F_Get_d(const MR_Aggregates_F *_this)
{
    return (const MR_C_std_string *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::F *)(_this)).d);
}

void MR_Aggregates_F_Set_d(MR_Aggregates_F *_this, const char *value, const char *value_end)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).d = ((value ? void() : MRBINDC_THROW("Parameter `value` can not be null.", void)), (value_end ? std::string(value, std::size_t(value_end - value)) : std::string(value)));
}

MR_C_std_string *MR_Aggregates_F_GetMutable_d(MR_Aggregates_F *_this)
{
    return (MR_C_std_string *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).d);
}

const MR_Aggregates_Color *MR_Aggregates_F_Get_e(const MR_Aggregates_F *_this)
{
    return (const MR_Aggregates_Color *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::F *)(_this)).e);
}

void MR_Aggregates_F_Set_e(MR_Aggregates_F *_this, MR_Aggregates_Color value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).e = ((MR::Aggregates::Color)value);
}

MR_Aggregates_Color *MR_Aggregates_F_GetMutable_e(MR_Aggregates_F *_this)
{
    return (MR_Aggregates_Color *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).e);
}

const int32_t *MR_Aggregates_F_Get_f(const MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::F *)(_this)).f);
}

void MR_Aggregates_F_Set_f(MR_Aggregates_F *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).f = value;
}

int32_t *MR_Aggregates_F_GetMutable_f(MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).f);
}

const MR_C_std_string *MR_Aggregates_F_Get_g(const MR_Aggregates_F *_this)
{
    return (const MR_C_std_string *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::F *)(_this)).g);
}

void MR_Aggregates_F_Set_g(MR_Aggregates_F *_this, const char *value, const char *value_end)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).g = ((value ? void() : MRBINDC_THROW("Parameter `value` can not be null.", void)), (value_end ? std::string(value, std::size_t(value_end - value)) : std::string(value)));
}

MR_C_std_string *MR_Aggregates_F_GetMutable_g(MR_Aggregates_F *_this)
{
    return (MR_C_std_string *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).g);
}

const int32_t *MR_Aggregates_F_Get_h(const MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::F *)(_this)).h);
}

void MR_Aggregates_F_Set_h(MR_Aggregates_F *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).h = value;
}

int32_t *MR_Aggregates_F_GetMutable_h(MR_Aggregates_F *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).h);
}

MR_Aggregates_F *MR_Aggregates_F_DefaultConstruct(void)
{
    return (MR_Aggregates_F *)new MR::Aggregates::F(MR::Aggregates::F());
}

MR_Aggregates_F *MR_Aggregates_F_DefaultConstructArray(size_t num_elems)
{
    return (MR_Aggregates_F *)(new MR::Aggregates::F[num_elems]{});
}

MR_Aggregates_F *MR_Aggregates_F_ConstructFrom(int32_t a, const int32_t *b, const float *c, const char *d, const char *d_end, const MR_Aggregates_Color *e, const int32_t *f, const char *g, const char *g_end, const int32_t *h)
{
    return (MR_Aggregates_F *)new MR::Aggregates::F(MR::Aggregates::F{
        a,
        (b ? *b : static_cast<int32_t>(2)),
        (c ? *c : static_cast<float>(3.5F)),
        (d ? (d_end ? std::string(d, std::size_t(d_end - d)) : std::string(d)) : std::string("hi")),
        (e ? (MR::Aggregates::Color)(*e) : static_cast<MR::Aggregates::Color>(MR::Aggregates::Color::green)),
        (f ? *f : static_cast<int32_t>(MR::Aggregates::defaultCount)),
        (g ? (g_end ? std::string(g, std::size_t(g_end - g)) : std::string(g)) : std::string(std::string{"x"})),
        (h ? *h : static_cast<int32_t>(int{}))
    });
}

const MR_Aggregates_F *MR_Aggregates_F_OffsetPtr(const MR_Aggregates_F *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_F *)(((const MR::Aggregates::F *)ptr) + i);
}

MR_Aggregates_F *MR_Aggregates_F_OffsetMutablePtr(MR_Aggregates_F *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_F *)(((MR::Aggregates::F *)ptr) + i);
}

MR_Aggregates_F *MR_Aggregates_F_ConstructFromAnother(MR_C_PassBy _other_pass_by, MR_Aggregates_F *_other)
{
    MRBINDC_CLASSARG_GUARD(_other, MR::Aggregates::F);
    return (MR_Aggregates_F *)new MR::Aggregates::F(MR::Aggregates::F(
        (MRBINDC_CLASSARG_DEF_CTOR(_other, MR::Aggregates::F) MRBINDC_CLASSARG_COPY(_other, (MR::Aggregates::F), MR::Aggregates::F) MRBINDC_CLASSARG_MOVE(_other, (MR::Aggregates::F), MR::Aggregates::F) MRBINDC_CLASSARG_NO_DEF_ARG(_other, MR_C_PassBy_DefaultArgument, MR::Aggregates::F) MRBINDC_CLASSARG_NO_DEF_ARG(_other, MR_C_PassBy_NoObject, MR::Aggregates::F) MRBINDC_CLASSARG_END(_other, MR::Aggregates::F))
    ));
}

void MR_Aggregates_F_Destroy(const MR_Aggregates_F *_this)
{
    delete ((const MR::Aggregates::F *)_this);
}

void MR_Aggregates_F_DestroyArray(const MR_Aggregates_F *_this)
{
    delete[] ((const MR::Aggregates::F *)_this);
}

MR_Aggregates_F *MR_Aggregates_F_AssignFromAnother(MR_Aggregates_F *_this, MR_C_PassBy _other_pass_by, MR_Aggregates_F *_other)
{
    MRBINDC_CLASSARG_GUARD(_other, MR::Aggregates::F);
    return (MR_Aggregates_F *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::F *)(_this)).operator=(
        (MRBINDC_CLASSARG_DEF_CTOR(_other, MR::Aggregates::F) MRBINDC_CLASSARG_COPY(_other, (MR::Aggregates::F), MR::Aggregates::F) MRBINDC_CLASSARG_MOVE(_other, (MR::Aggregates::F), MR::Aggregates::F) MRBINDC_CLASSARG_NO_DEF_ARG(_other, MR_C_PassBy_DefaultArgument, MR::Aggregates::F) MRBINDC_CLASSARG_NO_DEF_ARG(_other, MR_C_PassBy_NoObject, MR::Aggregates::F) MRBINDC_CLASSARG_END(_other, MR::Aggregates::F))
    ));
}

const int32_t *MR_Aggregates_G_Get_a(const MR_Aggregates_G *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::G *)(_this)).a);
}

void MR_Aggregates_G_Set_a(MR_Aggregates_G *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::G *)(_this)).a = value;
}

int32_t *MR_Aggregates_G_GetMutable_a(MR_Aggregates_G *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::G *)(_this)).a);
}

const int32_t *MR_Aggregates_G_Get_b(const MR_Aggregates_G *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::G *)(_this)).b);
}

void MR_Aggregates_G_Set_b(MR_Aggregates_G *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::G *)(_this)).b = value;
}

int32_t *MR_Aggregates_G_GetMutable_b(MR_Aggregates_G *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::G *)(_this)).b);
}

const int32_t *MR_Aggregates_G_Get_c(const MR_Aggregates_G *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::G *)(_this)).c);
}

void MR_Aggregates_G_Set_c(MR_Aggregates_G *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::G *)(_this)).c = value;
}

int32_t *MR_Aggregates_G_GetMutable_c(MR_Aggregates_G *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::G *)(_this)).c);
}

MR_Aggregates_G *MR_Aggregates_G_DefaultConstruct(void)
{
    return (MR_Aggregates_G *)new MR::Aggregates::G(MR::Aggregates::G());
}

MR_Aggregates_G *MR_Aggregates_G_DefaultConstructArray(size_t num_elems)
{
    return (MR_Aggregates_G *)(new MR::Aggregates::G[num_elems]{});
}

MR_Aggregates_G *MR_Aggregates_G_ConstructFrom(int32_t a, int32_t b, const int32_t *c)
{
    return (MR_Aggregates_G *)new MR::Aggregates::G(MR::Aggregates::G{
        a,
        b,
        (c ? *c : static_cast<int32_t>(3))
    });
}

const MR_Aggregates_G *MR_Aggregates_G_OffsetPtr(const MR_Aggregates_G *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_G *)(((const MR::Aggregates::G *)ptr) + i);
}

MR_Aggregates_G *MR_Aggregates_G_OffsetMutablePtr(MR_Aggregates_G *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_G *)(((MR::Aggregates::G *)ptr) + i);
}

MR_Aggregates_G *MR_Aggregates_G_ConstructFromAnother(const MR_Aggregates_G *_other)
{
    return (MR_Aggregates_G *)new MR::Aggregates::G(MR::Aggregates::G(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::G(*(MR::Aggregates::G *)_other))
    ));
}

void MR_Aggregates_G_Destroy(const MR_Aggregates_G *_this)
{
    delete ((const MR::Aggregates::G *)_this);
}

void MR_Aggregates_G_DestroyArray(const MR_Aggregates_G *_this)
{
    delete[] ((const MR::Aggregates::G *)_this);
}

MR_Aggregates_G *MR_Aggregates_G_AssignFromAnother(MR_Aggregates_G *_this, const MR_Aggregates_G *_other)
{
    return (MR_Aggregates_G *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::G *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::G(*(MR::Aggregates::G *)_other))
    ));
}

const int32_t *MR_Aggregates_H_Get_k(void)
{
    return std::addressof(MR::Aggregates::H::k);
}

const int32_t *MR_Aggregates_H_Get_a(const MR_Aggregates_H *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::H *)(_this)).a);
}

void MR_Aggregates_H_Set_a(MR_Aggregates_H *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::H *)(_this)).a = value;
}

int32_t *MR_Aggregates_H_GetMutable_a(MR_Aggregates_H *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::H *)(_this)).a);
}

const int32_t *MR_Aggregates_H_Get_b(const MR_Aggregates_H *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::H *)(_this)).b);
}

void MR_Aggregates_H_Set_b(MR_Aggregates_H *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::H *)(_this)).b = value;
}

int32_t *MR_Aggregates_H_GetMutable_b(MR_Aggregates_H *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::H *)(_this)).b);
}

const int32_t *MR_Aggregates_H_Get_c(const MR_Aggregates_H *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::H *)(_this)).c);
}

void MR_Aggregates_H_Set_c(MR_Aggregates_H *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::H *)(_this)).c = value;
}

int32_t *MR_Aggregates_H_GetMutable_c(MR_Aggregates_H *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::H *)(_this)).c);
}

MR_Aggregates_H *MR_Aggregates_H_DefaultConstruct(void)
{
    return (MR_Aggregates_H *)new MR::Aggregates::H(MR::Aggregates::H());
}

MR_Aggregates_H *MR_Aggregates_H_DefaultConstructArray(size_t num_elems)
{
    return (MR_Aggregates_H *)(new MR::Aggregates::H[num_elems]{});
}

MR_Aggregates_H *MR_Aggregates_H_ConstructFrom(int32_t a, int32_t b, const int32_t *c)
{
    return (MR_Aggregates_H *)new MR::Aggregates::H(MR::Aggregates::H{
        a,
        b,
        (c ? *c : static_cast<int32_t>(2))
    });
}

const MR_Aggregates_H *MR_Aggregates_H_OffsetPtr(const MR_Aggregates_H *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_H *)(((const MR::Aggregates::H *)ptr) + i);
}

MR_Aggregates_H *MR_Aggregates_H_OffsetMutablePtr(MR_Aggregates_H *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_H *)(((MR::Aggregates::H *)ptr) + i);
}

MR_Aggregates_H *MR_Aggregates_H_ConstructFromAnother(const MR_Aggregates_H *_other)
{
    return (MR_Aggregates_H *)new MR::Aggregates::H(MR::Aggregates::H(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::H(*(MR::Aggregates::H *)_other))
    ));
}

void MR_Aggregates_H_Destroy(const MR_Aggregates_H *_this)
{
    delete ((const MR::Aggregates::H *)_this);
}

void MR_Aggregates_H_DestroyArray(const MR_Aggregates_H *_this)
{
    delete[] ((const MR::Aggregates::H *)_this);
}

MR_Aggregates_H *MR_Aggregates_H_AssignFromAnother(MR_Aggregates_H *_this, const MR_Aggregates_H *_other)
{
    return (MR_Aggregates_H *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::H *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::H(*(MR::Aggregates::H *)_other))
    ));
}

const int32_t *MR_Aggregates_I_Get_a(const MR_Aggregates_I *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::I *)(_this)).a);
}

void MR_Aggregates_I_Set_a(MR_Aggregates_I *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::I *)(_this)).a = value;
}

int32_t *MR_Aggregates_I_GetMutable_a(MR_Aggregates_I *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::I *)(_this)).a);
}

const int32_t *MR_Aggregates_I_Get_b(const MR_Aggregates_I *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::I *)(_this)).b);
}

void MR_Aggregates_I_Set_b(MR_Aggregates_I *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::I *)(_this)).b = value;
}

int32_t *MR_Aggregates_I_GetMutable_b(MR_Aggregates_I *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::I *)(_this)).b);
}

MR_Aggregates_I *MR_Aggregates_I_DefaultConstruct(void)
{
    return (MR_Aggregates_I *)new MR::Aggregates::I(MR::Aggregates::I());
}

MR_Aggregates_I *MR_Aggregates_I_DefaultConstructArray(size_t num_elems)
{
    return (MR_Aggregates_I *)(new MR::Aggregates::I[num_elems]{});
}

MR_Aggregates_I *MR_Aggregates_I_ConstructFrom(int32_t a, int32_t b)
{
    return (MR_Aggregates_I *)new MR::Aggregates::I(MR::Aggregates::I{
        a,
        b
    });
}

const MR_Aggregates_I *MR_Aggregates_I_OffsetPtr(const MR_Aggregates_I *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_I *)(((const MR::Aggregates::I *)ptr) + i);
}

MR_Aggregates_I *MR_Aggregates_I_OffsetMutablePtr(MR_Aggregates_I *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_I *)(((MR::Aggregates::I *)ptr) + i);
}

MR_Aggregates_I *MR_Aggregates_I_ConstructFromAnother(const MR_Aggregates_I *_other)
{
    return (MR_Aggregates_I *)new MR::Aggregates::I(MR::Aggregates::I(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::I(*(MR::Aggregates::I *)_other))
    ));
}

void MR_Aggregates_I_Destroy(const MR_Aggregates_I *_this)
{
    delete ((const MR::Aggregates::I *)_this);
}

void MR_Aggregates_I_DestroyArray(const MR_Aggregates_I *_this)
{
    delete[] ((const MR::Aggregates::I *)_this);
}

MR_Aggregates_I *MR_Aggregates_I_AssignFromAnother(MR_Aggregates_I *_this, const MR_Aggregates_I *_other)
{
    return (MR_Aggregates_I *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::I *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::I(*(MR::Aggregates::I *)_other))
    ));
}

const int32_t *MR_Aggregates_J_int32_t_Get_a(const MR_Aggregates_J_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::J<int32_t> *)(_this)).a);
}

void MR_Aggregates_J_int32_t_Set_a(MR_Aggregates_J_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::J<int32_t> *)(_this)).a = value;
}

int32_t *MR_Aggregates_J_int32_t_GetMutable_a(MR_Aggregates_J_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::J<int32_t> *)(_this)).a);
}

const int32_t *MR_Aggregates_J_int32_t_Get_b(const MR_Aggregates_J_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::Aggregates::J<int32_t> *)(_this)).b);
}

void MR_Aggregates_J_int32_t_Set_b(MR_Aggregates_J_int32_t *_this, int32_t value)
{
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::J<int32_t> *)(_this)).b = value;
}

int32_t *MR_Aggregates_J_int32_t_GetMutable_b(MR_Aggregates_J_int32_t *_this)
{
    return std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::J<int32_t> *)(_this)).b);
}

MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_DefaultConstruct(void)
{
    return (MR_Aggregates_J_int32_t *)new MR::Aggregates::J<int32_t>(MR::Aggregates::J<int32_t>());
}

MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_DefaultConstructArray(size_t num_elems)
{
    return (MR_Aggregates_J_int32_t *)(new MR::Aggregates::J<int32_t>[num_elems]{});
}

MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_ConstructFrom(const int32_t *a, const int32_t *b)
{
    return (MR_Aggregates_J_int32_t *)new MR::Aggregates::J<int32_t>(MR::Aggregates::J<int32_t>{
        (a ? *a : static_cast<int32_t>(int(7))),
        (b ? *b : static_cast<int32_t>(int{}))
    });
}

const MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_OffsetPtr(const MR_Aggregates_J_int32_t *ptr, ptrdiff_t i)
{
    return (const MR_Aggregates_J_int32_t *)(((const MR::Aggregates::J<int32_t> *)ptr) + i);
}

MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_OffsetMutablePtr(MR_Aggregates_J_int32_t *ptr, ptrdiff_t i)
{
    return (MR_Aggregates_J_int32_t *)(((MR::Aggregates::J<int32_t> *)ptr) + i);
}

MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_ConstructFromAnother(const MR_Aggregates_J_int32_t *_other)
{
    return (MR_Aggregates_J_int32_t *)new MR::Aggregates::J<int32_t>(MR::Aggregates::J<int32_t>(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::J<int32_t>(*(MR::Aggregates::J<int32_t> *)_other))
    ));
}

void MR_Aggregates_J_int32_t_Destroy(const MR_Aggregates_J_int32_t *_this)
{
    delete ((const MR::Aggregates::J<int32_t> *)_this);
}

void MR_Aggregates_J_int32_t_DestroyArray(const MR_Aggregates_J_int32_t *_this)
{
    delete[] ((const MR::Aggregates::J<int32_t> *)_this);
}

MR_Aggregates_J_int32_t *MR_Aggregates_J_int32_t_AssignFromAnother(MR_Aggregates_J_int32_t *_this, const MR_Aggregates_J_int32_t *_other)
{
    return (MR_Aggregates_J_int32_t *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::Aggregates::J<int32_t> *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::Aggregates::J<int32_t>(*(MR::Aggregates::J<int32_t> *)_other))
    ));
}

