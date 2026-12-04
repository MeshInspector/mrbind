#define MR_C_BUILD_LIBRARY
#include "std_function_std_expected_int_std_string_from_int.h"

#include <__mrbind_c_details.h>

#include <cstddef>
#include <expected>
#include <functional>
#include <stdexcept>
#include <string>


MR_C_std_function_std_expected_int_std_string_from_int *MR_C_std_function_std_expected_int_std_string_from_int_DefaultConstruct(void)
{
    MRBINDC_TRY(
    return (MR_C_std_function_std_expected_int_std_string_from_int *)new std::function<std::expected<int, std::string>(int)>(std::function<std::expected<int, std::string>(int)>());
    ) // MRBINDC_TRY
}

MR_C_std_function_std_expected_int_std_string_from_int *MR_C_std_function_std_expected_int_std_string_from_int_DefaultConstructArray(size_t num_elems)
{
    MRBINDC_TRY(
    return (MR_C_std_function_std_expected_int_std_string_from_int *)(new std::function<std::expected<int, std::string>(int)>[num_elems]{});
    ) // MRBINDC_TRY
}

MR_C_std_function_std_expected_int_std_string_from_int *MR_C_std_function_std_expected_int_std_string_from_int_ConstructFromAnother(MR_C_PassBy other_pass_by, MR_C_std_function_std_expected_int_std_string_from_int *other)
{
    MRBINDC_TRY(
    MRBINDC_CLASSARG_GUARD(other, std::function<std::expected<int, std::string>(int)>);
    return (MR_C_std_function_std_expected_int_std_string_from_int *)new std::function<std::expected<int, std::string>(int)>(std::function<std::expected<int, std::string>(int)>(
        (MRBINDC_CLASSARG_DEF_CTOR(other, std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_COPY(other, (std::function<std::expected<int, std::string>(int)>), std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_MOVE(other, (std::function<std::expected<int, std::string>(int)>), std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_DefaultArgument, std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_NoObject, std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_END(other, std::function<std::expected<int, std::string>(int)>))
    ));
    ) // MRBINDC_TRY
}

void MR_C_std_function_std_expected_int_std_string_from_int_AssignFromAnother(MR_C_std_function_std_expected_int_std_string_from_int *_this, MR_C_PassBy other_pass_by, MR_C_std_function_std_expected_int_std_string_from_int *other)
{
    MRBINDC_TRY(
    MRBINDC_CLASSARG_GUARD(other, std::function<std::expected<int, std::string>(int)>);
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::function<std::expected<int, std::string>(int)> *)(_this)).operator=(
        (MRBINDC_CLASSARG_DEF_CTOR(other, std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_COPY(other, (std::function<std::expected<int, std::string>(int)>), std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_MOVE(other, (std::function<std::expected<int, std::string>(int)>), std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_DefaultArgument, std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_NO_DEF_ARG(other, MR_C_PassBy_NoObject, std::function<std::expected<int, std::string>(int)>) MRBINDC_CLASSARG_END(other, std::function<std::expected<int, std::string>(int)>))
    );
    ) // MRBINDC_TRY
}

void MR_C_std_function_std_expected_int_std_string_from_int_Destroy(const MR_C_std_function_std_expected_int_std_string_from_int *_this)
{
    MRBINDC_TRY(
    delete ((const std::function<std::expected<int, std::string>(int)> *)_this);
    ) // MRBINDC_TRY
}

void MR_C_std_function_std_expected_int_std_string_from_int_DestroyArray(const MR_C_std_function_std_expected_int_std_string_from_int *_this)
{
    MRBINDC_TRY(
    delete[] ((const std::function<std::expected<int, std::string>(int)> *)_this);
    ) // MRBINDC_TRY
}

const MR_C_std_function_std_expected_int_std_string_from_int *MR_C_std_function_std_expected_int_std_string_from_int_OffsetPtr(const MR_C_std_function_std_expected_int_std_string_from_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (const MR_C_std_function_std_expected_int_std_string_from_int *)(((const std::function<std::expected<int, std::string>(int)> *)ptr) + i);
    ) // MRBINDC_TRY
}

MR_C_std_function_std_expected_int_std_string_from_int *MR_C_std_function_std_expected_int_std_string_from_int_OffsetMutablePtr(MR_C_std_function_std_expected_int_std_string_from_int *ptr, ptrdiff_t i)
{
    MRBINDC_TRY(
    return (MR_C_std_function_std_expected_int_std_string_from_int *)(((std::function<std::expected<int, std::string>(int)> *)ptr) + i);
    ) // MRBINDC_TRY
}

bool MR_C_std_function_std_expected_int_std_string_from_int_has_value(const MR_C_std_function_std_expected_int_std_string_from_int *_this)
{
    MRBINDC_TRY(
    return bool(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::function<std::expected<int, std::string>(int)> *)(_this)));
    ) // MRBINDC_TRY
}

void MR_C_std_function_std_expected_int_std_string_from_int_reset(MR_C_std_function_std_expected_int_std_string_from_int *_this)
{
    MRBINDC_TRY(
    ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::function<std::expected<int, std::string>(int)> *)(_this)) = nullptr;
    ) // MRBINDC_TRY
}

MR_C_std_expected_int_std_string *MR_C_std_function_std_expected_int_std_string_from_int_call(const MR_C_std_function_std_expected_int_std_string_from_int *_this, int _1)
{
    MRBINDC_TRY(
    return (MR_C_std_expected_int_std_string *)new std::expected<int, std::string>(((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(const std::function<std::expected<int, std::string>(int)> *)(_this)).operator()(
        _1
    ));
    ) // MRBINDC_TRY
}

MR_C_std_function_std_expected_int_std_string_from_int *MR_C_std_function_std_expected_int_std_string_from_int_ConstructStateless(MR_C_std_expected_int_std_string *(*func)(MR_C_PassBy *_return_pass_by, int _1))
{
    MRBINDC_TRY(
    return (MR_C_std_function_std_expected_int_std_string_from_int *)new std::function<std::expected<int, std::string>(int)>(func ? std::function<std::expected<int, std::string>(int)>([_f = func](int _1) -> std::expected<int, std::string>
    {
        MR_C_PassBy _return_pass_by = {};
        decltype(auto) _return = _f(
            &_return_pass_by,
            _1
        );
        MRBINDC_CLASSARG_GUARD(_return, std::expected<int, std::string>);
        return (MRBINDC_CLASSARG_DEF_CTOR(_return, std::expected<int, std::string>) MRBINDC_CLASSARG_COPY(_return, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_MOVE(_return, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_return, MR_C_PassBy_DefaultArgument, std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_return, MR_C_PassBy_NoObject, std::expected<int, std::string>) MRBINDC_CLASSARG_END(_return, std::expected<int, std::string>));
    }) : nullptr);
    ) // MRBINDC_TRY
}

void MR_C_std_function_std_expected_int_std_string_from_int_Assign(MR_C_std_function_std_expected_int_std_string_from_int *_this, MR_C_std_expected_int_std_string *(*func)(MR_C_PassBy *_return_pass_by, int _1))
{
    MRBINDC_TRY(
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::function<std::expected<int, std::string>(int)> *)(_this));
    if (!func)
    {
        _self = nullptr;
        return;
    }
    _self = [_f = func](int _1) -> std::expected<int, std::string>
    {
        MR_C_PassBy _return_pass_by = {};
        decltype(auto) _return = _f(
            &_return_pass_by,
            _1
        );
        MRBINDC_CLASSARG_GUARD(_return, std::expected<int, std::string>);
        return (MRBINDC_CLASSARG_DEF_CTOR(_return, std::expected<int, std::string>) MRBINDC_CLASSARG_COPY(_return, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_MOVE(_return, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_return, MR_C_PassBy_DefaultArgument, std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_return, MR_C_PassBy_NoObject, std::expected<int, std::string>) MRBINDC_CLASSARG_END(_return, std::expected<int, std::string>));
    };
    ) // MRBINDC_TRY
}

namespace
{
    struct _functor_MR_C_std_function_std_expected_int_std_string_from_int
    {
        using FuncPtr = MR_C_std_expected_int_std_string *(*)(MR_C_PassBy *_return_pass_by, int _1, void *_userdata, void **_cleanup_value);
        using PostcallCbPtr = void (*)(void *_userdata, void *_cleanup_value);
        using UserdataCbPtr = void (*)(void **_this_userdata, void *_other_userdata);

        FuncPtr _func = nullptr;
        void *_userdata = nullptr;
        PostcallCbPtr _postcall_cb = nullptr;
        UserdataCbPtr _userdata_cb = nullptr;

        _functor_MR_C_std_function_std_expected_int_std_string_from_int(FuncPtr _func, void *_userdata, PostcallCbPtr _postcall_cb, UserdataCbPtr _userdata_cb) : _func(_func), _userdata(_userdata), _postcall_cb(_postcall_cb), _userdata_cb(_userdata_cb) {}

        _functor_MR_C_std_function_std_expected_int_std_string_from_int(const _functor_MR_C_std_function_std_expected_int_std_string_from_int &other) : _func(other._func), _postcall_cb(other._postcall_cb), _userdata_cb(other._userdata_cb)
        {
            if (!other._userdata) return; // No data to copy.
            if (!_userdata_cb) {_userdata = other._userdata; return;} // No callback, just copy the data.
            _userdata_cb(&_userdata, other._userdata);
        }

        _functor_MR_C_std_function_std_expected_int_std_string_from_int(_functor_MR_C_std_function_std_expected_int_std_string_from_int &&other) noexcept : _func(other._func), _userdata(other._userdata), _postcall_cb(other._postcall_cb), _userdata_cb(other._userdata_cb)
        {
            other._func = nullptr;
            other._userdata = nullptr;
            other._postcall_cb = nullptr;
            other._userdata_cb = nullptr;
        }

        _functor_MR_C_std_function_std_expected_int_std_string_from_int &operator=(const _functor_MR_C_std_function_std_expected_int_std_string_from_int &other)
        {
            if (_userdata_cb && _userdata_cb != other._userdata_cb) // Callback exists but incompatible, destroy the old contents first.
            {
                _userdata_cb(&_userdata, nullptr);
                _userdata = nullptr; // Don't need to zero the callbacks, we'll overwrite them anyway.
            }
            _func = other._func;
            _postcall_cb = other._postcall_cb;
            _userdata_cb = other._userdata_cb;
            if (other._userdata && _userdata_cb) // If we have data to copy and a callback, use the callback. The data must be non-null, otherwise the callback will confuse this for a copy construction.
                _userdata_cb(&_userdata, other._userdata);
            else // Otherwise shallow-copy.
                _userdata = other._userdata;
            return *this;
        }

        _functor_MR_C_std_function_std_expected_int_std_string_from_int &operator=(_functor_MR_C_std_function_std_expected_int_std_string_from_int &&other) noexcept
        {
            _func = other._func;
            _userdata = other._userdata;
            _postcall_cb = other._postcall_cb;
            _userdata_cb = other._userdata_cb;
            other._func = nullptr;
            other._userdata = nullptr;
            other._userdata_cb = nullptr;
            return *this;
        }

        ~_functor_MR_C_std_function_std_expected_int_std_string_from_int()
        {
            if (_userdata && _userdata_cb)
                _userdata_cb(&_userdata, nullptr);
        }

        auto operator()(int _1) -> std::expected<int, std::string>
        {
            #if MR_C_ENABLE_EXCEPTIONS
            struct _exception_guard_type
            {
                std::exception_ptr _exception_ptr = nullptr;
                std::exception_ptr *_old_exception_ptr_ptr;
            
                _exception_guard_type() : _old_exception_ptr_ptr(mrbindc_details::queued_exception_for_callbacks)
                {
                    mrbindc_details::queued_exception_for_callbacks = &_exception_ptr;
                }
            
                ~_exception_guard_type() noexcept(false)
                {
                    mrbindc_details::queued_exception_for_callbacks = _old_exception_ptr_ptr;
                    if (_exception_ptr)
                        std::rethrow_exception(_exception_ptr);
                }
            };
            _exception_guard_type _exception_guard;
            #endif
            
            struct _cleanup_guard_type
            {
                _functor_MR_C_std_function_std_expected_int_std_string_from_int *_self = nullptr;
                void *_value = nullptr;
                ~_cleanup_guard_type()
                {
                    if (_self->_postcall_cb)
                        _self->_postcall_cb(_self->_userdata, _value);
                }
            };
            _cleanup_guard_type _cleanup_guard;
            _cleanup_guard._self = this;
            
            MR_C_PassBy _return_pass_by = {};
            decltype(auto) _return = _func(
                &_return_pass_by,
                _1,
                _userdata,
                _postcall_cb ? &_cleanup_guard._value : nullptr
            );
            MRBINDC_CLASSARG_GUARD(_return, std::expected<int, std::string>);
            return (MRBINDC_CLASSARG_DEF_CTOR(_return, std::expected<int, std::string>) MRBINDC_CLASSARG_COPY(_return, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_MOVE(_return, (std::expected<int, std::string>), std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_return, MR_C_PassBy_DefaultArgument, std::expected<int, std::string>) MRBINDC_CLASSARG_NO_DEF_ARG(_return, MR_C_PassBy_NoObject, std::expected<int, std::string>) MRBINDC_CLASSARG_END(_return, std::expected<int, std::string>));
        }
    };
}

MR_C_std_function_std_expected_int_std_string_from_int *MR_C_std_function_std_expected_int_std_string_from_int_ConstructEx(MR_C_std_expected_int_std_string *(*func)(MR_C_PassBy *_return_pass_by, int _1, void *_userdata, void **_cleanup_value), void *userdata, void (*postcall_callback)(void *_userdata, void *_cleanup_value), void (*userdata_callback)(void **_this_userdata, void *_other_userdata))
{
    MRBINDC_TRY(
    return (MR_C_std_function_std_expected_int_std_string_from_int *)new std::function<std::expected<int, std::string>(int)>(func ? std::function<std::expected<int, std::string>(int)>(_functor_MR_C_std_function_std_expected_int_std_string_from_int{func, userdata, postcall_callback, userdata_callback}) : nullptr);
    ) // MRBINDC_TRY
}

void MR_C_std_function_std_expected_int_std_string_from_int_AssignEx(MR_C_std_function_std_expected_int_std_string_from_int *_this, MR_C_std_expected_int_std_string *(*func)(MR_C_PassBy *_return_pass_by, int _1, void *_userdata, void **_cleanup_value), void *userdata, void (*postcall_callback)(void *_userdata, void *_cleanup_value), void (*userdata_callback)(void **_this_userdata, void *_other_userdata))
{
    MRBINDC_TRY(
    auto &_self = ((_this ? void() : MRBINDC_THROW("Parameter `_this` can not be null.", void)), *(std::function<std::expected<int, std::string>(int)> *)(_this));
    if (!func)
    {
        _self = nullptr;
        return;
    }
    
    _self = _functor_MR_C_std_function_std_expected_int_std_string_from_int{func, userdata, postcall_callback, userdata_callback};
    ) // MRBINDC_TRY
}

