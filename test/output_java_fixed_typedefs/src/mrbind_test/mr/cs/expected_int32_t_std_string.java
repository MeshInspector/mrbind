package mrbind_test.mr.cs;

/**
 * Stores either a `int32_t` that represents success or a `std::string` that represents an error.
 *
 * Instances created here own their C++ objects, see `CppObject`.
 */
@java.lang.SuppressWarnings({"restricted", "cast"})
public final class expected_int32_t_std_string extends mrbind_test.CppObject
{
    /** Wraps a pointer from the C bindings. If `owned`, the object is destroyed when the wrapper dies. `owner` is kept alive as long as this wrapper is. Not for normal use. */
    public expected_int32_t_std_string(java.lang.foreign.MemorySegment ptr, boolean owned, java.lang.Object owner) {super(ptr, owned ? expected_int32_t_std_string::__destroy : null, owner);}

    private static void __destroy(java.lang.foreign.MemorySegment ptr)
    {
        try
        {
            mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_Destroy.invokeExact(ptr);
        }
        catch (java.lang.Throwable e)
        {
            throw mrbind_test.Ffi.rethrow(e);
        }
    }

    /**
     * Constructs an empty (default-constructed) instance.
     *
     * Calls `MR_C_expected_int32_t_std_string_DefaultConstruct()`.
     */
    public expected_int32_t_std_string()
    {
        this(__ctor_defaultConstruct(), true, null);
    }

    private static java.lang.foreign.MemorySegment __ctor_defaultConstruct()
    {
        try
        {
            java.lang.foreign.MemorySegment __ret = (java.lang.foreign.MemorySegment)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_DefaultConstruct.invokeExact();
            mrbind_test.Ffi.checkException();
            return __ret;
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
    }

    /**
     * Constructs a copy of another instance. The source remains alive.
     * The reference to the parameter `other` might be preserved in the constructed object.
     *
     * Calls `MR_C_expected_int32_t_std_string_ConstructFromAnother()`.
     */
    public expected_int32_t_std_string(mrbind_test.mr.cs.expected_int32_t_std_string other)
    {
        this(__ctor_constructFromAnother(other), true, null);
    }

    private static java.lang.foreign.MemorySegment __ctor_constructFromAnother(mrbind_test.mr.cs.expected_int32_t_std_string other)
    {
        try
        {
            java.lang.foreign.MemorySegment __ret = (java.lang.foreign.MemorySegment)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_ConstructFromAnother.invokeExact(mrbind_test.Ffi.PASS_BY_COPY, mrbind_test.Ffi.ptrNonNull(other, "other"));
            mrbind_test.Ffi.checkException();
            return __ret;
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
        finally
        {
            java.lang.ref.Reference.reachabilityFence(other);
        }
    }

    /**
     * Assigns the contents from another instance. Both objects remain alive after the call.
     * The reference to the parameter `other` might be preserved in this object.
     *
     * Calls `MR_C_expected_int32_t_std_string_AssignFromAnother()`.
     */
    public void assignFromAnother(mrbind_test.mr.cs.expected_int32_t_std_string other)
    {
        try
        {
            mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_AssignFromAnother.invokeExact(rawPointer(), mrbind_test.Ffi.PASS_BY_COPY, mrbind_test.Ffi.ptrNonNull(other, "other"));
            mrbind_test.Ffi.checkException();
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
        finally
        {
            java.lang.ref.Reference.reachabilityFence(this);
            java.lang.ref.Reference.reachabilityFence(other);
        }
    }

    /**
     * Returns true if this instance represents success, or false if it represents an error.
     *
     * Calls `MR_C_expected_int32_t_std_string_success()`.
     */
    public boolean success()
    {
        try
        {
            boolean __ret = (boolean)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_success.invokeExact(rawPointer());
            mrbind_test.Ffi.checkException();
            return __ret;
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
        finally
        {
            java.lang.ref.Reference.reachabilityFence(this);
        }
    }

    /**
     * Constructs an instance representing an error, storing a copy of `error`.
     *
     * Calls `MR_C_expected_int32_t_std_string_FromError()`. The C++ function returns `expected<int32_t, std::string>`: the value is returned and an error is thrown as `UnexpectedResultException`.
     */
    public static int FromError(java.lang.String error)
    {
        try (java.lang.foreign.Arena __arena = java.lang.foreign.Arena.ofConfined())
        {
            java.lang.foreign.MemorySegment __str_error = mrbind_test.Ffi.utf8(__arena, java.util.Objects.requireNonNull(error, "error"));
            java.lang.foreign.MemorySegment __ret = (java.lang.foreign.MemorySegment)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_FromError.invokeExact(__str_error, mrbind_test.Ffi.end(__str_error));
            mrbind_test.Ffi.checkException();
            return (new mrbind_test.mr.cs.expected_int32_t_std_string(__ret, true, null)).valueOrThrow();
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
    }

    /**
     * If this instance represents success, returns the stored `int32_t`. Otherwise null.
     * The reference to this object might be preserved as the return value.
     *
     * Calls `MR_C_expected_int32_t_std_string_value()`.
     */
    public java.lang.Integer value()
    {
        try
        {
            java.lang.foreign.MemorySegment __ret = (java.lang.foreign.MemorySegment)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_value.invokeExact(rawPointer());
            mrbind_test.Ffi.checkException();
            return __ret.address() == 0 ? null : (java.lang.Integer)__ret.reinterpret(4).get(java.lang.foreign.ValueLayout.JAVA_INT, 0);
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
        finally
        {
            java.lang.ref.Reference.reachabilityFence(this);
        }
    }

    /**
     * If this instance represents an error, returns the stored `std::string`. Otherwise null.
     * The reference to this object might be preserved as the return value.
     *
     * Calls `MR_C_expected_int32_t_std_string_error()`.
     */
    public mrbind_test.mr.cs.std_string error()
    {
        try
        {
            java.lang.foreign.MemorySegment __ret = (java.lang.foreign.MemorySegment)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_error.invokeExact(rawPointer());
            mrbind_test.Ffi.checkException();
            java.lang.Object __owner = this;
            return __ret.address() == 0 ? null : new mrbind_test.mr.cs.std_string(__ret, false, __owner);
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
        finally
        {
            java.lang.ref.Reference.reachabilityFence(this);
        }
    }

    /**
     * If this instance represents success, returns the stored `int32_t`. Otherwise null. This version returns a mutable pointer.
     * The reference to this object might be preserved as the return value.
     *
     * Calls `MR_C_expected_int32_t_std_string_value_mut()`. Some types are raw C types, see the C bindings for the details.
     */
    public java.lang.foreign.MemorySegment value_mut()
    {
        try
        {
            java.lang.foreign.MemorySegment __ret = (java.lang.foreign.MemorySegment)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_value_mut.invokeExact(rawPointer());
            mrbind_test.Ffi.checkException();
            return __ret;
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
        finally
        {
            java.lang.ref.Reference.reachabilityFence(this);
        }
    }

    /**
     * If this instance represents an error, returns the stored `std::string`. Otherwise null. This version returns a mutable pointer.
     * The reference to this object might be preserved as the return value.
     *
     * Calls `MR_C_expected_int32_t_std_string_error_mut()`.
     */
    public mrbind_test.mr.cs.std_string error_mut()
    {
        try
        {
            java.lang.foreign.MemorySegment __ret = (java.lang.foreign.MemorySegment)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_error_mut.invokeExact(rawPointer());
            mrbind_test.Ffi.checkException();
            java.lang.Object __owner = this;
            return __ret.address() == 0 ? null : new mrbind_test.mr.cs.std_string(__ret, false, __owner);
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
        finally
        {
            java.lang.ref.Reference.reachabilityFence(this);
        }
    }

    /** The value, or throws `UnexpectedResultException` with the error. The returned reference keeps this object alive. The wrappers of the functions returning this type do this automatically. */
    public int valueOrThrow()
    {
        try
        {
            if (!(boolean)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_success.invokeExact(rawPointer()))
            {
                java.lang.foreign.MemorySegment __ret = (java.lang.foreign.MemorySegment)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_error.invokeExact(rawPointer());
                mrbind_test.Ffi.checkException();
                java.lang.Object __owner = this;
                throw new mrbind_test.UnexpectedResultException(java.lang.String.valueOf(new mrbind_test.mr.cs.std_string(__ret, false, __owner)));
            }
            java.lang.foreign.MemorySegment __ret = (java.lang.foreign.MemorySegment)mrbind_test.ffi.expected_int32_t_std_string.H0.MR_C_expected_int32_t_std_string_value.invokeExact(rawPointer());
            mrbind_test.Ffi.checkException();
            return __ret.reinterpret(4).get(java.lang.foreign.ValueLayout.JAVA_INT, 0);
        }
        catch (java.lang.Throwable __e)
        {
            throw mrbind_test.Ffi.rethrow(__e);
        }
        finally
        {
            java.lang.ref.Reference.reachabilityFence(this);
        }
    }
}
