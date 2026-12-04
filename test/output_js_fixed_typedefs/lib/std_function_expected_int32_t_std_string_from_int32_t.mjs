// The wrappers of the C bindings file `std_function_expected_int32_t_std_string_from_int32_t`.
import * as ffi from "../ffi.mjs";
import * as L from "../lib/_all.mjs";

/**
 * Stores a functor of type: `expected<int32_t, std::string>(int32_t)`. Possibly stateful.
 *
 * Instances created here own their C++ objects, see `CppObject`. `new X(ffi.RAW, pointer, owned, owner)` wraps an existing object.
 */
export class MR_C_std_function_expected_int32_t_std_string_from_int32_t extends ffi.CppObject
{
    static __destroy(ptr) {ffi.C.MR_C_std_function_expected_int32_t_std_string_from_int32_t_Destroy(ptr);}

    static __ctor_0()
    {
        const __sp = ffi.stackSave();
        try
        {
            const __ret = ffi.C.MR_C_std_function_expected_int32_t_std_string_from_int32_t_DefaultConstruct();
            ffi.check();
            return (__ret >>> 0);
        }
        catch (__e)
        {
            throw ffi.cppError(__e);
        }
        finally
        {
            ffi.stackRestore(__sp);
        }
    }

    static __ctor_1(other)
    {
        let __fn_other = null;
        const __sp = ffi.stackSave();
        try
        {
            __fn_other = typeof other === "function" ? L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.of(other) : other;
            const __ret = ffi.C.MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructFromAnother(ffi.PASS_BY_COPY, ffi.ptrNonNull(__fn_other, "other"));
            ffi.check();
            return (__ret >>> 0);
        }
        catch (__e)
        {
            throw ffi.cppError(__e);
        }
        finally
        {
            ffi.stackRestore(__sp);
            if (__fn_other !== null && __fn_other !== other) __fn_other.delete();
        }
    }

    static __ctor(args)
    {
        const __n = args.length;
        if (__n === 0)
            return L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__ctor_0();
        if (__n === 1 && (args[0] instanceof L.MR_C_std_function_expected_int32_t_std_string_from_int32_t || typeof args[0] === "function"))
            return L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__ctor_1(args[0]);
        throw new TypeError("No overload of `constructor` accepts these arguments.");
    }

    constructor(...args)
    {
        if (args[0] === ffi.RAW)
        {
            super(args[1], args[2] ? L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__destroy : null, args[3]);
            return;
        }
        super(L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__ctor(args), L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__destroy, null);
    }

    assignFromAnother(other)
    {
        let __fn_other = null;
        const __sp = ffi.stackSave();
        try
        {
            __fn_other = typeof other === "function" ? L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.of(other) : other;
            ffi.C.MR_C_std_function_expected_int32_t_std_string_from_int32_t_AssignFromAnother(this.rawPointer(), ffi.PASS_BY_COPY, ffi.ptrNonNull(__fn_other, "other"));
            ffi.check();
        }
        catch (__e)
        {
            throw ffi.cppError(__e);
        }
        finally
        {
            ffi.stackRestore(__sp);
            if (__fn_other !== null && __fn_other !== other) __fn_other.delete();
        }
    }

    has_value()
    {
        const __sp = ffi.stackSave();
        try
        {
            const __ret = ffi.C.MR_C_std_function_expected_int32_t_std_string_from_int32_t_has_value(this.rawPointer());
            ffi.check();
            return (__ret !== 0);
        }
        catch (__e)
        {
            throw ffi.cppError(__e);
        }
        finally
        {
            ffi.stackRestore(__sp);
        }
    }

    reset()
    {
        const __sp = ffi.stackSave();
        try
        {
            ffi.C.MR_C_std_function_expected_int32_t_std_string_from_int32_t_reset(this.rawPointer());
            ffi.check();
        }
        catch (__e)
        {
            throw ffi.cppError(__e);
        }
        finally
        {
            ffi.stackRestore(__sp);
        }
    }

    call(_1)
    {
        const __sp = ffi.stackSave();
        try
        {
            const __ret = ffi.C.MR_C_std_function_expected_int32_t_std_string_from_int32_t_call(this.rawPointer(), _1);
            ffi.check();
            return (new L.MR_C_expected_int32_t_std_string(ffi.RAW, (__ret >>> 0), true, null)).valueOrThrow();
        }
        catch (__e)
        {
            throw ffi.cppError(__e);
        }
        finally
        {
            ffi.stackRestore(__sp);
        }
    }

    static __stub = 0;
    static __trampoline(_return_pass_by, _1, _userdata, _cleanup_value)
    {
        const func = ffi.callbackState((_userdata >>> 0));
        try
        {
            const __ret = func(_1);
            ffi.HEAPU32()[((_return_pass_by >>> 0)) >>> 2] = ffi.PASS_BY_MOVE_AND_DESTROY;
            return ffi.nonNull(__ret, "the callback result").release();
        }
        catch (__e)
        {
            ffi.callbackFailed(__e);
            return 0;
        }
    }

    static of(func)
    {
        const __stub = L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__stub || (L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__stub = ffi.addFunction(L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__trampoline, "ppipp"));
        const __ret = (ffi.cppCall(() => ffi.C.MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructEx(__stub, ffi.newCallbackState(ffi.nonNullFunction(func, "func")), 0, ffi.callbackStateStub())) >>> 0);
        ffi.check();
        return new L.MR_C_std_function_expected_int32_t_std_string_from_int32_t(ffi.RAW, __ret, true, null);
    }

    assignFn(func)
    {
        const __stub = L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__stub || (L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__stub = ffi.addFunction(L.MR_C_std_function_expected_int32_t_std_string_from_int32_t.__trampoline, "ppipp"));
        ffi.cppCall(() => ffi.C.MR_C_std_function_expected_int32_t_std_string_from_int32_t_AssignEx(this.rawPointer(), __stub, ffi.newCallbackState(ffi.nonNullFunction(func, "func")), 0, ffi.callbackStateStub()));
        ffi.check();
    }
}

