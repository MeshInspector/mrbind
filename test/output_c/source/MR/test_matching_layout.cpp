#define MR_C_BUILD_LIBRARY
#include "MR/test_matching_layout.h"

#include <__mrbind_c_details.h>
#include <input/MR/test_matching_layout.h>

#include <cstddef>
#include <memory>
#include <stdexcept>


const int *MR_MatchingLayout_A_Get_x(void)
{
    return std::addressof(MR::MatchingLayout::A::x);
}

void MR_MatchingLayout_A_Set_x(int value)
{
    MR::MatchingLayout::A::x = value;
}

int *MR_MatchingLayout_A_GetMutable_x(void)
{
    return std::addressof(MR::MatchingLayout::A::x);
}

MR_MatchingLayout_B MR_MatchingLayout_B_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return MRBINDC_BIT_CAST((MR_MatchingLayout_B), MR::MatchingLayout::B());
    ) // MRBINDC_TRY
}

MR_MatchingLayout_B *MR_MatchingLayout_B_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_MatchingLayout_B *)(new MR::MatchingLayout::B[num_elems]{});
    ) // MRBINDC_TRY
}

MR_MatchingLayout_C MR_MatchingLayout_C_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return MRBINDC_BIT_CAST((MR_MatchingLayout_C), MR::MatchingLayout::C());
    ) // MRBINDC_TRY
}

MR_MatchingLayout_C *MR_MatchingLayout_C_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_MatchingLayout_C *)(new MR::MatchingLayout::C[num_elems]{});
    ) // MRBINDC_TRY
}

MR_MatchingLayout_C MR_MatchingLayout_C_Construct(int new_x, float new_y)
{
    MRBINDC_TRY(
    return MRBINDC_BIT_CAST((MR_MatchingLayout_C), MR::MatchingLayout::C(
        new_x,
        new_y
    ));
    ) // MRBINDC_TRY
}

int MR_MatchingLayout_C_get_x(const MR_MatchingLayout_C *_this)
{
    MRBINDC_TRY(
    return ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::MatchingLayout::C *)(_this)).get_x();
    ) // MRBINDC_TRY
}

float MR_MatchingLayout_C_get_y(const MR_MatchingLayout_C *_this)
{
    MRBINDC_TRY(
    return ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::MatchingLayout::C *)(_this)).get_y();
    ) // MRBINDC_TRY
}

MR_MatchingLayout_D *MR_MatchingLayout_D_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_MatchingLayout_D *)new MR::MatchingLayout::D(MR::MatchingLayout::D());
    ) // MRBINDC_TRY
}

MR_MatchingLayout_D *MR_MatchingLayout_D_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_MatchingLayout_D *)(new MR::MatchingLayout::D[num_elems]{});
    ) // MRBINDC_TRY
}

const MR_MatchingLayout_D *MR_MatchingLayout_D_OffsetPtr(const MR_MatchingLayout_D *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_MatchingLayout_D *)(((const MR::MatchingLayout::D *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_MatchingLayout_D *MR_MatchingLayout_D_OffsetMutablePtr(MR_MatchingLayout_D *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_MatchingLayout_D *)(((MR::MatchingLayout::D *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_MatchingLayout_D *MR_MatchingLayout_D_ConstructFromAnother(const MR_MatchingLayout_D *_other)
{
    MRBINDC_TRY(
    return (MR_MatchingLayout_D *)new MR::MatchingLayout::D(MR::MatchingLayout::D(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::MatchingLayout::D(*(MR::MatchingLayout::D *)_other))
    ));
    ) // MRBINDC_TRY
}

void MR_MatchingLayout_D_Destroy(const MR_MatchingLayout_D *_this)
{
    MRBINDC_TRY(
    delete ((const MR::MatchingLayout::D *)_this);
    ) // MRBINDC_TRY
}

void MR_MatchingLayout_D_DestroyArray(const MR_MatchingLayout_D *_this)
{
    MRBINDC_TRY(
    delete[] ((const MR::MatchingLayout::D *)_this);
    ) // MRBINDC_TRY
}

MR_MatchingLayout_D *MR_MatchingLayout_D_AssignFromAnother(MR_MatchingLayout_D *_this, const MR_MatchingLayout_D *_other)
{
    MRBINDC_TRY(
    return (MR_MatchingLayout_D *)std::addressof(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(MR::MatchingLayout::D *)(_this)).operator=(
        ((_other ? void() : MRBINDC_THROW("Parameter `_other` can not be null.", void)), MR::MatchingLayout::D(*(MR::MatchingLayout::D *)_other))
    ));
    ) // MRBINDC_TRY
}

int MR_MatchingLayout_D_get_x(const MR_MatchingLayout_D *_this)
{
    MRBINDC_TRY(
    return ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const MR::MatchingLayout::D *)(_this)).get_x();
    ) // MRBINDC_TRY
}

MR_MatchingLayout_B MR_MatchingLayout_foo(void)
{
    MRBINDC_TRY(
    return MRBINDC_BIT_CAST((MR_MatchingLayout_B), ::MR::MatchingLayout::foo());
    ) // MRBINDC_TRY
}

void MR_MatchingLayout_bar(MR_MatchingLayout_B _1)
{
    MRBINDC_TRY(
    ::MR::MatchingLayout::bar(
        MRBINDC_BIT_CAST((MR::MatchingLayout::B), _1)
    );
    ) // MRBINDC_TRY
}

MR_MatchingLayout_C MR_MatchingLayout_qux(MR_MatchingLayout_C _1)
{
    MRBINDC_TRY(
    return MRBINDC_BIT_CAST((MR_MatchingLayout_C), ::MR::MatchingLayout::qux(
        MRBINDC_BIT_CAST((MR::MatchingLayout::C), _1)
    ));
    ) // MRBINDC_TRY
}

MR_MatchingLayout_D *MR_MatchingLayout_quux(const MR_MatchingLayout_D *_1)
{
    MRBINDC_TRY(
    return (MR_MatchingLayout_D *)new MR::MatchingLayout::D(::MR::MatchingLayout::quux(
        ((_1 ? void() : MRBINDC_THROW("Parameter `_1` can not be null.", void)), MR::MatchingLayout::D(*(MR::MatchingLayout::D *)_1))
    ));
    ) // MRBINDC_TRY
}

void MR_MatchingLayout_baz(const MR_MatchingLayout_B *_1)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace MatchingLayout;
    ::MR::MatchingLayout::baz(
        (_1 ? MRBINDC_BIT_CAST((MR::MatchingLayout::B), *_1) : MR::MatchingLayout::B(MR::MatchingLayout::B{}))
    );
    ) // MRBINDC_TRY
}

MR_MatchingLayout_B *MR_MatchingLayout_bleh(MR_MatchingLayout_B *_1)
{
    MRBINDC_TRY(
    return (MR_MatchingLayout_B *)(::MR::MatchingLayout::bleh(
        ((MR::MatchingLayout::B *)_1)
    ));
    ) // MRBINDC_TRY
}

