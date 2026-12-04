#define MR_C_BUILD_LIBRARY
#include "MR/test_std_expected.h"

#include <__mrbind_c_details.h>
#include <input/MR/test_std_expected.h>

#include <expected>
#include <functional>
#include <stdexcept>
#include <string>
#include <vector>


MR_C_std_expected_int_std_string *MR_StdExpected_GetExp(void)
{
    MRBINDC_TRY(
    return (MR_C_std_expected_int_std_string *)new std::expected<int, std::string>(::MR::StdExpected::GetExp());
    ) // MRBINDC_TRY
}

void MR_StdExpected_SetExp(MR_C_PassBy _1_pass_by, MR_C_std_expected_int_std_string *_1)
{
    MRBINDC_TRY(
    MRBINDC_CLASSARG_GUARD(_1, std::expected<int, std::string>);
    ::MR::StdExpected::SetExp(
        (MRBINDC_CLASSARG_DEF_CTOR(_1, std::expected<int, std::string>) MRBINDC_CLASSARG_COPY(_1, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_MOVE(_1, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_1, MR_C_PassBy_DefaultArgument, std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_1, MR_C_PassBy_NoObject, std::expected<int, std::string>) MRBINDC_CLASSARG_END(_1, std::expected<int, std::string>))
    );
    ) // MRBINDC_TRY
}

void MR_StdExpected_SetExpConstRef(const MR_C_std_expected_int_std_string *_1)
{
    MRBINDC_TRY(
    ::MR::StdExpected::SetExpConstRef(
        ((_1 ? void() : MRBINDC_THROW("Parameter `_1` can not be null.", void)), *(const std::expected<int, std::string> *)(_1))
    );
    ) // MRBINDC_TRY
}

void MR_StdExpected_SetExpDefTrivial(MR_C_PassBy _1_pass_by, MR_C_std_expected_int_std_string *_1)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace StdExpected;
    MRBINDC_CLASSARG_GUARD(_1, std::expected<int, std::string>);
    ::MR::StdExpected::SetExpDefTrivial(
        (MRBINDC_CLASSARG_DEF_CTOR(_1, std::expected<int, std::string>) MRBINDC_CLASSARG_COPY(_1, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_MOVE(_1, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_DEF_ARG(_1, (MR_C_PassBy_DefaultArgument), (std::type_identity_t<std::expected<int, std::string>>{}), std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_1, MR_C_PassBy_NoObject, std::expected<int, std::string>) MRBINDC_CLASSARG_END(_1, std::expected<int, std::string>))
    );
    ) // MRBINDC_TRY
}

void MR_StdExpected_SetExpDef(MR_C_PassBy _1_pass_by, MR_C_std_expected_int_std_string *_1)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace StdExpected;
    MRBINDC_CLASSARG_GUARD(_1, std::expected<int, std::string>);
    ::MR::StdExpected::SetExpDef(
        (MRBINDC_CLASSARG_DEF_CTOR(_1, std::expected<int, std::string>) MRBINDC_CLASSARG_COPY(_1, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_MOVE(_1, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_DEF_ARG(_1, (MR_C_PassBy_DefaultArgument), (42), std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_1, MR_C_PassBy_NoObject, std::expected<int, std::string>) MRBINDC_CLASSARG_END(_1, std::expected<int, std::string>))
    );
    ) // MRBINDC_TRY
}

MR_C_std_expected_void_float *MR_StdExpected_GetExpVoid(void)
{
    MRBINDC_TRY(
    return (MR_C_std_expected_void_float *)new std::expected<void, float>(::MR::StdExpected::GetExpVoid());
    ) // MRBINDC_TRY
}

void MR_StdExpected_SetExpVoid(const MR_C_std_expected_void_float *_1)
{
    MRBINDC_TRY(
    ::MR::StdExpected::SetExpVoid(
        ((_1 ? void() : MRBINDC_THROW("Parameter `_1` can not be null.", void)), std::expected<void, float>(*(std::expected<void, float> *)_1))
    );
    ) // MRBINDC_TRY
}

void MR_StdExpected_SetExpVoidConstRef(const MR_C_std_expected_void_float *_1)
{
    MRBINDC_TRY(
    ::MR::StdExpected::SetExpVoidConstRef(
        ((_1 ? void() : MRBINDC_THROW("Parameter `_1` can not be null.", void)), *(const std::expected<void, float> *)(_1))
    );
    ) // MRBINDC_TRY
}

void MR_StdExpected_SetExpVoidDefTrivial(const MR_C_std_expected_void_float *_1)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace StdExpected;
    ::MR::StdExpected::SetExpVoidDefTrivial(
        (_1 ? std::expected<void, float>(*(std::expected<void, float> *)_1) : static_cast<std::expected<void, float>>(std::type_identity_t<std::expected<void, float>>{}))
    );
    ) // MRBINDC_TRY
}

void MR_StdExpected_SetExpVoidDef(const MR_C_std_expected_void_float *_1)
{
    MRBINDC_TRY(
    using namespace MR;
    using namespace StdExpected;
    ::MR::StdExpected::SetExpVoidDef(
        (_1 ? std::expected<void, float>(*(std::expected<void, float> *)_1) : static_cast<std::expected<void, float>>(std::expected<void, float>{}))
    );
    ) // MRBINDC_TRY
}

MR_C_std_vector_std_expected_int_std_string *MR_StdExpected_GetExpVec(void)
{
    MRBINDC_TRY(
    return (MR_C_std_vector_std_expected_int_std_string *)new std::vector<std::expected<int, std::string>>(::MR::StdExpected::GetExpVec());
    ) // MRBINDC_TRY
}

MR_C_std_string *MR_StdExpected_CallExpFunc(MR_C_PassBy f_pass_by, MR_C_std_function_std_expected_int_std_string_from_int *f, int x)
{
    MRBINDC_TRY(
    MRBINDC_CLASSARG_GUARD(f, std::function<std::expected<int, std::string>(int)>);
    return (MR_C_std_string *)new std::string(::MR::StdExpected::CallExpFunc(
        (MRBINDC_CLASSARG_DEF_CTOR(f, std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_COPY(f, (std::function<std::expected<int, std::string>(int)>), std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_MOVE(f, (std::function<std::expected<int, std::string>(int)>), std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_NO_DEF_ARG(f, MR_C_PassBy_DefaultArgument, std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_NO_DEF_ARG(f, MR_C_PassBy_NoObject, std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_END(f, std::function<std::expected<int, std::string>(int)>)),
        x
    ));
    ) // MRBINDC_TRY
}

MR_C_std_string *MR_StdExpected_CallExpVoidFunc(MR_C_PassBy f_pass_by, MR_C_std_function_std_expected_void_std_string *f)
{
    MRBINDC_TRY(
    MRBINDC_CLASSARG_GUARD(f, std::function<std::expected<void, std::string>(void)>);
    return (MR_C_std_string *)new std::string(::MR::StdExpected::CallExpVoidFunc(
        (MRBINDC_CLASSARG_DEF_CTOR(f, std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_COPY(f, (std::function<std::expected<void, std::string>(void)>), std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_MOVE(f, (std::function<std::expected<void, std::string>(void)>), std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_NO_DEF_ARG(f, MR_C_PassBy_DefaultArgument, std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_NO_DEF_ARG(f, MR_C_PassBy_NoObject, std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_END(f, std::function<std::expected<void, std::string>(void)>))
    ));
    ) // MRBINDC_TRY
}

