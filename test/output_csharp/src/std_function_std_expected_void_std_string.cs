public static partial class MR
{
    public static partial class CS
    {
        public static partial class Std
        {
            /// Stores a functor of type: `std::expected<void, std::string>(void)`. Possibly stateful.
            /// This is the const half of the class.
            public class Const_Function_StdExpectedVoidStdString : MR.CS.Misc.Object<Const_Function_StdExpectedVoidStdString>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_C_std_function_std_expected_void_std_string_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Function_StdExpectedVoidStdString() {Dispose(false);}

                internal unsafe Const_Function_StdExpectedVoidStdString(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Function_StdExpectedVoidStdString() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_void_std_string_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public unsafe Const_Function_StdExpectedVoidStdString(MR.CS.Std._ByValue_Function_StdExpectedVoidStdString other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_void_std_string_ConstructFromAnother(other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                    if (other.Value is not null) _KeepAlive(other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public Const_Function_StdExpectedVoidStdString(Const_Function_StdExpectedVoidStdString other) : this(new _ByValue_Function_StdExpectedVoidStdString(other)) {}

                /// Constructs a copy of another instance. The source remains alive.
                public Const_Function_StdExpectedVoidStdString(Function_StdExpectedVoidStdString other) : this((Const_Function_StdExpectedVoidStdString)other) {}

                /// Returns true if this instance stores a callable, as opposed to being null.
                public static unsafe implicit operator bool(MR.CS.Std.Const_Function_StdExpectedVoidStdString _this)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_function_std_expected_void_std_string_has_value(_this._UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret != 0;
                }

                /// Calls the stored callable.
                public unsafe void Call()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_function_std_expected_void_std_string_call(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    MR.CS.Std.Expected_Void_StdString __expected_ret;
                    __expected_ret = new(__c_ret, is_owning: true);
                    if (__expected_ret.Error() is var __expected_error and not null) throw new MR.CS.Misc.UnexpectedResultException($"{__expected_error}");
                }

                // Custom extras:

                public delegate MR.CS.Std._ByValue_Expected_Void_StdString Delegate();

                private protected unsafe delegate MR.CS.Std.Expected_Void_StdString._Underlying *_CDelegate(MR.CS.Misc._PassBy *_ret_pass_by, void *_userdata, void **_cleanup_value);

                private protected static unsafe MR.CS.Std.Expected_Void_StdString._Underlying *_CCallWrapper(MR.CS.Misc._PassBy *_ret_pass_by, void *_userdata, void **_cleanup_value)
                {
                    try
                    {
                        MR.CS.Std._ByValue_Expected_Void_StdString _ret = ((Delegate)System.Runtime.InteropServices.GCHandle.FromIntPtr((nint)_userdata).Target!)();
                        *_cleanup_value = (void *)System.Runtime.InteropServices.GCHandle.ToIntPtr(System.Runtime.InteropServices.GCHandle.Alloc(_ret));
                        *_ret_pass_by = _ret.PassByMode;
                        return _ret.Value is not null ? _ret.Value._UnderlyingPtr : null;
                    }
                    catch (Exception __e)
                    {
                        byte[] __ex_bytes = new byte[System.Text.Encoding.UTF8.GetMaxByteCount(__e.Message.Length) + 1]; // Plus one byte for a null terminator.
                        int __ex_len = System.Text.Encoding.UTF8.GetBytes(__e.Message, 0, __e.Message.Length, __ex_bytes, 0);
                        __ex_bytes[__ex_len] = 0; // A null terminator.
                        fixed (byte *__ex_bytes_ptr = &__ex_bytes[0])
                        {
                            __MR_C_ThrowExceptionOnCallbackExit(__ex_bytes_ptr);
                        }
                        return default;
                    }
                }

                /// Construct from a delegate.
                public unsafe Const_Function_StdExpectedVoidStdString(Delegate func) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_void_std_string_ConstructEx(_CCallWrapper, (void *)System.Runtime.InteropServices.GCHandle.ToIntPtr(System.Runtime.InteropServices.GCHandle.Alloc(func)), MR.CS.Misc.StdFunctionPostCallCallback, MR.CS.Misc.StdFunctionUserdataCallback);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                public static unsafe implicit operator Const_Function_StdExpectedVoidStdString(MR.CS.Std.Function_StdExpectedVoidStdString.Delegate func) {return new(func);}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_ThrowExceptionOnCallbackExit", ExactSpelling = true)]
                extern static unsafe void __MR_C_ThrowExceptionOnCallbackExit(byte *message);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_ConstructEx", ExactSpelling = true)]
                extern static unsafe Const_Function_StdExpectedVoidStdString._Underlying *__MR_C_std_function_std_expected_void_std_string_ConstructEx(_CDelegate func, void *userdata, MR.CS.Misc.StdFunctionPostCallCallbackDelegate postcall_callback, MR.CS.Misc.StdFunctionUserdataCallbackDelegate userdata_callback);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_StdExpectedVoidStdString._Underlying *__MR_C_std_function_std_expected_void_std_string_ConstructFromAnother(MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Function_StdExpectedVoidStdString._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_StdExpectedVoidStdString._Underlying *__MR_C_std_function_std_expected_void_std_string_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_std_expected_void_std_string_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_call", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_Void_StdString._Underlying *__MR_C_std_function_std_expected_void_std_string_call(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_has_value", ExactSpelling = true)]
                extern static unsafe byte __MR_C_std_function_std_expected_void_std_string_has_value(MR.CS.Std.Const_Function_StdExpectedVoidStdString._Underlying *_this);
            }

            /// Stores a functor of type: `std::expected<void, std::string>(void)`. Possibly stateful.
            /// This is the non-const half of the class.
            public class Function_StdExpectedVoidStdString : Const_Function_StdExpectedVoidStdString
            {
                internal unsafe Function_StdExpectedVoidStdString(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Function_StdExpectedVoidStdString() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_void_std_string_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public unsafe Function_StdExpectedVoidStdString(MR.CS.Std._ByValue_Function_StdExpectedVoidStdString other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_void_std_string_ConstructFromAnother(other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                    if (other.Value is not null) _KeepAlive(other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public Function_StdExpectedVoidStdString(Const_Function_StdExpectedVoidStdString other) : this(new _ByValue_Function_StdExpectedVoidStdString(other)) {}

                /// Constructs a copy of another instance. The source remains alive.
                public Function_StdExpectedVoidStdString(Function_StdExpectedVoidStdString other) : this((Const_Function_StdExpectedVoidStdString)other) {}

                /// Assigns the contents from another instance. Both objects remain alive after the call.
                public unsafe void Assign(MR.CS.Std._ByValue_Function_StdExpectedVoidStdString other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _DiscardKeepAlive();
                    if (other.Value is not null) _KeepAlive(other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_C_std_function_std_expected_void_std_string_AssignFromAnother(_UnderlyingPtr, other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                }

                /// Destroys the stored callable, making this instance null.
                public unsafe void Reset()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_C_std_function_std_expected_void_std_string_reset(_UnderlyingPtr);
                }

                // Custom extras:

                /// Construct from a delegate.
                public unsafe Function_StdExpectedVoidStdString(Delegate func) : base(func) {}

                /// Assign from a delegate.
                public unsafe void Assign(Delegate func)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    __MR_C_std_function_std_expected_void_std_string_AssignEx(_UnderlyingPtr, _CCallWrapper, (void *)System.Runtime.InteropServices.GCHandle.ToIntPtr(System.Runtime.InteropServices.GCHandle.Alloc(func)), MR.CS.Misc.StdFunctionPostCallCallback, MR.CS.Misc.StdFunctionUserdataCallback);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_AssignEx", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_std_expected_void_std_string_AssignEx(Function_StdExpectedVoidStdString._Underlying *_this, _CDelegate func, void *userdata, MR.CS.Misc.StdFunctionPostCallCallbackDelegate postcall_callback, MR.CS.Misc.StdFunctionUserdataCallbackDelegate userdata_callback);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_std_expected_void_std_string_AssignFromAnother(_Underlying *_this, MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Function_StdExpectedVoidStdString._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_StdExpectedVoidStdString._Underlying *__MR_C_std_function_std_expected_void_std_string_ConstructFromAnother(MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Function_StdExpectedVoidStdString._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_StdExpectedVoidStdString._Underlying *__MR_C_std_function_std_expected_void_std_string_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_void_std_string_reset", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_std_expected_void_std_string_reset(_Underlying *_this);
            }

            /// This is used as a function parameter when the underlying function receives `Function_StdExpectedVoidStdString` by value.
            /// Usage:
            /// * Pass `new()` to default-construct the instance.
            /// * Pass an instance of `Function_StdExpectedVoidStdString`/`Const_Function_StdExpectedVoidStdString` to copy it into the function.
            /// * Pass `Move(instance)` to move it into the function. This is a more efficient form of copying that might invalidate the input object.
            ///   Be careful if your input isn't a unique reference to this object.
            /// * Pass `null` to use the default argument, assuming the parameter has a default argument (has `?` in the type).
            public class _ByValue_Function_StdExpectedVoidStdString
            {
                #pragma warning disable CS0649
                internal readonly Const_Function_StdExpectedVoidStdString? Value;
                #pragma warning restore CS0649
                internal readonly MR.CS.Misc._PassBy PassByMode;
                public _ByValue_Function_StdExpectedVoidStdString() {PassByMode = MR.CS.Misc._PassBy.default_construct;}
                public _ByValue_Function_StdExpectedVoidStdString(Const_Function_StdExpectedVoidStdString new_value) {Value = new_value; PassByMode = MR.CS.Misc._PassBy.copy;}
                public static implicit operator _ByValue_Function_StdExpectedVoidStdString(Const_Function_StdExpectedVoidStdString arg) {return new(arg);}
                public _ByValue_Function_StdExpectedVoidStdString(MR.CS.Misc._Moved<Function_StdExpectedVoidStdString> moved) {Value = moved.Value; PassByMode = MR.CS.Misc._PassBy.move;}
                public static implicit operator _ByValue_Function_StdExpectedVoidStdString(MR.CS.Misc._Moved<Function_StdExpectedVoidStdString> arg) {return new(arg);}

                public static unsafe implicit operator _ByValue_Function_StdExpectedVoidStdString(MR.CS.Std.Function_StdExpectedVoidStdString.Delegate func) {return new Function_StdExpectedVoidStdString(func);}
            }

            /// This is used for optional parameters of class `Function_StdExpectedVoidStdString` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Function_StdExpectedVoidStdString`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Function_StdExpectedVoidStdString`/`Const_Function_StdExpectedVoidStdString` directly.
            public class _InOptMut_Function_StdExpectedVoidStdString
            {
                public Function_StdExpectedVoidStdString? Opt;

                public _InOptMut_Function_StdExpectedVoidStdString() {}
                public _InOptMut_Function_StdExpectedVoidStdString(Function_StdExpectedVoidStdString value) {Opt = value;}
                public static implicit operator _InOptMut_Function_StdExpectedVoidStdString(Function_StdExpectedVoidStdString value) {return new(value);}
            }

            /// This is used for optional parameters of class `Function_StdExpectedVoidStdString` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Function_StdExpectedVoidStdString`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Function_StdExpectedVoidStdString`/`Const_Function_StdExpectedVoidStdString` to pass it to the function.
            public class _InOptConst_Function_StdExpectedVoidStdString
            {
                public Const_Function_StdExpectedVoidStdString? Opt;

                public _InOptConst_Function_StdExpectedVoidStdString() {}
                public _InOptConst_Function_StdExpectedVoidStdString(Const_Function_StdExpectedVoidStdString value) {Opt = value;}
                public static implicit operator _InOptConst_Function_StdExpectedVoidStdString(Const_Function_StdExpectedVoidStdString value) {return new(value);}

                public static unsafe implicit operator _InOptConst_Function_StdExpectedVoidStdString(MR.CS.Std.Function_StdExpectedVoidStdString.Delegate func) {return new Function_StdExpectedVoidStdString(func);}
            }
        }
    }
}
