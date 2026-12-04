public static partial class MR
{
    public static partial class CS
    {
        public static partial class Std
        {
            /// <summary>
            /// Stores a functor of type: `expected&lt;int32_t, std::string&gt;(int32_t)`. Possibly stateful.
            /// This is the const half of the class.
            /// </summary>
            public class Const_Function_ExpectedInt32TStdString_From_Int32T : MR.CS.Misc.Object<Const_Function_ExpectedInt32TStdString_From_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_C_std_function_expected_int32_t_std_string_from_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Function_ExpectedInt32TStdString_From_Int32T() {Dispose(false);}

                internal unsafe Const_Function_ExpectedInt32TStdString_From_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Function_ExpectedInt32TStdString_From_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_C_std_function_expected_int32_t_std_string_from_int32_t_DefaultConstruct();
                }

                /// <summary>
                /// Constructs a copy of another instance. The source remains alive.
                /// </summary>
                public unsafe Const_Function_ExpectedInt32TStdString_From_Int32T(MR.CS.Std._ByValue_Function_ExpectedInt32TStdString_From_Int32T other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructFromAnother(other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                    if (other.Value is not null) _KeepAlive(other.Value);
                }

                /// <summary>
                /// Constructs a copy of another instance. The source remains alive.
                /// </summary>
                public Const_Function_ExpectedInt32TStdString_From_Int32T(Const_Function_ExpectedInt32TStdString_From_Int32T other) : this(new _ByValue_Function_ExpectedInt32TStdString_From_Int32T(other)) {}

                /// <summary>
                /// Constructs a copy of another instance. The source remains alive.
                /// </summary>
                public Const_Function_ExpectedInt32TStdString_From_Int32T(Function_ExpectedInt32TStdString_From_Int32T other) : this((Const_Function_ExpectedInt32TStdString_From_Int32T)other) {}

                /// <summary>
                /// Returns true if this instance stores a callable, as opposed to being null.
                /// </summary>
                public static unsafe implicit operator bool(MR.CS.Std.Const_Function_ExpectedInt32TStdString_From_Int32T _this)
                {
                    return __MR_C_std_function_expected_int32_t_std_string_from_int32_t_has_value(_this._UnderlyingPtr) != 0;
                }

                /// <summary>
                /// Calls the stored callable.
                /// </summary>
                public unsafe MR.CS.Misc._Moved<MR.CS.Expected_Int32T_StdString> call(int _1)
                {
                    return MR.CS.Misc.Move(new MR.CS.Expected_Int32T_StdString(__MR_C_std_function_expected_int32_t_std_string_from_int32_t_call(_UnderlyingPtr, _1), is_owning: true));
                }

                // Custom extras:

                public delegate MR.CS._ByValue_Expected_Int32T_StdString Delegate(int _1);

                private protected unsafe delegate MR.CS.Expected_Int32T_StdString._Underlying *_CDelegate(MR.CS.Misc._PassBy *_ret_pass_by, int _1, void *_userdata, void **_cleanup_value);

                private protected static unsafe MR.CS.Expected_Int32T_StdString._Underlying *_CCallWrapper(MR.CS.Misc._PassBy *_ret_pass_by, int _1, void *_userdata, void **_cleanup_value)
                {
                    int _arg_1;
                    _arg_1 = _1;
                    MR.CS._ByValue_Expected_Int32T_StdString _ret = ((Delegate)System.Runtime.InteropServices.GCHandle.FromIntPtr((nint)_userdata).Target!)(_arg_1);
                    *_cleanup_value = (void *)System.Runtime.InteropServices.GCHandle.ToIntPtr(System.Runtime.InteropServices.GCHandle.Alloc(_ret));
                    *_ret_pass_by = _ret.PassByMode;
                    return _ret.Value is not null ? _ret.Value._UnderlyingPtr : null;
                }

                /// <summary>
                /// Construct from a delegate.
                /// </summary>
                public unsafe Const_Function_ExpectedInt32TStdString_From_Int32T(Delegate func) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructEx(_CCallWrapper, (void *)System.Runtime.InteropServices.GCHandle.ToIntPtr(System.Runtime.InteropServices.GCHandle.Alloc(func)), MR.CS.Misc.StdFunctionPostCallCallback, MR.CS.Misc.StdFunctionUserdataCallback);
                }

                public static unsafe implicit operator Const_Function_ExpectedInt32TStdString_From_Int32T(MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T.Delegate func) {return new(func);}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructEx", ExactSpelling = true)]
                extern static unsafe Const_Function_ExpectedInt32TStdString_From_Int32T._Underlying *__MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructEx(_CDelegate func, void *userdata, MR.CS.Misc.StdFunctionPostCallCallbackDelegate postcall_callback, MR.CS.Misc.StdFunctionUserdataCallbackDelegate userdata_callback);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T._Underlying *__MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructFromAnother(MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T._Underlying *__MR_C_std_function_expected_int32_t_std_string_from_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_expected_int32_t_std_string_from_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_call", ExactSpelling = true)]
                extern static unsafe MR.CS.Expected_Int32T_StdString._Underlying *__MR_C_std_function_expected_int32_t_std_string_from_int32_t_call(_Underlying *_this, int _1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_has_value", ExactSpelling = true)]
                extern static unsafe byte __MR_C_std_function_expected_int32_t_std_string_from_int32_t_has_value(MR.CS.Std.Const_Function_ExpectedInt32TStdString_From_Int32T._Underlying *_this);
            }

            /// <summary>
            /// Stores a functor of type: `expected&lt;int32_t, std::string&gt;(int32_t)`. Possibly stateful.
            /// This is the non-const half of the class.
            /// </summary>
            public class Function_ExpectedInt32TStdString_From_Int32T : Const_Function_ExpectedInt32TStdString_From_Int32T
            {
                internal unsafe Function_ExpectedInt32TStdString_From_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Function_ExpectedInt32TStdString_From_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_C_std_function_expected_int32_t_std_string_from_int32_t_DefaultConstruct();
                }

                /// <summary>
                /// Constructs a copy of another instance. The source remains alive.
                /// </summary>
                public unsafe Function_ExpectedInt32TStdString_From_Int32T(MR.CS.Std._ByValue_Function_ExpectedInt32TStdString_From_Int32T other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructFromAnother(other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                    if (other.Value is not null) _KeepAlive(other.Value);
                }

                /// <summary>
                /// Constructs a copy of another instance. The source remains alive.
                /// </summary>
                public Function_ExpectedInt32TStdString_From_Int32T(Const_Function_ExpectedInt32TStdString_From_Int32T other) : this(new _ByValue_Function_ExpectedInt32TStdString_From_Int32T(other)) {}

                /// <summary>
                /// Constructs a copy of another instance. The source remains alive.
                /// </summary>
                public Function_ExpectedInt32TStdString_From_Int32T(Function_ExpectedInt32TStdString_From_Int32T other) : this((Const_Function_ExpectedInt32TStdString_From_Int32T)other) {}

                /// <summary>
                /// Assigns the contents from another instance. Both objects remain alive after the call.
                /// </summary>
                public unsafe void assign(MR.CS.Std._ByValue_Function_ExpectedInt32TStdString_From_Int32T other)
                {
                    _DiscardKeepAlive();
                    if (other.Value is not null) _KeepAlive(other.Value);
                    __MR_C_std_function_expected_int32_t_std_string_from_int32_t_AssignFromAnother(_UnderlyingPtr, other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                }

                /// <summary>
                /// Destroys the stored callable, making this instance null.
                /// </summary>
                public unsafe void reset()
                {
                    __MR_C_std_function_expected_int32_t_std_string_from_int32_t_reset(_UnderlyingPtr);
                }

                // Custom extras:

                /// <summary>
                /// Construct from a delegate.
                /// </summary>
                public unsafe Function_ExpectedInt32TStdString_From_Int32T(Delegate func) : base(func) {}

                /// <summary>
                /// Assign from a delegate.
                /// </summary>
                public unsafe void assign(Delegate func)
                {
                    __MR_C_std_function_expected_int32_t_std_string_from_int32_t_AssignEx(_UnderlyingPtr, _CCallWrapper, (void *)System.Runtime.InteropServices.GCHandle.ToIntPtr(System.Runtime.InteropServices.GCHandle.Alloc(func)), MR.CS.Misc.StdFunctionPostCallCallback, MR.CS.Misc.StdFunctionUserdataCallback);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_AssignEx", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_expected_int32_t_std_string_from_int32_t_AssignEx(Function_ExpectedInt32TStdString_From_Int32T._Underlying *_this, _CDelegate func, void *userdata, MR.CS.Misc.StdFunctionPostCallCallbackDelegate postcall_callback, MR.CS.Misc.StdFunctionUserdataCallbackDelegate userdata_callback);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_expected_int32_t_std_string_from_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T._Underlying *__MR_C_std_function_expected_int32_t_std_string_from_int32_t_ConstructFromAnother(MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T._Underlying *__MR_C_std_function_expected_int32_t_std_string_from_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_function_expected_int32_t_std_string_from_int32_t_reset", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_function_expected_int32_t_std_string_from_int32_t_reset(_Underlying *_this);
            }

            /// <summary>
            /// This is used as a function parameter when the underlying function receives `Function_ExpectedInt32TStdString_From_Int32T` by value.
            /// Usage:
            /// * Pass `new()` to default-construct the instance.
            /// * Pass an instance of `Function_ExpectedInt32TStdString_From_Int32T`/`Const_Function_ExpectedInt32TStdString_From_Int32T` to copy it into the function.
            /// * Pass `Move(instance)` to move it into the function. This is a more efficient form of copying that might invalidate the input object.
            ///   Be careful if your input isn&apos;t a unique reference to this object.
            /// * Pass `null` to use the default argument, assuming the parameter has a default argument (has `?` in the type).
            /// </summary>
            public class _ByValue_Function_ExpectedInt32TStdString_From_Int32T
            {
                #pragma warning disable CS0649
                internal readonly Const_Function_ExpectedInt32TStdString_From_Int32T? Value;
                #pragma warning restore CS0649
                internal readonly MR.CS.Misc._PassBy PassByMode;
                public _ByValue_Function_ExpectedInt32TStdString_From_Int32T() {PassByMode = MR.CS.Misc._PassBy.default_construct;}
                public _ByValue_Function_ExpectedInt32TStdString_From_Int32T(Const_Function_ExpectedInt32TStdString_From_Int32T new_value) {Value = new_value; PassByMode = MR.CS.Misc._PassBy.copy;}
                public static implicit operator _ByValue_Function_ExpectedInt32TStdString_From_Int32T(Const_Function_ExpectedInt32TStdString_From_Int32T arg) {return new(arg);}
                public _ByValue_Function_ExpectedInt32TStdString_From_Int32T(MR.CS.Misc._Moved<Function_ExpectedInt32TStdString_From_Int32T> moved) {Value = moved.Value; PassByMode = MR.CS.Misc._PassBy.move;}
                public static implicit operator _ByValue_Function_ExpectedInt32TStdString_From_Int32T(MR.CS.Misc._Moved<Function_ExpectedInt32TStdString_From_Int32T> arg) {return new(arg);}

                public static unsafe implicit operator _ByValue_Function_ExpectedInt32TStdString_From_Int32T(MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T.Delegate func) {return new Function_ExpectedInt32TStdString_From_Int32T(func);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Function_ExpectedInt32TStdString_From_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Function_ExpectedInt32TStdString_From_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Function_ExpectedInt32TStdString_From_Int32T`/`Const_Function_ExpectedInt32TStdString_From_Int32T` directly.
            /// </summary>
            public class _InOptMut_Function_ExpectedInt32TStdString_From_Int32T
            {
                public Function_ExpectedInt32TStdString_From_Int32T? Opt;

                public _InOptMut_Function_ExpectedInt32TStdString_From_Int32T() {}
                public _InOptMut_Function_ExpectedInt32TStdString_From_Int32T(Function_ExpectedInt32TStdString_From_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_Function_ExpectedInt32TStdString_From_Int32T(Function_ExpectedInt32TStdString_From_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Function_ExpectedInt32TStdString_From_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Function_ExpectedInt32TStdString_From_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Function_ExpectedInt32TStdString_From_Int32T`/`Const_Function_ExpectedInt32TStdString_From_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_Function_ExpectedInt32TStdString_From_Int32T
            {
                public Const_Function_ExpectedInt32TStdString_From_Int32T? Opt;

                public _InOptConst_Function_ExpectedInt32TStdString_From_Int32T() {}
                public _InOptConst_Function_ExpectedInt32TStdString_From_Int32T(Const_Function_ExpectedInt32TStdString_From_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_Function_ExpectedInt32TStdString_From_Int32T(Const_Function_ExpectedInt32TStdString_From_Int32T value) {return new(value);}

                public static unsafe implicit operator _InOptConst_Function_ExpectedInt32TStdString_From_Int32T(MR.CS.Std.Function_ExpectedInt32TStdString_From_Int32T.Delegate func) {return new Function_ExpectedInt32TStdString_From_Int32T(func);}
            }
        }
    }
}
