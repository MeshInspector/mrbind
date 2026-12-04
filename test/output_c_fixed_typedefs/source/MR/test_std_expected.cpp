#define MR_C_BUILD_LIBRARY
#define MR_C_DISABLE_CONVENIENCE_INCLUDES
#include "MR/test_std_expected.h"

#include <__mrbind_c_details.h>
#include <input/MR/test_std_expected.h>

#include <cstdint>
#include <expected>
#include <functional>
#include <stdexcept>
#include <string>
#include <vector>


MR_C_expected_int32_t_std_string *MR_StdExpected_GetExp(void)
{
    return (MR_C_expected_int32_t_std_string *)new std::expected<int32_t, std::string>(::MR::StdExpected::GetExp());
}

void MR_StdExpected_SetExp(MR_C_PassBy _1_pass_by, MR_C_expected_int32_t_std_string *_1)
{
    MRBINDC_CLASSARG_GUARD(_1, std::expected<int32_t, std::string>);
    ::MR::StdExpected::SetExp(
        (MRBINDC_CLASSARG_DEF_CTOR(_1, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_COPY(_1, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_MOVE(_1, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_1, MR_C_PassBy_DefaultArgument, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_1, MR_C_PassBy_NoObject, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_END(_1, std::expected<int32_t, std::string>))
    );
}

void MR_StdExpected_SetExpConstRef(const MR_C_expected_int32_t_std_string *_1)
{
    ::MR::StdExpected::SetExpConstRef(
        ((_1 ? void() : MRBINDC_THROW("Parameter `_1` can not be null.", void)), *(const std::expected<int32_t, std::string> *)(_1))
    );
}

void MR_StdExpected_SetExpDefTrivial(MR_C_PassBy _1_pass_by, MR_C_expected_int32_t_std_string *_1)
{
    MRBINDC_CLASSARG_GUARD(_1, std::expected<int32_t, std::string>);
    ::MR::StdExpected::SetExpDefTrivial(
        (MRBINDC_CLASSARG_DEF_CTOR(_1, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_COPY(_1, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_MOVE(_1, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_DEF_ARG(_1, (MR_C_PassBy_DefaultArgument), (std::type_identity_t<std::expected<int, std::string>>{}), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_1, MR_C_PassBy_NoObject, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_END(_1, std::expected<int32_t, std::string>))
    );
}

void MR_StdExpected_SetExpDef(MR_C_PassBy _1_pass_by, MR_C_expected_int32_t_std_string *_1)
{
    MRBINDC_CLASSARG_GUARD(_1, std::expected<int32_t, std::string>);
    ::MR::StdExpected::SetExpDef(
        (MRBINDC_CLASSARG_DEF_CTOR(_1, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_COPY(_1, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_MOVE(_1, (std::expected<int32_t, std::string>), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_DEF_ARG(_1, (MR_C_PassBy_DefaultArgument), (42), std::expected<int32_t, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_1, MR_C_PassBy_NoObject, std::expected<int32_t, std::string>) MRBINDC_CLASSARG_END(_1, std::expected<int32_t, std::string>))
    );
}

MR_C_expected_void_float *MR_StdExpected_GetExpVoid(void)
{
    return (MR_C_expected_void_float *)new std::expected<void, float>(::MR::StdExpected::GetExpVoid());
}

void MR_StdExpected_SetExpVoid(const MR_C_expected_void_float *_1)
{
    ::MR::StdExpected::SetExpVoid(
        ((_1 ? void() : MRBINDC_THROW("Parameter `_1` can not be null.", void)), std::expected<void, float>(*(std::expected<void, float> *)_1))
    );
}

void MR_StdExpected_SetExpVoidConstRef(const MR_C_expected_void_float *_1)
{
    ::MR::StdExpected::SetExpVoidConstRef(
        ((_1 ? void() : MRBINDC_THROW("Parameter `_1` can not be null.", void)), *(const std::expected<void, float> *)(_1))
    );
}

void MR_StdExpected_SetExpVoidDefTrivial(const MR_C_expected_void_float *_1)
{
    ::MR::StdExpected::SetExpVoidDefTrivial(
        (_1 ? std::expected<void, float>(*(std::expected<void, float> *)_1) : static_cast<std::expected<void, float>>(std::type_identity_t<std::expected<void, float>>{}))
    );
}

void MR_StdExpected_SetExpVoidDef(const MR_C_expected_void_float *_1)
{
    ::MR::StdExpected::SetExpVoidDef(
        (_1 ? std::expected<void, float>(*(std::expected<void, float> *)_1) : static_cast<std::expected<void, float>>(std::expected<void, float>{}))
    );
}

MR_C_std_vector_expected_int32_t_std_string *MR_StdExpected_GetExpVec(void)
{
    return (MR_C_std_vector_expected_int32_t_std_string *)new std::vector<std::expected<int32_t, std::string>>(::MR::StdExpected::GetExpVec());
}

MR_C_std_string *MR_StdExpected_CallExpFunc(MR_C_PassBy f_pass_by, MR_C_std_function_expected_int32_t_std_string_from_int32_t *f, int32_t x)
{
    MRBINDC_CLASSARG_GUARD(f, std::function<std::expected<int32_t, std::string>(int32_t)>);
    return (MR_C_std_string *)new std::string(::MR::StdExpected::CallExpFunc(
        (MRBINDC_CLASSARG_DEF_CTOR(f, std::function<std::expected<int32_t, std::string>(int32_t)>) MRBINDC_CLASSARG_COPY(f, (std::function<std::expected<int32_t, std::string>(int32_t)>), std::function<std::expected<int32_t, std::string>(int32_t)>) MRBINDC_CLASSARG_MOVE(f, (std::function<std::expected<int32_t, std::string>(int32_t)>), std::function<std::expected<int32_t, std::string>(int32_t)>) MRBINDC_CLASSARG_NO_DEF_ARG(f, MR_C_PassBy_DefaultArgument, std::function<std::expected<int32_t, std::string>(int32_t)>) MRBINDC_CLASSARG_NO_DEF_ARG(f, MR_C_PassBy_NoObject, std::function<std::expected<int32_t, std::string>(int32_t)>) MRBINDC_CLASSARG_END(f, std::function<std::expected<int32_t, std::string>(int32_t)>)),
        x
    ));
}

MR_C_std_string *MR_StdExpected_CallExpVoidFunc(MR_C_PassBy f_pass_by, MR_C_std_function_expected_void_std_string *f)
{
    MRBINDC_CLASSARG_GUARD(f, std::function<std::expected<void, std::string>(void)>);
    return (MR_C_std_string *)new std::string(::MR::StdExpected::CallExpVoidFunc(
        (MRBINDC_CLASSARG_DEF_CTOR(f, std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_COPY(f, (std::function<std::expected<void, std::string>(void)>), std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_MOVE(f, (std::function<std::expected<void, std::string>(void)>), std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_NO_DEF_ARG(f, MR_C_PassBy_DefaultArgument, std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_NO_DEF_ARG(f, MR_C_PassBy_NoObject, std::function<std::expected<void, std::string>(void)>) MRBINDC_CLASSARG_END(f, std::function<std::expected<void, std::string>(void)>))
    ));
}

