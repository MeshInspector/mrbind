public static partial class MR
{
    public static partial class CS
    {
        public static partial class UnmentionedTemplates
        {
            /// Generated from class `MR::UnmentionedTemplates::Inner<int>`.
            /// This is the const half of the class.
            public class Const_Inner_Int : MR.CS.Misc.Object<Const_Inner_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_Int() {Dispose(false);}

                public unsafe int value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Inner_int_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Inner_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Inner_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<int>` elementwise.
                public unsafe Const_Inner_Int(int value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<int>::Inner`.
                public unsafe Const_Inner_Int(MR.CS.UnmentionedTemplates.Const_Inner_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<int>::Inner`.
                public Const_Inner_Int(Inner_Int _other) : this((Const_Inner_Int)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int._Underlying *__MR_UnmentionedTemplates_Inner_int_ConstructFrom(int value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int._Underlying *__MR_UnmentionedTemplates_Inner_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int._Underlying *__MR_UnmentionedTemplates_Inner_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_Inner_int_Get_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<int>`.
            /// This is the non-const half of the class.
            public class Inner_Int : Const_Inner_Int
            {
                public new unsafe ref int value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Inner_int_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Inner_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Inner_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<int>` elementwise.
                public unsafe Inner_Int(int value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<int>::Inner`.
                public unsafe Inner_Int(MR.CS.UnmentionedTemplates.Const_Inner_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<int>::Inner`.
                public Inner_Int(Inner_Int _other) : this((Const_Inner_Int)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Inner<int>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_Int Assign(MR.CS.UnmentionedTemplates.Const_Inner_Int _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Inner_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int._Underlying *__MR_UnmentionedTemplates_Inner_int_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int._Underlying *__MR_UnmentionedTemplates_Inner_int_ConstructFrom(int value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int._Underlying *__MR_UnmentionedTemplates_Inner_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int._Underlying *__MR_UnmentionedTemplates_Inner_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int_GetMutable_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_Inner_int_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Inner_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Int`/`Const_Inner_Int` directly.
            public class _InOptMut_Inner_Int
            {
                public Inner_Int? Opt;

                public _InOptMut_Inner_Int() {}
                public _InOptMut_Inner_Int(Inner_Int value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Int(Inner_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `Inner_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Int`/`Const_Inner_Int` to pass it to the function.
            public class _InOptConst_Inner_Int
            {
                public Const_Inner_Int? Opt;

                public _InOptConst_Inner_Int() {}
                public _InOptConst_Inner_Int(Const_Inner_Int value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Int(Const_Inner_Int value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<float>`.
            /// This is the const half of the class.
            public class Const_Inner_Float : MR.CS.Misc.Object<Const_Inner_Float>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_float_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_Float() {Dispose(false);}

                public unsafe float value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Inner_float_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Inner_Float(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Inner_Float() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<float>` elementwise.
                public unsafe Const_Inner_Float(float value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<float>::Inner`.
                public unsafe Const_Inner_Float(MR.CS.UnmentionedTemplates.Const_Inner_Float _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<float>::Inner`.
                public Const_Inner_Float(Inner_Float _other) : this((Const_Inner_Float)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Inner_float_ConstructFrom(float value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Inner_float_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Inner_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_float_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_Get_value", ExactSpelling = true)]
                extern static unsafe float *__MR_UnmentionedTemplates_Inner_float_Get_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<float>`.
            /// This is the non-const half of the class.
            public class Inner_Float : Const_Inner_Float
            {
                public new unsafe ref float value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Inner_float_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Inner_Float(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Inner_Float() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<float>` elementwise.
                public unsafe Inner_Float(float value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<float>::Inner`.
                public unsafe Inner_Float(MR.CS.UnmentionedTemplates.Const_Inner_Float _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<float>::Inner`.
                public Inner_Float(Inner_Float _other) : this((Const_Inner_Float)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Inner<float>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_Float Assign(MR.CS.UnmentionedTemplates.Const_Inner_Float _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Inner_float_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Inner_float_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Inner_float_ConstructFrom(float value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Inner_float_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Inner_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_float_GetMutable_value", ExactSpelling = true)]
                extern static unsafe float *__MR_UnmentionedTemplates_Inner_float_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Inner_Float` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Float`/`Const_Inner_Float` directly.
            public class _InOptMut_Inner_Float
            {
                public Inner_Float? Opt;

                public _InOptMut_Inner_Float() {}
                public _InOptMut_Inner_Float(Inner_Float value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Float(Inner_Float value) {return new(value);}
            }

            /// This is used for optional parameters of class `Inner_Float` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Float`/`Const_Inner_Float` to pass it to the function.
            public class _InOptConst_Inner_Float
            {
                public Const_Inner_Float? Opt;

                public _InOptConst_Inner_Float() {}
                public _InOptConst_Inner_Float(Const_Inner_Float value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Float(Const_Inner_Float value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<char>`.
            /// This is the const half of the class.
            public class Const_Inner_Char : MR.CS.Misc.Object<Const_Inner_Char>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_char_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_Char() {Dispose(false);}

                public unsafe byte value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Inner_char_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Inner_Char(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Inner_Char() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<char>` elementwise.
                public unsafe Const_Inner_Char(byte value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<char>::Inner`.
                public unsafe Const_Inner_Char(MR.CS.UnmentionedTemplates.Const_Inner_Char _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<char>::Inner`.
                public Const_Inner_Char(Inner_Char _other) : this((Const_Inner_Char)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying *__MR_UnmentionedTemplates_Inner_char_ConstructFrom(byte value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying *__MR_UnmentionedTemplates_Inner_char_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Char._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying *__MR_UnmentionedTemplates_Inner_char_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_char_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_Get_value", ExactSpelling = true)]
                extern static unsafe byte *__MR_UnmentionedTemplates_Inner_char_Get_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<char>`.
            /// This is the non-const half of the class.
            public class Inner_Char : Const_Inner_Char
            {
                public new unsafe ref byte value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Inner_char_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Inner_Char(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Inner_Char() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<char>` elementwise.
                public unsafe Inner_Char(byte value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<char>::Inner`.
                public unsafe Inner_Char(MR.CS.UnmentionedTemplates.Const_Inner_Char _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<char>::Inner`.
                public Inner_Char(Inner_Char _other) : this((Const_Inner_Char)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Inner<char>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_Char Assign(MR.CS.UnmentionedTemplates.Const_Inner_Char _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Inner_char_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying *__MR_UnmentionedTemplates_Inner_char_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_Char._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying *__MR_UnmentionedTemplates_Inner_char_ConstructFrom(byte value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying *__MR_UnmentionedTemplates_Inner_char_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Char._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying *__MR_UnmentionedTemplates_Inner_char_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_char_GetMutable_value", ExactSpelling = true)]
                extern static unsafe byte *__MR_UnmentionedTemplates_Inner_char_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Inner_Char` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Char`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Char`/`Const_Inner_Char` directly.
            public class _InOptMut_Inner_Char
            {
                public Inner_Char? Opt;

                public _InOptMut_Inner_Char() {}
                public _InOptMut_Inner_Char(Inner_Char value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Char(Inner_Char value) {return new(value);}
            }

            /// This is used for optional parameters of class `Inner_Char` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Char`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Char`/`Const_Inner_Char` to pass it to the function.
            public class _InOptConst_Inner_Char
            {
                public Const_Inner_Char? Opt;

                public _InOptConst_Inner_Char() {}
                public _InOptConst_Inner_Char(Const_Inner_Char value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Char(Const_Inner_Char value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<short>`.
            /// This is the const half of the class.
            public class Const_Inner_Short : MR.CS.Misc.Object<Const_Inner_Short>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_short_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_Short() {Dispose(false);}

                public unsafe short value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Inner_short_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Inner_Short(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Inner_Short() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_short_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<short>` elementwise.
                public unsafe Const_Inner_Short(short value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_short_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<short>::Inner`.
                public unsafe Const_Inner_Short(MR.CS.UnmentionedTemplates.Const_Inner_Short _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_short_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<short>::Inner`.
                public Const_Inner_Short(Inner_Short _other) : this((Const_Inner_Short)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Short._Underlying *__MR_UnmentionedTemplates_Inner_short_ConstructFrom(short value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Short._Underlying *__MR_UnmentionedTemplates_Inner_short_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Short._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Short._Underlying *__MR_UnmentionedTemplates_Inner_short_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_short_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_Get_value", ExactSpelling = true)]
                extern static unsafe short *__MR_UnmentionedTemplates_Inner_short_Get_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<short>`.
            /// This is the non-const half of the class.
            public class Inner_Short : Const_Inner_Short
            {
                public new unsafe ref short value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Inner_short_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Inner_Short(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Inner_Short() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_short_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<short>` elementwise.
                public unsafe Inner_Short(short value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_short_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<short>::Inner`.
                public unsafe Inner_Short(MR.CS.UnmentionedTemplates.Const_Inner_Short _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_short_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<short>::Inner`.
                public Inner_Short(Inner_Short _other) : this((Const_Inner_Short)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Inner<short>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_Short Assign(MR.CS.UnmentionedTemplates.Const_Inner_Short _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Inner_short_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Short._Underlying *__MR_UnmentionedTemplates_Inner_short_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_Short._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Short._Underlying *__MR_UnmentionedTemplates_Inner_short_ConstructFrom(short value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Short._Underlying *__MR_UnmentionedTemplates_Inner_short_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Short._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Short._Underlying *__MR_UnmentionedTemplates_Inner_short_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_short_GetMutable_value", ExactSpelling = true)]
                extern static unsafe short *__MR_UnmentionedTemplates_Inner_short_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Inner_Short` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Short`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Short`/`Const_Inner_Short` directly.
            public class _InOptMut_Inner_Short
            {
                public Inner_Short? Opt;

                public _InOptMut_Inner_Short() {}
                public _InOptMut_Inner_Short(Inner_Short value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Short(Inner_Short value) {return new(value);}
            }

            /// This is used for optional parameters of class `Inner_Short` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Short`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Short`/`Const_Inner_Short` to pass it to the function.
            public class _InOptConst_Inner_Short
            {
                public Const_Inner_Short? Opt;

                public _InOptConst_Inner_Short() {}
                public _InOptConst_Inner_Short(Const_Inner_Short value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Short(Const_Inner_Short value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<unsigned char>`.
            /// This is the const half of the class.
            public class Const_Inner_UnsignedChar : MR.CS.Misc.Object<Const_Inner_UnsignedChar>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_unsigned_char_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_UnsignedChar() {Dispose(false);}

                public unsafe byte value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Inner_unsigned_char_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Inner_UnsignedChar(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Inner_UnsignedChar() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_unsigned_char_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<unsigned char>` elementwise.
                public unsafe Const_Inner_UnsignedChar(byte value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<unsigned char>::Inner`.
                public unsafe Const_Inner_UnsignedChar(MR.CS.UnmentionedTemplates.Const_Inner_UnsignedChar _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<unsigned char>::Inner`.
                public Const_Inner_UnsignedChar(Inner_UnsignedChar _other) : this((Const_Inner_UnsignedChar)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *__MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFrom(byte value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *__MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *__MR_UnmentionedTemplates_Inner_unsigned_char_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_unsigned_char_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_Get_value", ExactSpelling = true)]
                extern static unsafe byte *__MR_UnmentionedTemplates_Inner_unsigned_char_Get_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<unsigned char>`.
            /// This is the non-const half of the class.
            public class Inner_UnsignedChar : Const_Inner_UnsignedChar
            {
                public new unsafe ref byte value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Inner_unsigned_char_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Inner_UnsignedChar(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Inner_UnsignedChar() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_unsigned_char_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<unsigned char>` elementwise.
                public unsafe Inner_UnsignedChar(byte value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<unsigned char>::Inner`.
                public unsafe Inner_UnsignedChar(MR.CS.UnmentionedTemplates.Const_Inner_UnsignedChar _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<unsigned char>::Inner`.
                public Inner_UnsignedChar(Inner_UnsignedChar _other) : this((Const_Inner_UnsignedChar)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Inner<unsigned char>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_UnsignedChar Assign(MR.CS.UnmentionedTemplates.Const_Inner_UnsignedChar _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Inner_unsigned_char_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *__MR_UnmentionedTemplates_Inner_unsigned_char_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *__MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFrom(byte value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *__MR_UnmentionedTemplates_Inner_unsigned_char_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_UnsignedChar._Underlying *__MR_UnmentionedTemplates_Inner_unsigned_char_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_unsigned_char_GetMutable_value", ExactSpelling = true)]
                extern static unsafe byte *__MR_UnmentionedTemplates_Inner_unsigned_char_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Inner_UnsignedChar` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_UnsignedChar`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_UnsignedChar`/`Const_Inner_UnsignedChar` directly.
            public class _InOptMut_Inner_UnsignedChar
            {
                public Inner_UnsignedChar? Opt;

                public _InOptMut_Inner_UnsignedChar() {}
                public _InOptMut_Inner_UnsignedChar(Inner_UnsignedChar value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_UnsignedChar(Inner_UnsignedChar value) {return new(value);}
            }

            /// This is used for optional parameters of class `Inner_UnsignedChar` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_UnsignedChar`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_UnsignedChar`/`Const_Inner_UnsignedChar` to pass it to the function.
            public class _InOptConst_Inner_UnsignedChar
            {
                public Const_Inner_UnsignedChar? Opt;

                public _InOptConst_Inner_UnsignedChar() {}
                public _InOptConst_Inner_UnsignedChar(Const_Inner_UnsignedChar value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_UnsignedChar(Const_Inner_UnsignedChar value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<double>`.
            /// This is the const half of the class.
            public class Const_Inner_Double : MR.CS.Misc.Object<Const_Inner_Double>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_double_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_Double() {Dispose(false);}

                public unsafe double value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Inner_double_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Inner_Double(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Inner_Double() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<double>` elementwise.
                public unsafe Const_Inner_Double(double value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<double>::Inner`.
                public unsafe Const_Inner_Double(MR.CS.UnmentionedTemplates.Const_Inner_Double _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<double>::Inner`.
                public Const_Inner_Double(Inner_Double _other) : this((Const_Inner_Double)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_Inner_double_ConstructFrom(double value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_Inner_double_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Double._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_Inner_double_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_double_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_Get_value", ExactSpelling = true)]
                extern static unsafe double *__MR_UnmentionedTemplates_Inner_double_Get_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<double>`.
            /// This is the non-const half of the class.
            public class Inner_Double : Const_Inner_Double
            {
                public new unsafe ref double value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Inner_double_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Inner_Double(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Inner_Double() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<double>` elementwise.
                public unsafe Inner_Double(double value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFrom(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<double>::Inner`.
                public unsafe Inner_Double(MR.CS.UnmentionedTemplates.Const_Inner_Double _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<double>::Inner`.
                public Inner_Double(Inner_Double _other) : this((Const_Inner_Double)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Inner<double>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_Double Assign(MR.CS.UnmentionedTemplates.Const_Inner_Double _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Inner_double_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_Inner_double_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_Double._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_Inner_double_ConstructFrom(double value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_Inner_double_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Double._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_Inner_double_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_double_GetMutable_value", ExactSpelling = true)]
                extern static unsafe double *__MR_UnmentionedTemplates_Inner_double_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Inner_Double` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Double`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Double`/`Const_Inner_Double` directly.
            public class _InOptMut_Inner_Double
            {
                public Inner_Double? Opt;

                public _InOptMut_Inner_Double() {}
                public _InOptMut_Inner_Double(Inner_Double value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Double(Inner_Double value) {return new(value);}
            }

            /// This is used for optional parameters of class `Inner_Double` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Double`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Double`/`Const_Inner_Double` to pass it to the function.
            public class _InOptConst_Inner_Double
            {
                public Const_Inner_Double? Opt;

                public _InOptConst_Inner_Double() {}
                public _InOptConst_Inner_Double(Const_Inner_Double value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Double(Const_Inner_Double value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>`.
            /// This is the const half of the class.
            public class Const_Inner_MRUnmentionedTemplatesInnerCharPtr : MR.CS.Misc.Object<Const_Inner_MRUnmentionedTemplatesInnerCharPtr>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_MRUnmentionedTemplatesInnerCharPtr() {Dispose(false);}

                public unsafe MR.CS.UnmentionedTemplates.Inner_Char? value
                {
                    get
                    {
                        var ptr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Get_value(_UnderlyingPtr);
                        MR.CS.UnmentionedTemplates.Inner_Char? value = null;
                        if (*ptr is not null)
                        {
                            value = new(*ptr, is_owning: false);
                            value._KeepAliveEnclosingObject = this;
                        }
                        return value;
                    }
                }

                internal unsafe Const_Inner_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Inner_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>` elementwise.
                public unsafe Const_Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(value is not null ? value._UnderlyingPtr : null);
                    if (value is not null) _KeepAlive(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>::Inner`.
                public unsafe Const_Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Inner_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>::Inner`.
                public Const_Inner_MRUnmentionedTemplatesInnerCharPtr(Inner_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Inner_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(MR.CS.UnmentionedTemplates.Inner_Char._Underlying *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Get_value", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying **__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Get_value(Const_Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>`.
            /// This is the non-const half of the class.
            public class Inner_MRUnmentionedTemplatesInnerCharPtr : Const_Inner_MRUnmentionedTemplatesInnerCharPtr
            {
                public new unsafe MR.CS.UnmentionedTemplates.Inner_Char? value
                {
                    get => base.value;
                    set
                    {
                        var ptr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_value(_UnderlyingPtr);
                        _DiscardKeepAlive("value");
                        if (value is not null)
                            _KeepAlive(value, "value");
                        *ptr = (value is not null ? value._UnderlyingPtr : null);
                    }
                }

                internal unsafe Inner_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Inner_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>` elementwise.
                public unsafe Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(value is not null ? value._UnderlyingPtr : null);
                    if (value is not null) _KeepAlive(value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>::Inner`.
                public unsafe Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Inner_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>::Inner`.
                public Inner_MRUnmentionedTemplatesInnerCharPtr(Inner_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Inner_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Inner<MR::UnmentionedTemplates::Inner<char> *>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr Assign(MR.CS.UnmentionedTemplates.Const_Inner_MRUnmentionedTemplatesInnerCharPtr _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(MR.CS.UnmentionedTemplates.Inner_Char._Underlying *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_value", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying **__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_value(Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *_this);
            }

            /// This is used for optional parameters of class `Inner_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_MRUnmentionedTemplatesInnerCharPtr`/`Const_Inner_MRUnmentionedTemplatesInnerCharPtr` directly.
            public class _InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr
            {
                public Inner_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr(Inner_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr(Inner_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// This is used for optional parameters of class `Inner_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_MRUnmentionedTemplatesInnerCharPtr`/`Const_Inner_MRUnmentionedTemplatesInnerCharPtr` to pass it to the function.
            public class _InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr
            {
                public Const_Inner_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr(Const_Inner_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr(Const_Inner_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Base<int>`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box<int>`
            /// This is the const half of the class.
            public class Const_Base_Int : MR.CS.Misc.Object<Const_Base_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Base_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Base_Int() {Dispose(false);}

                public unsafe int baseValue
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Base_int_Get_base_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Base_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Base_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Base<int>` elementwise.
                public unsafe Const_Base_Int(int base_value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int_ConstructFrom(base_value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<int>::Base`.
                public unsafe Const_Base_Int(MR.CS.UnmentionedTemplates.Const_Base_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<int>::Base`.
                public Const_Base_Int(Base_Int _other) : this((Const_Base_Int)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int._Underlying *__MR_UnmentionedTemplates_Base_int_ConstructFrom(int base_value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int._Underlying *__MR_UnmentionedTemplates_Base_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.Base_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int._Underlying *__MR_UnmentionedTemplates_Base_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Base_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_Get_base_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_Base_int_Get_base_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Base<int>`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box<int>`
            /// This is the non-const half of the class.
            public class Base_Int : Const_Base_Int
            {
                public new unsafe ref int baseValue
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Base_int_GetMutable_base_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Base_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Base_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Base<int>` elementwise.
                public unsafe Base_Int(int base_value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int_ConstructFrom(base_value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<int>::Base`.
                public unsafe Base_Int(MR.CS.UnmentionedTemplates.Const_Base_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<int>::Base`.
                public Base_Int(Base_Int _other) : this((Const_Base_Int)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Base<int>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Base_Int Assign(MR.CS.UnmentionedTemplates.Const_Base_Int _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Base_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int._Underlying *__MR_UnmentionedTemplates_Base_int_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Base_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int._Underlying *__MR_UnmentionedTemplates_Base_int_ConstructFrom(int base_value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int._Underlying *__MR_UnmentionedTemplates_Base_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.Base_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int._Underlying *__MR_UnmentionedTemplates_Base_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int_GetMutable_base_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_Base_int_GetMutable_base_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Base_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Base_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_Int`/`Const_Base_Int` directly.
            public class _InOptMut_Base_Int
            {
                public Base_Int? Opt;

                public _InOptMut_Base_Int() {}
                public _InOptMut_Base_Int(Base_Int value) {Opt = value;}
                public static implicit operator _InOptMut_Base_Int(Base_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `Base_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Base_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_Int`/`Const_Base_Int` to pass it to the function.
            public class _InOptConst_Base_Int
            {
                public Const_Base_Int? Opt;

                public _InOptConst_Base_Int() {}
                public _InOptConst_Base_Int(Const_Base_Int value) {Opt = value;}
                public static implicit operator _InOptConst_Base_Int(Const_Base_Int value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Base<float>`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box<float>`
            /// This is the const half of the class.
            public class Const_Base_Float : MR.CS.Misc.Object<Const_Base_Float>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Base_float_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Base_Float() {Dispose(false);}

                public unsafe float baseValue
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Base_float_Get_base_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Base_Float(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Base_Float() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Base<float>` elementwise.
                public unsafe Const_Base_Float(float base_value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFrom(base_value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<float>::Base`.
                public unsafe Const_Base_Float(MR.CS.UnmentionedTemplates.Const_Base_Float _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<float>::Base`.
                public Const_Base_Float(Base_Float _other) : this((Const_Base_Float)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Base_float_ConstructFrom(float base_value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Base_float_ConstructFromAnother(MR.CS.UnmentionedTemplates.Base_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Base_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Base_float_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_Get_base_value", ExactSpelling = true)]
                extern static unsafe float *__MR_UnmentionedTemplates_Base_float_Get_base_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Base<float>`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box<float>`
            /// This is the non-const half of the class.
            public class Base_Float : Const_Base_Float
            {
                public new unsafe ref float baseValue
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Base_float_GetMutable_base_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Base_Float(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Base_Float() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Base<float>` elementwise.
                public unsafe Base_Float(float base_value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFrom(base_value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<float>::Base`.
                public unsafe Base_Float(MR.CS.UnmentionedTemplates.Const_Base_Float _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<float>::Base`.
                public Base_Float(Base_Float _other) : this((Const_Base_Float)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Base<float>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Base_Float Assign(MR.CS.UnmentionedTemplates.Const_Base_Float _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Base_float_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Base_float_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Base_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Base_float_ConstructFrom(float base_value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Base_float_ConstructFromAnother(MR.CS.UnmentionedTemplates.Base_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Base_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_float_GetMutable_base_value", ExactSpelling = true)]
                extern static unsafe float *__MR_UnmentionedTemplates_Base_float_GetMutable_base_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Base_Float` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Base_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_Float`/`Const_Base_Float` directly.
            public class _InOptMut_Base_Float
            {
                public Base_Float? Opt;

                public _InOptMut_Base_Float() {}
                public _InOptMut_Base_Float(Base_Float value) {Opt = value;}
                public static implicit operator _InOptMut_Base_Float(Base_Float value) {return new(value);}
            }

            /// This is used for optional parameters of class `Base_Float` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Base_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_Float`/`Const_Base_Float` to pass it to the function.
            public class _InOptConst_Base_Float
            {
                public Const_Base_Float? Opt;

                public _InOptConst_Base_Float() {}
                public _InOptConst_Base_Float(Const_Base_Float value) {Opt = value;}
                public static implicit operator _InOptConst_Base_Float(Const_Base_Float value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>`
            /// This is the const half of the class.
            public class Const_Base_MRUnmentionedTemplatesInnerCharPtr : MR.CS.Misc.Object<Const_Base_MRUnmentionedTemplatesInnerCharPtr>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Base_MRUnmentionedTemplatesInnerCharPtr() {Dispose(false);}

                public unsafe MR.CS.UnmentionedTemplates.Inner_Char? baseValue
                {
                    get
                    {
                        var ptr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Get_base_value(_UnderlyingPtr);
                        MR.CS.UnmentionedTemplates.Inner_Char? value = null;
                        if (*ptr is not null)
                        {
                            value = new(*ptr, is_owning: false);
                            value._KeepAliveEnclosingObject = this;
                        }
                        return value;
                    }
                }

                internal unsafe Const_Base_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Base_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>` elementwise.
                public unsafe Const_Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? base_value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(base_value is not null ? base_value._UnderlyingPtr : null);
                    if (base_value is not null) _KeepAlive(base_value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>::Base`.
                public unsafe Const_Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>::Base`.
                public Const_Base_MRUnmentionedTemplatesInnerCharPtr(Base_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Base_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(MR.CS.UnmentionedTemplates.Inner_Char._Underlying *base_value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Get_base_value", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying **__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Get_base_value(Const_Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>`
            /// This is the non-const half of the class.
            public class Base_MRUnmentionedTemplatesInnerCharPtr : Const_Base_MRUnmentionedTemplatesInnerCharPtr
            {
                public new unsafe MR.CS.UnmentionedTemplates.Inner_Char? baseValue
                {
                    get => base.baseValue;
                    set
                    {
                        var ptr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_base_value(_UnderlyingPtr);
                        _DiscardKeepAlive("base_value");
                        if (value is not null)
                            _KeepAlive(value, "base_value");
                        *ptr = (value is not null ? value._UnderlyingPtr : null);
                    }
                }

                internal unsafe Base_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Base_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>` elementwise.
                public unsafe Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? base_value) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(base_value is not null ? base_value._UnderlyingPtr : null);
                    if (base_value is not null) _KeepAlive(base_value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>::Base`.
                public unsafe Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>::Base`.
                public Base_MRUnmentionedTemplatesInnerCharPtr(Base_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Base_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr Assign(MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(MR.CS.UnmentionedTemplates.Inner_Char._Underlying *base_value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_base_value", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying **__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_base_value(Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *_this);
            }

            /// This is used for optional parameters of class `Base_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_MRUnmentionedTemplatesInnerCharPtr`/`Const_Base_MRUnmentionedTemplatesInnerCharPtr` directly.
            public class _InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr
            {
                public Base_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr(Base_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr(Base_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// This is used for optional parameters of class `Base_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_MRUnmentionedTemplatesInnerCharPtr`/`Const_Base_MRUnmentionedTemplatesInnerCharPtr` to pass it to the function.
            public class _InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr
            {
                public Const_Base_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr(Const_Base_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr(Const_Base_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Box<int>`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base<int>`
            /// This is the const half of the class.
            public class Const_Box_Int : MR.CS.Misc.Object<Const_Box_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Box_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Box_Int() {Dispose(false);}

                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Const_Base_Int(Const_Box_Int self)
                {
                    MR.CS.UnmentionedTemplates.Const_Base_Int ret = new(__MR_UnmentionedTemplates_Box_int_UpcastTo_MR_UnmentionedTemplates_Base_int(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                public unsafe int baseValue
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Box_int_Get_base_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Box_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Box_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<int>::Box`.
                public unsafe Const_Box_Int(MR.CS.UnmentionedTemplates.Const_Box_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<int>::Box`.
                public Const_Box_Int(Box_Int _other) : this((Const_Box_Int)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int._Underlying *__MR_UnmentionedTemplates_Box_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int._Underlying *__MR_UnmentionedTemplates_Box_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Box_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_Get_base_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_Box_int_Get_base_value(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_UpcastTo_MR_UnmentionedTemplates_Base_int", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Const_Base_Int._Underlying *__MR_UnmentionedTemplates_Box_int_UpcastTo_MR_UnmentionedTemplates_Base_int(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Box<int>`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base<int>`
            /// This is the non-const half of the class.
            public class Box_Int : Const_Box_Int
            {
                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Base_Int(Box_Int self)
                {
                    MR.CS.UnmentionedTemplates.Base_Int ret = new(__MR_UnmentionedTemplates_Box_int_UpcastTo_MR_UnmentionedTemplates_Base_int(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                public new unsafe ref int baseValue
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Box_int_GetMutable_base_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Box_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Box_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<int>::Box`.
                public unsafe Box_Int(MR.CS.UnmentionedTemplates.Const_Box_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<int>::Box`.
                public Box_Int(Box_Int _other) : this((Const_Box_Int)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Box<int>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Box_Int Assign(MR.CS.UnmentionedTemplates.Const_Box_Int _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Box_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                /// Generated from method `MR::UnmentionedTemplates::Box<int>::inner`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_Int? Inner()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Box_int_inner(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret is not null ? new MR.CS.UnmentionedTemplates.Inner_Int(__c_ret, is_owning: false) : null;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int._Underlying *__MR_UnmentionedTemplates_Box_int_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Box_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int._Underlying *__MR_UnmentionedTemplates_Box_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int._Underlying *__MR_UnmentionedTemplates_Box_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_GetMutable_base_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_Box_int_GetMutable_base_value(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_UpcastTo_MR_UnmentionedTemplates_Base_int", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int._Underlying *__MR_UnmentionedTemplates_Box_int_UpcastTo_MR_UnmentionedTemplates_Base_int(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int_inner", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int._Underlying *__MR_UnmentionedTemplates_Box_int_inner(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Box_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Box_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_Int`/`Const_Box_Int` directly.
            public class _InOptMut_Box_Int
            {
                public Box_Int? Opt;

                public _InOptMut_Box_Int() {}
                public _InOptMut_Box_Int(Box_Int value) {Opt = value;}
                public static implicit operator _InOptMut_Box_Int(Box_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `Box_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Box_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_Int`/`Const_Box_Int` to pass it to the function.
            public class _InOptConst_Box_Int
            {
                public Const_Box_Int? Opt;

                public _InOptConst_Box_Int() {}
                public _InOptConst_Box_Int(Const_Box_Int value) {Opt = value;}
                public static implicit operator _InOptConst_Box_Int(Const_Box_Int value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Box<float>`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base<float>`
            /// This is the const half of the class.
            public class Const_Box_Float : MR.CS.Misc.Object<Const_Box_Float>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Box_float_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Box_Float() {Dispose(false);}

                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Const_Base_Float(Const_Box_Float self)
                {
                    MR.CS.UnmentionedTemplates.Const_Base_Float ret = new(__MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                public unsafe float baseValue
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_Box_float_Get_base_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_Box_Float(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Box_Float() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_float_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<float>::Box`.
                public unsafe Const_Box_Float(MR.CS.UnmentionedTemplates.Const_Box_Float _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<float>::Box`.
                public Const_Box_Float(Box_Float _other) : this((Const_Box_Float)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Box_float_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_Get_base_value", ExactSpelling = true)]
                extern static unsafe float *__MR_UnmentionedTemplates_Box_float_Get_base_value(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Const_Base_Float._Underlying *__MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Box<float>`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base<float>`
            /// This is the non-const half of the class.
            public class Box_Float : Const_Box_Float
            {
                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Base_Float(Box_Float self)
                {
                    MR.CS.UnmentionedTemplates.Base_Float ret = new(__MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                public new unsafe ref float baseValue
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_Box_float_GetMutable_base_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Box_Float(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Box_Float() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_float_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<float>::Box`.
                public unsafe Box_Float(MR.CS.UnmentionedTemplates.Const_Box_Float _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<float>::Box`.
                public Box_Float(Box_Float _other) : this((Const_Box_Float)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Box<float>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Box_Float Assign(MR.CS.UnmentionedTemplates.Const_Box_Float _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Box_float_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                /// Generated from method `MR::UnmentionedTemplates::Box<float>::inner`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_Float? Inner()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Box_float_inner(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret is not null ? new MR.CS.UnmentionedTemplates.Inner_Float(__c_ret, is_owning: false) : null;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Box_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_GetMutable_base_value", ExactSpelling = true)]
                extern static unsafe float *__MR_UnmentionedTemplates_Box_float_GetMutable_base_value(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_inner", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Box_float_inner(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Box_Float` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Box_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_Float`/`Const_Box_Float` directly.
            public class _InOptMut_Box_Float
            {
                public Box_Float? Opt;

                public _InOptMut_Box_Float() {}
                public _InOptMut_Box_Float(Box_Float value) {Opt = value;}
                public static implicit operator _InOptMut_Box_Float(Box_Float value) {return new(value);}
            }

            /// This is used for optional parameters of class `Box_Float` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Box_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_Float`/`Const_Box_Float` to pass it to the function.
            public class _InOptConst_Box_Float
            {
                public Const_Box_Float? Opt;

                public _InOptConst_Box_Float() {}
                public _InOptConst_Box_Float(Const_Box_Float value) {Opt = value;}
                public static implicit operator _InOptConst_Box_Float(Const_Box_Float value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>`
            /// This is the const half of the class.
            public class Const_Box_MRUnmentionedTemplatesInnerCharPtr : MR.CS.Misc.Object<Const_Box_MRUnmentionedTemplatesInnerCharPtr>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Box_MRUnmentionedTemplatesInnerCharPtr() {Dispose(false);}

                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr(Const_Box_MRUnmentionedTemplatesInnerCharPtr self)
                {
                    MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr ret = new(__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                public unsafe MR.CS.UnmentionedTemplates.Inner_Char? baseValue
                {
                    get
                    {
                        var ptr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Get_base_value(_UnderlyingPtr);
                        MR.CS.UnmentionedTemplates.Inner_Char? value = null;
                        if (*ptr is not null)
                        {
                            value = new(*ptr, is_owning: false);
                            value._KeepAliveEnclosingObject = this;
                        }
                        return value;
                    }
                }

                internal unsafe Const_Box_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_Box_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>::Box`.
                public unsafe Const_Box_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Box_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>::Box`.
                public Const_Box_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Box_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Get_base_value", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying **__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Get_base_value(Const_Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base<MR::UnmentionedTemplates::Inner<char> *>`
            /// This is the non-const half of the class.
            public class Box_MRUnmentionedTemplatesInnerCharPtr : Const_Box_MRUnmentionedTemplatesInnerCharPtr
            {
                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr self)
                {
                    MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr ret = new(__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                public new unsafe MR.CS.UnmentionedTemplates.Inner_Char? baseValue
                {
                    get => base.baseValue;
                    set
                    {
                        var ptr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_base_value(_UnderlyingPtr);
                        _DiscardKeepAlive("base_value");
                        if (value is not null)
                            _KeepAlive(value, "base_value");
                        *ptr = (value is not null ? value._UnderlyingPtr : null);
                    }
                }

                internal unsafe Box_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Box_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>::Box`.
                public unsafe Box_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Box_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>::Box`.
                public Box_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Box_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr Assign(MR.CS.UnmentionedTemplates.Const_Box_MRUnmentionedTemplatesInnerCharPtr _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                /// Generated from method `MR::UnmentionedTemplates::Box<MR::UnmentionedTemplates::Inner<char> *>::inner`.
                public unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr? Inner()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_inner(_UnderlyingPtr);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return __c_ret is not null ? new MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr(__c_ret, is_owning: false) : null;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_base_value", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying **__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_GetMutable_base_value(Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_inner", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_inner(_Underlying *_this);
            }

            /// This is used for optional parameters of class `Box_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_MRUnmentionedTemplatesInnerCharPtr`/`Const_Box_MRUnmentionedTemplatesInnerCharPtr` directly.
            public class _InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr
            {
                public Box_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// This is used for optional parameters of class `Box_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_MRUnmentionedTemplatesInnerCharPtr`/`Const_Box_MRUnmentionedTemplatesInnerCharPtr` to pass it to the function.
            public class _InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr
            {
                public Const_Box_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr(Const_Box_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr(Const_Box_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::WithPrivateField`.
            /// This is the const half of the class.
            public class Const_WithPrivateField : MR.CS.Misc.Object<Const_WithPrivateField>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_WithPrivateField_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_WithPrivateField() {Dispose(false);}

                public unsafe MR.CS.UnmentionedTemplates.Const_Inner_Double publicField
                {
                    get
                    {
                        MR.CS.UnmentionedTemplates.Const_Inner_Double __ret;
                        __ret = new(__MR_UnmentionedTemplates_WithPrivateField_Get_public_field(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                internal unsafe Const_WithPrivateField(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_WithPrivateField() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithPrivateField::WithPrivateField`.
                public unsafe Const_WithPrivateField(MR.CS.UnmentionedTemplates.Const_WithPrivateField _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithPrivateField::WithPrivateField`.
                public Const_WithPrivateField(WithPrivateField _other) : this((Const_WithPrivateField)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_WithPrivateField_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_Get_public_field", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Const_Inner_Double._Underlying *__MR_UnmentionedTemplates_WithPrivateField_Get_public_field(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::WithPrivateField`.
            /// This is the non-const half of the class.
            public class WithPrivateField : Const_WithPrivateField
            {
                public new unsafe MR.CS.UnmentionedTemplates.Inner_Double publicField
                {
                    get
                    {
                        MR.CS.UnmentionedTemplates.Inner_Double __ret;
                        __ret = new(__MR_UnmentionedTemplates_WithPrivateField_GetMutable_public_field(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                internal unsafe WithPrivateField(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe WithPrivateField() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithPrivateField::WithPrivateField`.
                public unsafe WithPrivateField(MR.CS.UnmentionedTemplates.Const_WithPrivateField _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithPrivateField::WithPrivateField`.
                public WithPrivateField(WithPrivateField _other) : this((Const_WithPrivateField)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::WithPrivateField::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.WithPrivateField Assign(MR.CS.UnmentionedTemplates.Const_WithPrivateField _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_WithPrivateField_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_GetMutable_public_field", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_WithPrivateField_GetMutable_public_field(_Underlying *_this);
            }

            /// This is used for optional parameters of class `WithPrivateField` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_WithPrivateField`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithPrivateField`/`Const_WithPrivateField` directly.
            public class _InOptMut_WithPrivateField
            {
                public WithPrivateField? Opt;

                public _InOptMut_WithPrivateField() {}
                public _InOptMut_WithPrivateField(WithPrivateField value) {Opt = value;}
                public static implicit operator _InOptMut_WithPrivateField(WithPrivateField value) {return new(value);}
            }

            /// This is used for optional parameters of class `WithPrivateField` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_WithPrivateField`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithPrivateField`/`Const_WithPrivateField` to pass it to the function.
            public class _InOptConst_WithPrivateField
            {
                public Const_WithPrivateField? Opt;

                public _InOptConst_WithPrivateField() {}
                public _InOptConst_WithPrivateField(Const_WithPrivateField value) {Opt = value;}
                public static implicit operator _InOptConst_WithPrivateField(Const_WithPrivateField value) {return new(value);}
            }

            // `Box<int>`, and transitively `Base<int>` and `Inner<int>` are only used in function bodies, so should be skipped.
            /// Generated from function `MR::UnmentionedTemplates::only_in_body`.
            public static int OnlyInBody()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_UnmentionedTemplates_only_in_body();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            // `Box<float>` is first used in a function body, but then is mentioned in the interface. `Base<float>` and `Inner<float>` are mentioned in it.
            /// Generated from function `MR::UnmentionedTemplates::first_in_body`.
            public static float FirstInBody()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_UnmentionedTemplates_first_in_body();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            /// Generated from function `MR::UnmentionedTemplates::in_parameter`.
            public static unsafe void InParameter(MR.CS.UnmentionedTemplates.Const_Box_Float _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_UnmentionedTemplates_in_parameter(_1._UnderlyingPtr);
            }

            // This is only mentioned in a template argument.
            /// Generated from function `MR::UnmentionedTemplates::in_template_argument`.
            public static unsafe void InTemplateArgument(MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr? _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_UnmentionedTemplates_in_template_argument(_1 is not null ? _1._UnderlyingPtr : null);
            }

            // DllImport:

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_first_in_body", ExactSpelling = true)]
            extern static float __MR_UnmentionedTemplates_first_in_body();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_in_parameter", ExactSpelling = true)]
            extern static unsafe void __MR_UnmentionedTemplates_in_parameter(MR.CS.UnmentionedTemplates.Const_Box_Float._Underlying *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_in_template_argument", ExactSpelling = true)]
            extern static unsafe void __MR_UnmentionedTemplates_in_template_argument(MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_only_in_body", ExactSpelling = true)]
            extern static int __MR_UnmentionedTemplates_only_in_body();
        }
    }
}
