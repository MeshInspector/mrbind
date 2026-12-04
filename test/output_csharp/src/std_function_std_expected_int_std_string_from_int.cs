public static partial class MR
{
    public static partial class CS
    {
        public static partial class Std
        {
            /// Stores a functor of type: `std::expected<int, std::string>(int)`. Possibly stateful.
            /// This is the const half of the class.
            public class Const_Function_StdExpectedIntStdString_From_Int : MR.CS.Misc.Object<Const_Function_StdExpectedIntStdString_From_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_C_std_function_std_expected_int_std_string_from_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Function_StdExpectedIntStdString_From_Int() {Dispose(false);}

                internal unsafe Const_Function_StdExpectedIntStdString_From_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Function_StdExpectedIntStdString_From_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_int_std_string_from_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public unsafe Const_Function_StdExpectedIntStdString_From_Int(MR.CS.Std._ByValue_Function_StdExpectedIntStdString_From_Int other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_int_std_string_from_int_ConstructFromAnother(other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                    if (other.Value is not null) _KeepAlive(other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public Const_Function_StdExpectedIntStdString_From_Int(Const_Function_StdExpectedIntStdString_From_Int other) : this(new _ByValue_Function_StdExpectedIntStdString_From_Int(other)) {}

                /// Constructs a copy of another instance. The source remains alive.
                public Const_Function_StdExpectedIntStdString_From_Int(Function_StdExpectedIntStdString_From_Int other) : this((Const_Function_StdExpectedIntStdString_From_Int)other) {}

                /// Returns true if this instance stores a callable, as opposed to being null.
                public static unsafe implicit operator bool(MR.CS.Std.Const_Function_StdExpectedIntStdString_From_Int _this)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_function_std_expected_int_std_string_from_int_has_value(_this._UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret != 0;
                }

                /// Calls the stored callable.
                public unsafe int Call(int _1)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_function_std_expected_int_std_string_from_int_call(_UnderlyingPtr, _1);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    MR.CS.Std.Expected_Int_StdString __expected_ret;
                    __expected_ret = new(__c_ret, is_owning: true);
                    if (__expected_ret.Error() is var __expected_error and not null) throw new MR.CS.Misc.UnexpectedResultException($"{__expected_error}");
                    return __expected_ret.Value()!;
                }

                // Custom extras:

                public delegate MR.CS.Std._ByValue_Expected_Int_StdString Delegate(int _1);

                private protected unsafe delegate MR.CS.Std.Expected_Int_StdString._Underlying *_CDelegate(MR.CS.Misc._PassBy *_ret_pass_by, int _1, void *_userdata, void **_cleanup_value);

                private protected static unsafe MR.CS.Std.Expected_Int_StdString._Underlying *_CCallWrapper(MR.CS.Misc._PassBy *_ret_pass_by, int _1, void *_userdata, void **_cleanup_value)
                {
                    try
                    {
                        int _arg_1;
                        _arg_1 = _1;
                        MR.CS.Std._ByValue_Expected_Int_StdString _ret = ((Delegate)System.Runtime.InteropServices.GCHandle.FromIntPtr((nint)_userdata).Target!)(_arg_1);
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
                public unsafe Const_Function_StdExpectedIntStdString_From_Int(Delegate func) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_int_std_string_from_int_ConstructEx(_CCallWrapper, (void *)System.Runtime.InteropServices.GCHandle.ToIntPtr(System.Runtime.InteropServices.GCHandle.Alloc(func)), MR.CS.Misc.StdFunctionPostCallCallback, MR.CS.Misc.StdFunctionUserdataCallback);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                public static unsafe implicit operator Const_Function_StdExpectedIntStdString_From_Int(MR.CS.Std.Function_StdExpectedIntStdString_From_Int.Delegate func) {return new(func);}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_ThrowExceptionOnCallbackExit", ExactSpelling = true)]
                extern static unsafe void __MR_C_ThrowExceptionOnCallbackExit(byte *message);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_ConstructEx", ExactSpelling = true)]
                extern static unsafe Const_Function_StdExpectedIntStdString_From_Int._Underlying *__MR_C_std_function_std_expected_int_std_string_from_int_ConstructEx(_CDelegate func, void *userdata, MR.CS.Misc.StdFunctionPostCallCallbackDelegate postcall_callback, MR.CS.Misc.StdFunctionUserdataCallbackDelegate userdata_callback);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_StdExpectedIntStdString_From_Int._Underlying *__MR_C_std_function_std_expected_int_std_string_from_int_ConstructFromAnother(MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Function_StdExpectedIntStdString_From_Int._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_StdExpectedIntStdString_From_Int._Underlying *__MR_C_std_function_std_expected_int_std_string_from_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_std_expected_int_std_string_from_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_call", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_Int_StdString._Underlying *__MR_C_std_function_std_expected_int_std_string_from_int_call(_Underlying *_this, int _1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_has_value", ExactSpelling = true)]
                extern static unsafe byte __MR_C_std_function_std_expected_int_std_string_from_int_has_value(MR.CS.Std.Const_Function_StdExpectedIntStdString_From_Int._Underlying *_this);
            }

            /// Stores a functor of type: `std::expected<int, std::string>(int)`. Possibly stateful.
            /// This is the non-const half of the class.
            public class Function_StdExpectedIntStdString_From_Int : Const_Function_StdExpectedIntStdString_From_Int
            {
                internal unsafe Function_StdExpectedIntStdString_From_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Function_StdExpectedIntStdString_From_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_int_std_string_from_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public unsafe Function_StdExpectedIntStdString_From_Int(MR.CS.Std._ByValue_Function_StdExpectedIntStdString_From_Int other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_function_std_expected_int_std_string_from_int_ConstructFromAnother(other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                    if (other.Value is not null) _KeepAlive(other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public Function_StdExpectedIntStdString_From_Int(Const_Function_StdExpectedIntStdString_From_Int other) : this(new _ByValue_Function_StdExpectedIntStdString_From_Int(other)) {}

                /// Constructs a copy of another instance. The source remains alive.
                public Function_StdExpectedIntStdString_From_Int(Function_StdExpectedIntStdString_From_Int other) : this((Const_Function_StdExpectedIntStdString_From_Int)other) {}

                /// Assigns the contents from another instance. Both objects remain alive after the call.
                public unsafe void Assign(MR.CS.Std._ByValue_Function_StdExpectedIntStdString_From_Int other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _DiscardKeepAlive();
                    if (other.Value is not null) _KeepAlive(other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_C_std_function_std_expected_int_std_string_from_int_AssignFromAnother(_UnderlyingPtr, other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                }

                /// Destroys the stored callable, making this instance null.
                public unsafe void Reset()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_C_std_function_std_expected_int_std_string_from_int_reset(_UnderlyingPtr);
                }

                // Custom extras:

                /// Construct from a delegate.
                public unsafe Function_StdExpectedIntStdString_From_Int(Delegate func) : base(func) {}

                /// Assign from a delegate.
                public unsafe void Assign(Delegate func)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    __MR_C_std_function_std_expected_int_std_string_from_int_AssignEx(_UnderlyingPtr, _CCallWrapper, (void *)System.Runtime.InteropServices.GCHandle.ToIntPtr(System.Runtime.InteropServices.GCHandle.Alloc(func)), MR.CS.Misc.StdFunctionPostCallCallback, MR.CS.Misc.StdFunctionUserdataCallback);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_AssignEx", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_std_expected_int_std_string_from_int_AssignEx(Function_StdExpectedIntStdString_From_Int._Underlying *_this, _CDelegate func, void *userdata, MR.CS.Misc.StdFunctionPostCallCallbackDelegate postcall_callback, MR.CS.Misc.StdFunctionUserdataCallbackDelegate userdata_callback);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_std_expected_int_std_string_from_int_AssignFromAnother(_Underlying *_this, MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Function_StdExpectedIntStdString_From_Int._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_StdExpectedIntStdString_From_Int._Underlying *__MR_C_std_function_std_expected_int_std_string_from_int_ConstructFromAnother(MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Function_StdExpectedIntStdString_From_Int._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_StdExpectedIntStdString_From_Int._Underlying *__MR_C_std_function_std_expected_int_std_string_from_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_std_expected_int_std_string_from_int_reset", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_std_expected_int_std_string_from_int_reset(_Underlying *_this);
            }

            /// This is used as a function parameter when the underlying function receives `Function_StdExpectedIntStdString_From_Int` by value.
            /// Usage:
            /// * Pass `new()` to default-construct the instance.
            /// * Pass an instance of `Function_StdExpectedIntStdString_From_Int`/`Const_Function_StdExpectedIntStdString_From_Int` to copy it into the function.
            /// * Pass `Move(instance)` to move it into the function. This is a more efficient form of copying that might invalidate the input object.
            ///   Be careful if your input isn't a unique reference to this object.
            /// * Pass `null` to use the default argument, assuming the parameter has a default argument (has `?` in the type).
            public class _ByValue_Function_StdExpectedIntStdString_From_Int
            {
                #pragma warning disable CS0649
                internal readonly Const_Function_StdExpectedIntStdString_From_Int? Value;
                #pragma warning restore CS0649
                internal readonly MR.CS.Misc._PassBy PassByMode;
                public _ByValue_Function_StdExpectedIntStdString_From_Int() {PassByMode = MR.CS.Misc._PassBy.default_construct;}
                public _ByValue_Function_StdExpectedIntStdString_From_Int(Const_Function_StdExpectedIntStdString_From_Int new_value) {Value = new_value; PassByMode = MR.CS.Misc._PassBy.copy;}
                public static implicit operator _ByValue_Function_StdExpectedIntStdString_From_Int(Const_Function_StdExpectedIntStdString_From_Int arg) {return new(arg);}
                public _ByValue_Function_StdExpectedIntStdString_From_Int(MR.CS.Misc._Moved<Function_StdExpectedIntStdString_From_Int> moved) {Value = moved.Value; PassByMode = MR.CS.Misc._PassBy.move;}
                public static implicit operator _ByValue_Function_StdExpectedIntStdString_From_Int(MR.CS.Misc._Moved<Function_StdExpectedIntStdString_From_Int> arg) {return new(arg);}

                public static unsafe implicit operator _ByValue_Function_StdExpectedIntStdString_From_Int(MR.CS.Std.Function_StdExpectedIntStdString_From_Int.Delegate func) {return new Function_StdExpectedIntStdString_From_Int(func);}
            }

            /// This is used for optional parameters of class `Function_StdExpectedIntStdString_From_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Function_StdExpectedIntStdString_From_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Function_StdExpectedIntStdString_From_Int`/`Const_Function_StdExpectedIntStdString_From_Int` directly.
            public class _InOptMut_Function_StdExpectedIntStdString_From_Int
            {
                public Function_StdExpectedIntStdString_From_Int? Opt;

                public _InOptMut_Function_StdExpectedIntStdString_From_Int() {}
                public _InOptMut_Function_StdExpectedIntStdString_From_Int(Function_StdExpectedIntStdString_From_Int value) {Opt = value;}
                public static implicit operator _InOptMut_Function_StdExpectedIntStdString_From_Int(Function_StdExpectedIntStdString_From_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `Function_StdExpectedIntStdString_From_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Function_StdExpectedIntStdString_From_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Function_StdExpectedIntStdString_From_Int`/`Const_Function_StdExpectedIntStdString_From_Int` to pass it to the function.
            public class _InOptConst_Function_StdExpectedIntStdString_From_Int
            {
                public Const_Function_StdExpectedIntStdString_From_Int? Opt;

                public _InOptConst_Function_StdExpectedIntStdString_From_Int() {}
                public _InOptConst_Function_StdExpectedIntStdString_From_Int(Const_Function_StdExpectedIntStdString_From_Int value) {Opt = value;}
                public static implicit operator _InOptConst_Function_StdExpectedIntStdString_From_Int(Const_Function_StdExpectedIntStdString_From_Int value) {return new(value);}

                public static unsafe implicit operator _InOptConst_Function_StdExpectedIntStdString_From_Int(MR.CS.Std.Function_StdExpectedIntStdString_From_Int.Delegate func) {return new Function_StdExpectedIntStdString_From_Int(func);}
            }
        }
    }
}
