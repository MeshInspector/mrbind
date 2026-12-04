// The wrappers of the C bindings file `std_expected_int_std_string`.
import * as ffi from "../ffi.mjs";
import * as L from "../lib/_all.mjs";

/**
 * Stores either a `int` that represents success or a `std::string` that represents an error.
 *
 * Instances created here own their C++ objects, see `CppObject`. `new X(ffi.RAW, pointer, owned, owner)` wraps an existing object.
 */
export class MR_C_std_expected_int_std_string extends ffi.CppObject
{
    static __destroy(ptr) {ffi.C.MR_C_std_expected_int_std_string_Destroy(BigInt(ptr));}

    static __ctor_0()
    {
        const __ret = ffi.C.MR_C_std_expected_int_std_string_DefaultConstruct();
        ffi.check();
        return Number(__ret);
    }

    static __ctor_1(other)
    {
        const __ret = ffi.C.MR_C_std_expected_int_std_string_ConstructFromAnother(ffi.PASS_BY_COPY, BigInt(ffi.ptrNonNull(other, "other")));
        ffi.check();
        return Number(__ret);
    }

    static __ctor(args)
    {
        const __n = args.length;
        if (__n === 0)
            return L.MR_C_std_expected_int_std_string.__ctor_0();
        if (__n === 1 && (args[0] instanceof L.MR_C_std_expected_int_std_string))
            return L.MR_C_std_expected_int_std_string.__ctor_1(args[0]);
        throw new TypeError("No overload of `constructor` accepts these arguments.");
    }

    constructor(...args)
    {
        if (args[0] === ffi.RAW)
        {
            super(args[1], args[2] ? L.MR_C_std_expected_int_std_string.__destroy : null, args[3]);
            return;
        }
        super(L.MR_C_std_expected_int_std_string.__ctor(args), L.MR_C_std_expected_int_std_string.__destroy, null);
    }

    static FromError(error)
    {
        const __sp = ffi.stackSave();
        try
        {
            const __str_error = ffi.utf8(ffi.nonNullString(error, "error"));
            const __end_error = ffi.utf8End();
            const __ret = ffi.C.MR_C_std_expected_int_std_string_FromError(BigInt(__str_error), BigInt(__end_error));
            ffi.check();
            return (new L.MR_C_std_expected_int_std_string(ffi.RAW, Number(__ret), true, null)).valueOrThrow();
        }
        finally
        {
            ffi.stackRestore(__sp);
        }
    }

    assignFromAnother(other)
    {
        ffi.C.MR_C_std_expected_int_std_string_AssignFromAnother(BigInt(this.rawPointer()), ffi.PASS_BY_COPY, BigInt(ffi.ptrNonNull(other, "other")));
        ffi.check();
    }

    success()
    {
        const __ret = ffi.C.MR_C_std_expected_int_std_string_success(BigInt(this.rawPointer()));
        ffi.check();
        return (__ret !== 0);
    }

    value()
    {
        const __ret = ffi.C.MR_C_std_expected_int_std_string_value(BigInt(this.rawPointer()));
        ffi.check();
        return (Number(__ret) === 0 ? null : ffi.HEAP32()[(Number(__ret)) / 4]);
    }

    error()
    {
        const __ret = ffi.C.MR_C_std_expected_int_std_string_error(BigInt(this.rawPointer()));
        ffi.check();
        const __owner = this;
        return (Number(__ret) === 0 ? null : new L.MR_C_std_string(ffi.RAW, Number(__ret), false, __owner));
    }

    value_mut()
    {
        const __ret = ffi.C.MR_C_std_expected_int_std_string_value_mut(BigInt(this.rawPointer()));
        ffi.check();
        return Number(__ret);
    }

    error_mut()
    {
        const __ret = ffi.C.MR_C_std_expected_int_std_string_error_mut(BigInt(this.rawPointer()));
        ffi.check();
        const __owner = this;
        return (Number(__ret) === 0 ? null : new L.MR_C_std_string(ffi.RAW, Number(__ret), false, __owner));
    }

    valueOrThrow()
    {
        const __owner = this;
        if (!(ffi.cppCall(() => ffi.C.MR_C_std_expected_int_std_string_success(BigInt(this.rawPointer()))) !== 0))
        {
            const __ret = ffi.cppCall(() => ffi.C.MR_C_std_expected_int_std_string_error(BigInt(this.rawPointer())));
            ffi.check();
            throw new ffi.UnexpectedResultException(String(new L.MR_C_std_string(ffi.RAW, Number(__ret), false, __owner)));
        }
        const __ret = ffi.cppCall(() => ffi.C.MR_C_std_expected_int_std_string_value(BigInt(this.rawPointer())));
        ffi.check();
        return ffi.HEAP32()[(Number(__ret)) / 4];
    }
}

