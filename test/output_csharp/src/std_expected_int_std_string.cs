public static partial class MR
{
    public static partial class CS
    {
        public static partial class Std
        {
            /// Stores either a `int` that represents success or a `std::string` that represents an error.
            /// This is the const half of the class.
            public class Const_Expected_Int_StdString : MR.CS.Misc.Object<Const_Expected_Int_StdString>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_C_std_expected_int_std_string_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Expected_Int_StdString() {Dispose(false);}

                internal unsafe Const_Expected_Int_StdString(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Expected_Int_StdString() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_expected_int_std_string_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public unsafe Const_Expected_Int_StdString(MR.CS.Std._ByValue_Expected_Int_StdString other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_expected_int_std_string_ConstructFromAnother(other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                    if (other.Value is not null) _KeepAlive(other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public Const_Expected_Int_StdString(Const_Expected_Int_StdString other) : this(new _ByValue_Expected_Int_StdString(other)) {}

                /// Constructs a copy of another instance. The source remains alive.
                public Const_Expected_Int_StdString(Expected_Int_StdString other) : this((Const_Expected_Int_StdString)other) {}

                /// Returns true if this instance represents success, or false if it represents an error.
                public static unsafe implicit operator bool(MR.CS.Std.Const_Expected_Int_StdString _this)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_int_std_string_success(_this._UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret != 0;
                }

                /// Constructs an instance representing an error, storing a copy of `error`.
                public static unsafe int FromError(string error)
                {
                    byte[] __bytes_error = System.Text.Encoding.UTF8.GetBytes(error);
                    fixed (byte *__ptr_error = __bytes_error)
                    {
                        MR.CS.Misc._Exceptions.Prepare();
                        var __c_ret = __MR_C_std_expected_int_std_string_FromError(__ptr_error, __ptr_error + __bytes_error.Length);
                        MR.CS.Misc._Exceptions.ThrowIfNeeded();
                        MR.CS.Std.Expected_Int_StdString __expected_ret;
                        __expected_ret = new(__c_ret, is_owning: true);
                        if (__expected_ret.Error() is var __expected_error and not null) throw new MR.CS.Misc.UnexpectedResultException($"{__expected_error}");
                        return __expected_ret.Value()!;
                    }
                }

                /// If this instance represents success, returns the stored `int`. Otherwise null.
                public unsafe int? Value()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_int_std_string_value(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret is not null ? *__c_ret : null;
                }

                /// If this instance represents an error, returns the stored `std::string`. Otherwise null.
                public unsafe MR.CS.Std.Const_String? Error()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_int_std_string_error(_UnderlyingPtr);
                    MR.CS.Std.Const_String? __ret;
                    __ret = __c_ret is not null ? new MR.CS.Std.Const_String(__c_ret, is_owning: false) : null;
                    if (__ret is not null) __ret._KeepAliveEnclosingObject = this;
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __ret;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_Int_StdString._Underlying *__MR_C_std_expected_int_std_string_ConstructFromAnother(MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Expected_Int_StdString._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_Int_StdString._Underlying *__MR_C_std_expected_int_std_string_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_expected_int_std_string_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_FromError", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_Int_StdString._Underlying *__MR_C_std_expected_int_std_string_FromError(byte *error, byte *error_end);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_error", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Const_String._Underlying *__MR_C_std_expected_int_std_string_error(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_success", ExactSpelling = true)]
                extern static unsafe byte __MR_C_std_expected_int_std_string_success(MR.CS.Std.Const_Expected_Int_StdString._Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_value", ExactSpelling = true)]
                extern static unsafe int *__MR_C_std_expected_int_std_string_value(_Underlying *_this);
            }

            /// Stores either a `int` that represents success or a `std::string` that represents an error.
            /// This is the non-const half of the class.
            public class Expected_Int_StdString : Const_Expected_Int_StdString
            {
                internal unsafe Expected_Int_StdString(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Expected_Int_StdString() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_expected_int_std_string_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public unsafe Expected_Int_StdString(MR.CS.Std._ByValue_Expected_Int_StdString other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_C_std_expected_int_std_string_ConstructFromAnother(other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                    if (other.Value is not null) _KeepAlive(other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs a copy of another instance. The source remains alive.
                public Expected_Int_StdString(Const_Expected_Int_StdString other) : this(new _ByValue_Expected_Int_StdString(other)) {}

                /// Constructs a copy of another instance. The source remains alive.
                public Expected_Int_StdString(Expected_Int_StdString other) : this((Const_Expected_Int_StdString)other) {}

                /// Assigns the contents from another instance. Both objects remain alive after the call.
                public unsafe void Assign(MR.CS.Std._ByValue_Expected_Int_StdString other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _DiscardKeepAlive();
                    if (other.Value is not null) _KeepAlive(other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_C_std_expected_int_std_string_AssignFromAnother(_UnderlyingPtr, other.PassByMode, other.Value is not null ? other.Value._UnderlyingPtr : null);
                }

                /// If this instance represents success, returns the stored `int`. Otherwise null. This version returns a mutable pointer.
                public unsafe new MR.CS.Misc.Ref<int>? Value()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_int_std_string_value_mut(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret is not null ? new MR.CS.Misc.Ref<int>(__c_ret) : null;
                }

                /// If this instance represents an error, returns the stored `std::string`. Otherwise null. This version returns a mutable pointer.
                public unsafe new MR.CS.Std.String? Error()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_C_std_expected_int_std_string_error_mut(_UnderlyingPtr);
                    MR.CS.Std.String? __ret;
                    __ret = __c_ret is not null ? new MR.CS.Std.String(__c_ret, is_owning: false) : null;
                    if (__ret is not null) __ret._KeepAliveEnclosingObject = this;
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __ret;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe void __MR_C_std_expected_int_std_string_AssignFromAnother(_Underlying *_this, MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Expected_Int_StdString._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_Int_StdString._Underlying *__MR_C_std_expected_int_std_string_ConstructFromAnother(MR.CS.Misc._PassBy other_pass_by, MR.CS.Std.Expected_Int_StdString._Underlying *other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Expected_Int_StdString._Underlying *__MR_C_std_expected_int_std_string_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_error_mut", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.String._Underlying *__MR_C_std_expected_int_std_string_error_mut(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_C_std_expected_int_std_string_value_mut", ExactSpelling = true)]
                extern static unsafe int *__MR_C_std_expected_int_std_string_value_mut(_Underlying *_this);
            }

            /// This is used as a function parameter when the underlying function receives `Expected_Int_StdString` by value.
            /// Usage:
            /// * Pass `new()` to default-construct the instance.
            /// * Pass an instance of `Expected_Int_StdString`/`Const_Expected_Int_StdString` to copy it into the function.
            /// * Pass `Move(instance)` to move it into the function. This is a more efficient form of copying that might invalidate the input object.
            ///   Be careful if your input isn't a unique reference to this object.
            /// * Pass `null` to use the default argument, assuming the parameter has a default argument (has `?` in the type).
            public class _ByValue_Expected_Int_StdString
            {
                #pragma warning disable CS0649
                internal readonly Const_Expected_Int_StdString? Value;
                #pragma warning restore CS0649
                internal readonly MR.CS.Misc._PassBy PassByMode;
                public _ByValue_Expected_Int_StdString() {PassByMode = MR.CS.Misc._PassBy.default_construct;}
                public _ByValue_Expected_Int_StdString(Const_Expected_Int_StdString new_value) {Value = new_value; PassByMode = MR.CS.Misc._PassBy.copy;}
                public static implicit operator _ByValue_Expected_Int_StdString(Const_Expected_Int_StdString arg) {return new(arg);}
                public _ByValue_Expected_Int_StdString(MR.CS.Misc._Moved<Expected_Int_StdString> moved) {Value = moved.Value; PassByMode = MR.CS.Misc._PassBy.move;}
                public static implicit operator _ByValue_Expected_Int_StdString(MR.CS.Misc._Moved<Expected_Int_StdString> arg) {return new(arg);}
            }

            /// This is used for optional parameters of class `Expected_Int_StdString` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Expected_Int_StdString`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Expected_Int_StdString`/`Const_Expected_Int_StdString` directly.
            public class _InOptMut_Expected_Int_StdString
            {
                public Expected_Int_StdString? Opt;

                public _InOptMut_Expected_Int_StdString() {}
                public _InOptMut_Expected_Int_StdString(Expected_Int_StdString value) {Opt = value;}
                public static implicit operator _InOptMut_Expected_Int_StdString(Expected_Int_StdString value) {return new(value);}
            }

            /// This is used for optional parameters of class `Expected_Int_StdString` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Expected_Int_StdString`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Expected_Int_StdString`/`Const_Expected_Int_StdString` to pass it to the function.
            public class _InOptConst_Expected_Int_StdString
            {
                public Const_Expected_Int_StdString? Opt;

                public _InOptConst_Expected_Int_StdString() {}
                public _InOptConst_Expected_Int_StdString(Const_Expected_Int_StdString value) {Opt = value;}
                public static implicit operator _InOptConst_Expected_Int_StdString(Const_Expected_Int_StdString value) {return new(value);}
            }
        }
    }
}
