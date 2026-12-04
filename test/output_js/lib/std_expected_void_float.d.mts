// The wrappers of the C bindings file `std_expected_void_float`.
import * as ffi from "../ffi.mjs";
import * as L from "../lib/_all.mjs";

/**
 * Stores either nothing (which represents success) or a `float` that represents an error.
 *
 * Instances created here own their C++ objects, see `CppObject`. `new X(ffi.RAW, pointer, owned, owner)` wraps an existing object.
 */
export declare class MR_C_std_expected_void_float extends ffi.CppObject
{
    /**
     * Constructs an empty (default-constructed) instance.
     *
     * Calls `MR_C_std_expected_void_float_DefaultConstruct()`.
     */
    constructor();
    /**
     * Constructs a copy of another instance. The source remains alive.
     * The reference to the parameter `other` might be preserved in the constructed object.
     *
     * Calls `MR_C_std_expected_void_float_ConstructFromAnother()`.
     */
    constructor(other: L.MR_C_std_expected_void_float);
    /** The overloads of `constructor` are resolved at runtime by the argument types: an exact parameter count wins, then the fewest parameters, then the declaration order. */
    /** Wraps an existing object: `new X(ffi.RAW, pointer, owned, owner)`. Not for normal use. */
    constructor(raw: typeof ffi.RAW, pointer: number, owned: boolean, owner: unknown);
    /**
     * Constructs an instance representing an error, storing a copy of `error`.
     *
     * Calls `MR_C_std_expected_void_float_FromError()`. The C++ function returns `std::expected<void, float>`: the value is returned and an error is thrown as `UnexpectedResultException`.
     */
    static FromError(error: number): void;
    /**
     * Assigns the contents from another instance. Both objects remain alive after the call.
     * The reference to the parameter `other` might be preserved in this object.
     *
     * Calls `MR_C_std_expected_void_float_AssignFromAnother()`.
     */
    assignFromAnother(other: L.MR_C_std_expected_void_float): void;
    /**
     * Returns true if this instance represents success, or false if it represents an error.
     *
     * Calls `MR_C_std_expected_void_float_success()`.
     */
    success(): boolean;
    /**
     * Returns true if this instance stores nothing (which represents success).
     *
     * Calls `MR_C_std_expected_void_float_value()`.
     */
    value(): boolean;
    /**
     * If this instance represents an error, returns the stored `float`. Otherwise null.
     * The reference to this object might be preserved as the return value.
     *
     * Calls `MR_C_std_expected_void_float_error()`.
     */
    error(): number | null;
    /**
     * If this instance represents an error, returns the stored `float`. Otherwise null. This version returns a mutable pointer.
     * The reference to this object might be preserved as the return value.
     *
     * Calls `MR_C_std_expected_void_float_error_mut()`. Some types are raw C types (pointers as numbers), see the C bindings for the details.
     */
    error_mut(): number;
    /** Throws `UnexpectedResultException` with the error, if any. The wrappers of the functions returning this type do this automatically. */
    valueOrThrow(): void;
}

