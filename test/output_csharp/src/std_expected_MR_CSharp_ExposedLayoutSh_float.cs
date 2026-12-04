public static partial class MR
{
    public static partial class CS
    {
        public static partial class Std
        {
            /// Stores either a `MR::CSharp::ExposedLayoutSh` that represents success or a `float` that represents an error.
            /// This is the const half of the class.
            public class Const_Expected_MRCSharpExposedLayoutSh_Float : MR.CS.Misc.Object<Const_Expected_MRCSharpExposedLayoutSh_Float>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Expected_MRCSharpExposedLayoutSh_Float() {Dispose(false);}

                internal unsafe Const_Expected_MRCSharpExposedLayoutSh_Float(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Expected_MRCSharpExposedLayoutSh_Float() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public unsafe Const_Expected_MRCSharpExposedLayoutSh_Float(MR.CS.Std.Const_Expected_MRCSharpExposedLayoutSh_Float other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_ConstructFromAnother(other._UnderlyingPtr);
                    _KeepAlive(other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public Const_Expected_MRCSharpExposedLayoutSh_Float(Expected_MRCSharpExposedLayoutSh_Float other) : this((Const_Expected_MRCSharpExposedLayoutSh_Float)other) {}

                /// Returns true if this instance represents success, or false if it represents an error.
                public static unsafe implicit operator bool(MR.CS.Std.Const_Expected_MRCSharpExposedLayoutSh_Float _this)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_success(_this._UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret != 0;
                }

                /// Constructs an instance representing an error, storing a copy of `error`.
                public static unsafe MR.CS.CSharp.ExposedLayoutSh FromError(float error)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_FromError(error);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    MR.CS.Std.Expected_MRCSharpExposedLayoutSh_Float __expected_ret;
                    __expected_ret = new(__c_ret, is_owning: true);
                    if (__expected_ret.Error() is var __expected_error and not null) throw new MR.CS.Misc.UnexpectedResultException($"{__expected_error}");
                    return __expected_ret.Value()!;
                }

                /// If this instance represents success, returns the stored `MR::CSharp::ExposedLayoutSh`. Otherwise null.
                public unsafe MR.CS.CSharp.ExposedLayoutSh? Value()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_value(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    if (__c_ret is not null) return *__c_ret; else return null;
                }

                /// If this instance represents an error, returns the stored `float`. Otherwise null.
                public unsafe float? Error()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_error(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret is not null ? *__c_ret : null;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_MRCSharpExposedLayoutSh_Float._Underlying *__MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_ConstructFromAnother(MR.CS.Std.Expected_MRCSharpExposedLayoutSh_Float._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_MRCSharpExposedLayoutSh_Float._Underlying *__MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_FromError", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_MRCSharpExposedLayoutSh_Float._Underlying *__MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_FromError(float error);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_error", ExactSpelling = true)]
                extern static unsafe float *__MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_error(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_success", ExactSpelling = true)]
                extern static unsafe byte __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_success(MR.CS.Std.Const_Expected_MRCSharpExposedLayoutSh_Float._Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_value", ExactSpelling = true)]
                extern static unsafe MR.CS.CSharp.ExposedLayoutSh *__MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_value(_Underlying *_this);
            }

            /// Stores either a `MR::CSharp::ExposedLayoutSh` that represents success or a `float` that represents an error.
            /// This is the non-const half of the class.
            public class Expected_MRCSharpExposedLayoutSh_Float : Const_Expected_MRCSharpExposedLayoutSh_Float
            {
                internal unsafe Expected_MRCSharpExposedLayoutSh_Float(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Expected_MRCSharpExposedLayoutSh_Float() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public unsafe Expected_MRCSharpExposedLayoutSh_Float(MR.CS.Std.Const_Expected_MRCSharpExposedLayoutSh_Float other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_ConstructFromAnother(other._UnderlyingPtr);
                    _KeepAlive(other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public Expected_MRCSharpExposedLayoutSh_Float(Expected_MRCSharpExposedLayoutSh_Float other) : this((Const_Expected_MRCSharpExposedLayoutSh_Float)other) {}

                /// Assigns the contents from another instance. Both objects remain alive after the call.
                public unsafe void Assign(MR.CS.Std.Const_Expected_MRCSharpExposedLayoutSh_Float other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _DiscardKeepAlive();
                    _KeepAlive(other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_AssignFromAnother(_UnderlyingPtr, other._UnderlyingPtr);
                }

                /// If this instance represents success, returns the stored `MR::CSharp::ExposedLayoutSh`. Otherwise null. This version returns a mutable pointer.
                public unsafe new MR.CS.Misc.Ref<MR.CS.CSharp.ExposedLayoutSh>? Value()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_value_mut(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret is not null ? new MR.CS.Misc.Ref<MR.CS.CSharp.ExposedLayoutSh>(__c_ret) : null;
                }

                /// If this instance represents an error, returns the stored `float`. Otherwise null. This version returns a mutable pointer.
                public unsafe new MR.CS.Misc.Ref<float>? Error()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_error_mut(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret is not null ? new MR.CS.Misc.Ref<float>(__c_ret) : null;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_AssignFromAnother(_Underlying *_this, MR.CS.Std.Expected_MRCSharpExposedLayoutSh_Float._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_MRCSharpExposedLayoutSh_Float._Underlying *__MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_ConstructFromAnother(MR.CS.Std.Expected_MRCSharpExposedLayoutSh_Float._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_MRCSharpExposedLayoutSh_Float._Underlying *__MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_error_mut", ExactSpelling = true)]
                extern static unsafe float *__MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_error_mut(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_value_mut", ExactSpelling = true)]
                extern static unsafe MR.CS.CSharp.ExposedLayoutSh *__MR_C_std_expected_MR_CSharp_ExposedLayoutSh_float_value_mut(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Expected_MRCSharpExposedLayoutSh_Float` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Expected_MRCSharpExposedLayoutSh_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Expected_MRCSharpExposedLayoutSh_Float`/`Const_Expected_MRCSharpExposedLayoutSh_Float` directly.
            public class _InOptMut_Expected_MRCSharpExposedLayoutSh_Float
            {
                public Expected_MRCSharpExposedLayoutSh_Float? Opt;

                public _InOptMut_Expected_MRCSharpExposedLayoutSh_Float() {}
                public _InOptMut_Expected_MRCSharpExposedLayoutSh_Float(Expected_MRCSharpExposedLayoutSh_Float value) {Opt = value;}
                public static implicit operator _InOptMut_Expected_MRCSharpExposedLayoutSh_Float(Expected_MRCSharpExposedLayoutSh_Float value) {return new(value);}
            }

            /// This is used for optional parameters of class `Expected_MRCSharpExposedLayoutSh_Float` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Expected_MRCSharpExposedLayoutSh_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Expected_MRCSharpExposedLayoutSh_Float`/`Const_Expected_MRCSharpExposedLayoutSh_Float` to pass it to the function.
            public class _InOptConst_Expected_MRCSharpExposedLayoutSh_Float
            {
                public Const_Expected_MRCSharpExposedLayoutSh_Float? Opt;

                public _InOptConst_Expected_MRCSharpExposedLayoutSh_Float() {}
                public _InOptConst_Expected_MRCSharpExposedLayoutSh_Float(Const_Expected_MRCSharpExposedLayoutSh_Float value) {Opt = value;}
                public static implicit operator _InOptConst_Expected_MRCSharpExposedLayoutSh_Float(Const_Expected_MRCSharpExposedLayoutSh_Float value) {return new(value);}
            }
        }
    }
}
