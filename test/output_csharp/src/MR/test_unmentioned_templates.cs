public static partial class MR
{
    public static partial class CS
    {
        public static partial class UnmentionedTemplates
        {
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
                /// Parameter `value` defaults to `{}`.
                public unsafe Const_Inner_Float(float? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    float __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFrom(value.HasValue ? &__deref_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Inner_float_ConstructFrom(float *value);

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
                /// Parameter `value` defaults to `{}`.
                public unsafe Inner_Float(float? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    float __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFrom(value.HasValue ? &__deref_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Inner_float_ConstructFrom(float *value);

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
                /// Parameter `value` defaults to `{}`.
                public unsafe Const_Inner_Char(byte? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    byte __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFrom(value.HasValue ? &__deref_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying *__MR_UnmentionedTemplates_Inner_char_ConstructFrom(byte *value);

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
                /// Parameter `value` defaults to `{}`.
                public unsafe Inner_Char(byte? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    byte __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFrom(value.HasValue ? &__deref_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying *__MR_UnmentionedTemplates_Inner_char_ConstructFrom(byte *value);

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
                /// Parameter `value` defaults to `{}`.
                public unsafe Const_Inner_Short(short? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    short __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_short_ConstructFrom(value.HasValue ? &__deref_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Short._Underlying *__MR_UnmentionedTemplates_Inner_short_ConstructFrom(short *value);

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
                /// Parameter `value` defaults to `{}`.
                public unsafe Inner_Short(short? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    short __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_short_ConstructFrom(value.HasValue ? &__deref_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Short._Underlying *__MR_UnmentionedTemplates_Inner_short_ConstructFrom(short *value);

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
                /// Parameter `value` defaults to `{}`.
                public unsafe Const_Inner_Double(double? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    double __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFrom(value.HasValue ? &__deref_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_Inner_double_ConstructFrom(double *value);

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
                /// Parameter `value` defaults to `{}`.
                public unsafe Inner_Double(double? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    double __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFrom(value.HasValue ? &__deref_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_Inner_double_ConstructFrom(double *value);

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
                public unsafe Const_Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? value = null) : this(null, is_owning: true)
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
                public unsafe Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? value = null) : this(null, is_owning: true)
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
                /// Parameter `base_value` defaults to `{}`.
                public unsafe Const_Base_Float(float? base_value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    float __deref_base_value = base_value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFrom(base_value.HasValue ? &__deref_base_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Base_float_ConstructFrom(float *base_value);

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
                /// Parameter `base_value` defaults to `{}`.
                public unsafe Base_Float(float? base_value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    float __deref_base_value = base_value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFrom(base_value.HasValue ? &__deref_base_value : null);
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
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Base_float_ConstructFrom(float *base_value);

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
                public unsafe Const_Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? base_value = null) : this(null, is_owning: true)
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
                public unsafe Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? base_value = null) : this(null, is_owning: true)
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

            // This is only mentioned as the class type of a member pointer. Using a typedef because the C backend can't bind functions with member pointers.
            /// Generated from class `MR::UnmentionedTemplates::InMemberPointer<int>`.
            /// This is the const half of the class.
            public class Const_InMemberPointer_Int : MR.CS.Misc.Object<Const_InMemberPointer_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InMemberPointer_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InMemberPointer_Int() {Dispose(false);}

                public unsafe int value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_InMemberPointer_int_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_InMemberPointer_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_InMemberPointer_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InMemberPointer<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe Const_InMemberPointer_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InMemberPointer<int>::InMemberPointer`.
                public unsafe Const_InMemberPointer_Int(MR.CS.UnmentionedTemplates.Const_InMemberPointer_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InMemberPointer<int>::InMemberPointer`.
                public Const_InMemberPointer_Int(InMemberPointer_Int _other) : this((Const_InMemberPointer_Int)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InMemberPointer_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InMemberPointer_int_Get_value(_Underlying *_this);
            }

            // This is only mentioned as the class type of a member pointer. Using a typedef because the C backend can't bind functions with member pointers.
            /// Generated from class `MR::UnmentionedTemplates::InMemberPointer<int>`.
            /// This is the non-const half of the class.
            public class InMemberPointer_Int : Const_InMemberPointer_Int
            {
                public new unsafe ref int value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_InMemberPointer_int_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe InMemberPointer_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe InMemberPointer_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InMemberPointer<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe InMemberPointer_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InMemberPointer<int>::InMemberPointer`.
                public unsafe InMemberPointer_Int(MR.CS.UnmentionedTemplates.Const_InMemberPointer_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InMemberPointer<int>::InMemberPointer`.
                public InMemberPointer_Int(InMemberPointer_Int _other) : this((Const_InMemberPointer_Int)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::InMemberPointer<int>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int Assign(MR.CS.UnmentionedTemplates.Const_InMemberPointer_Int _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_InMemberPointer_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int_GetMutable_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InMemberPointer_int_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `InMemberPointer_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InMemberPointer_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InMemberPointer_Int`/`Const_InMemberPointer_Int` directly.
            public class _InOptMut_InMemberPointer_Int
            {
                public InMemberPointer_Int? Opt;

                public _InOptMut_InMemberPointer_Int() {}
                public _InOptMut_InMemberPointer_Int(InMemberPointer_Int value) {Opt = value;}
                public static implicit operator _InOptMut_InMemberPointer_Int(InMemberPointer_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `InMemberPointer_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InMemberPointer_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InMemberPointer_Int`/`Const_InMemberPointer_Int` to pass it to the function.
            public class _InOptConst_InMemberPointer_Int
            {
                public Const_InMemberPointer_Int? Opt;

                public _InOptConst_InMemberPointer_Int() {}
                public _InOptConst_InMemberPointer_Int(Const_InMemberPointer_Int value) {Opt = value;}
                public static implicit operator _InOptConst_InMemberPointer_Int(Const_InMemberPointer_Int value) {return new(value);}
            }

            // Those are only mentioned in the members imported from a private base. The base itself should be skipped.
            /// Generated from class `MR::UnmentionedTemplates::InUsingCtor<int>`.
            /// This is the const half of the class.
            public class Const_InUsingCtor_Int : MR.CS.Misc.Object<Const_InUsingCtor_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InUsingCtor_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InUsingCtor_Int() {Dispose(false);}

                public unsafe int value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_InUsingCtor_int_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_InUsingCtor_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_InUsingCtor_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InUsingCtor<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe Const_InUsingCtor_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingCtor<int>::InUsingCtor`.
                public unsafe Const_InUsingCtor_Int(MR.CS.UnmentionedTemplates.Const_InUsingCtor_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingCtor<int>::InUsingCtor`.
                public Const_InUsingCtor_Int(InUsingCtor_Int _other) : this((Const_InUsingCtor_Int)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InUsingCtor_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingCtor_int_Get_value(_Underlying *_this);
            }

            // Those are only mentioned in the members imported from a private base. The base itself should be skipped.
            /// Generated from class `MR::UnmentionedTemplates::InUsingCtor<int>`.
            /// This is the non-const half of the class.
            public class InUsingCtor_Int : Const_InUsingCtor_Int
            {
                public new unsafe ref int value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_InUsingCtor_int_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe InUsingCtor_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe InUsingCtor_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InUsingCtor<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe InUsingCtor_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingCtor<int>::InUsingCtor`.
                public unsafe InUsingCtor_Int(MR.CS.UnmentionedTemplates.Const_InUsingCtor_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingCtor<int>::InUsingCtor`.
                public InUsingCtor_Int(InUsingCtor_Int _other) : this((Const_InUsingCtor_Int)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::InUsingCtor<int>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int Assign(MR.CS.UnmentionedTemplates.Const_InUsingCtor_Int _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_InUsingCtor_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int_GetMutable_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingCtor_int_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `InUsingCtor_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InUsingCtor_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingCtor_Int`/`Const_InUsingCtor_Int` directly.
            public class _InOptMut_InUsingCtor_Int
            {
                public InUsingCtor_Int? Opt;

                public _InOptMut_InUsingCtor_Int() {}
                public _InOptMut_InUsingCtor_Int(InUsingCtor_Int value) {Opt = value;}
                public static implicit operator _InOptMut_InUsingCtor_Int(InUsingCtor_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `InUsingCtor_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InUsingCtor_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingCtor_Int`/`Const_InUsingCtor_Int` to pass it to the function.
            public class _InOptConst_InUsingCtor_Int
            {
                public Const_InUsingCtor_Int? Opt;

                public _InOptConst_InUsingCtor_Int() {}
                public _InOptConst_InUsingCtor_Int(Const_InUsingCtor_Int value) {Opt = value;}
                public static implicit operator _InOptConst_InUsingCtor_Int(Const_InUsingCtor_Int value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::InUsingMethod<int>`.
            /// This is the const half of the class.
            public class Const_InUsingMethod_Int : MR.CS.Misc.Object<Const_InUsingMethod_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InUsingMethod_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InUsingMethod_Int() {Dispose(false);}

                public unsafe int value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_InUsingMethod_int_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_InUsingMethod_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_InUsingMethod_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InUsingMethod<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe Const_InUsingMethod_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingMethod<int>::InUsingMethod`.
                public unsafe Const_InUsingMethod_Int(MR.CS.UnmentionedTemplates.Const_InUsingMethod_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingMethod<int>::InUsingMethod`.
                public Const_InUsingMethod_Int(InUsingMethod_Int _other) : this((Const_InUsingMethod_Int)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InUsingMethod_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingMethod_int_Get_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::InUsingMethod<int>`.
            /// This is the non-const half of the class.
            public class InUsingMethod_Int : Const_InUsingMethod_Int
            {
                public new unsafe ref int value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_InUsingMethod_int_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe InUsingMethod_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe InUsingMethod_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InUsingMethod<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe InUsingMethod_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingMethod<int>::InUsingMethod`.
                public unsafe InUsingMethod_Int(MR.CS.UnmentionedTemplates.Const_InUsingMethod_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingMethod<int>::InUsingMethod`.
                public InUsingMethod_Int(InUsingMethod_Int _other) : this((Const_InUsingMethod_Int)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::InUsingMethod<int>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int Assign(MR.CS.UnmentionedTemplates.Const_InUsingMethod_Int _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_InUsingMethod_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int_GetMutable_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingMethod_int_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `InUsingMethod_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InUsingMethod_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingMethod_Int`/`Const_InUsingMethod_Int` directly.
            public class _InOptMut_InUsingMethod_Int
            {
                public InUsingMethod_Int? Opt;

                public _InOptMut_InUsingMethod_Int() {}
                public _InOptMut_InUsingMethod_Int(InUsingMethod_Int value) {Opt = value;}
                public static implicit operator _InOptMut_InUsingMethod_Int(InUsingMethod_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `InUsingMethod_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InUsingMethod_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingMethod_Int`/`Const_InUsingMethod_Int` to pass it to the function.
            public class _InOptConst_InUsingMethod_Int
            {
                public Const_InUsingMethod_Int? Opt;

                public _InOptConst_InUsingMethod_Int() {}
                public _InOptConst_InUsingMethod_Int(Const_InUsingMethod_Int value) {Opt = value;}
                public static implicit operator _InOptConst_InUsingMethod_Int(Const_InUsingMethod_Int value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::InUsingField<int>`.
            /// This is the const half of the class.
            public class Const_InUsingField_Int : MR.CS.Misc.Object<Const_InUsingField_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InUsingField_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InUsingField_Int() {Dispose(false);}

                public unsafe int value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_InUsingField_int_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_InUsingField_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_InUsingField_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InUsingField<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe Const_InUsingField_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingField<int>::InUsingField`.
                public unsafe Const_InUsingField_Int(MR.CS.UnmentionedTemplates.Const_InUsingField_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingField<int>::InUsingField`.
                public Const_InUsingField_Int(InUsingField_Int _other) : this((Const_InUsingField_Int)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *__MR_UnmentionedTemplates_InUsingField_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *__MR_UnmentionedTemplates_InUsingField_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *__MR_UnmentionedTemplates_InUsingField_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InUsingField_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingField_int_Get_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::InUsingField<int>`.
            /// This is the non-const half of the class.
            public class InUsingField_Int : Const_InUsingField_Int
            {
                public new unsafe ref int value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_InUsingField_int_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe InUsingField_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe InUsingField_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InUsingField<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe InUsingField_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingField<int>::InUsingField`.
                public unsafe InUsingField_Int(MR.CS.UnmentionedTemplates.Const_InUsingField_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingField<int>::InUsingField`.
                public InUsingField_Int(InUsingField_Int _other) : this((Const_InUsingField_Int)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::InUsingField<int>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.InUsingField_Int Assign(MR.CS.UnmentionedTemplates.Const_InUsingField_Int _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_InUsingField_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *__MR_UnmentionedTemplates_InUsingField_int_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *__MR_UnmentionedTemplates_InUsingField_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *__MR_UnmentionedTemplates_InUsingField_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying *__MR_UnmentionedTemplates_InUsingField_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int_GetMutable_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingField_int_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `InUsingField_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InUsingField_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingField_Int`/`Const_InUsingField_Int` directly.
            public class _InOptMut_InUsingField_Int
            {
                public InUsingField_Int? Opt;

                public _InOptMut_InUsingField_Int() {}
                public _InOptMut_InUsingField_Int(InUsingField_Int value) {Opt = value;}
                public static implicit operator _InOptMut_InUsingField_Int(InUsingField_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `InUsingField_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InUsingField_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingField_Int`/`Const_InUsingField_Int` to pass it to the function.
            public class _InOptConst_InUsingField_Int
            {
                public Const_InUsingField_Int? Opt;

                public _InOptConst_InUsingField_Int() {}
                public _InOptConst_InUsingField_Int(Const_InUsingField_Int value) {Opt = value;}
                public static implicit operator _InOptConst_InUsingField_Int(Const_InUsingField_Int value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::InUsingStaticVar<int>`.
            /// This is the const half of the class.
            public class Const_InUsingStaticVar_Int : MR.CS.Misc.Object<Const_InUsingStaticVar_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InUsingStaticVar_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InUsingStaticVar_Int() {Dispose(false);}

                public unsafe int value
                {
                    get
                    {
                        return *__MR_UnmentionedTemplates_InUsingStaticVar_int_Get_value(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_InUsingStaticVar_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_InUsingStaticVar_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InUsingStaticVar<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe Const_InUsingStaticVar_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingStaticVar<int>::InUsingStaticVar`.
                public unsafe Const_InUsingStaticVar_Int(MR.CS.UnmentionedTemplates.Const_InUsingStaticVar_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingStaticVar<int>::InUsingStaticVar`.
                public Const_InUsingStaticVar_Int(InUsingStaticVar_Int _other) : this((Const_InUsingStaticVar_Int)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InUsingStaticVar_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingStaticVar_int_Get_value(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::InUsingStaticVar<int>`.
            /// This is the non-const half of the class.
            public class InUsingStaticVar_Int : Const_InUsingStaticVar_Int
            {
                public new unsafe ref int value
                {
                    get
                    {
                        return ref *__MR_UnmentionedTemplates_InUsingStaticVar_int_GetMutable_value(_UnderlyingPtr);
                    }
                }

                internal unsafe InUsingStaticVar_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe InUsingStaticVar_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::UnmentionedTemplates::InUsingStaticVar<int>` elementwise.
                /// Parameter `value` defaults to `{}`.
                public unsafe InUsingStaticVar_Int(int? value = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFrom(value.HasValue ? &__deref_value : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingStaticVar<int>::InUsingStaticVar`.
                public unsafe InUsingStaticVar_Int(MR.CS.UnmentionedTemplates.Const_InUsingStaticVar_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::InUsingStaticVar<int>::InUsingStaticVar`.
                public InUsingStaticVar_Int(InUsingStaticVar_Int _other) : this((Const_InUsingStaticVar_Int)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::InUsingStaticVar<int>::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int Assign(MR.CS.UnmentionedTemplates.Const_InUsingStaticVar_Int _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_InUsingStaticVar_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int_GetMutable_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingStaticVar_int_GetMutable_value(_Underlying *_this);
            }

            /// This is used for optional parameters of class `InUsingStaticVar_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InUsingStaticVar_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingStaticVar_Int`/`Const_InUsingStaticVar_Int` directly.
            public class _InOptMut_InUsingStaticVar_Int
            {
                public InUsingStaticVar_Int? Opt;

                public _InOptMut_InUsingStaticVar_Int() {}
                public _InOptMut_InUsingStaticVar_Int(InUsingStaticVar_Int value) {Opt = value;}
                public static implicit operator _InOptMut_InUsingStaticVar_Int(InUsingStaticVar_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `InUsingStaticVar_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InUsingStaticVar_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingStaticVar_Int`/`Const_InUsingStaticVar_Int` to pass it to the function.
            public class _InOptConst_InUsingStaticVar_Int
            {
                public Const_InUsingStaticVar_Int? Opt;

                public _InOptConst_InUsingStaticVar_Int() {}
                public _InOptConst_InUsingStaticVar_Int(Const_InUsingStaticVar_Int value) {Opt = value;}
                public static implicit operator _InOptConst_InUsingStaticVar_Int(Const_InUsingStaticVar_Int value) {return new(value);}
            }

            /// Generated from class `MR::UnmentionedTemplates::WithUsingDecls`.
            /// This is the const half of the class.
            public class Const_WithUsingDecls : MR.CS.Misc.Object<Const_WithUsingDecls>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_WithUsingDecls_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_WithUsingDecls() {Dispose(false);}

                public unsafe MR.CS.UnmentionedTemplates.InUsingField_Int? field
                {
                    get
                    {
                        var ptr = __MR_UnmentionedTemplates_WithUsingDecls_Get_field(_UnderlyingPtr);
                        MR.CS.UnmentionedTemplates.InUsingField_Int? value = null;
                        if (*ptr is not null)
                        {
                            value = new(*ptr, is_owning: false);
                            value._KeepAliveEnclosingObject = this;
                        }
                        return value;
                    }
                }

                public static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int? StaticVar
                {
                    get
                    {
                        var ptr = __MR_UnmentionedTemplates_WithUsingDecls_Get_static_var();
                        MR.CS.UnmentionedTemplates.InUsingStaticVar_Int? value = null;
                        if (*ptr is not null)
                            value = new(*ptr, is_owning: false);
                        return value;
                    }
                }

                internal unsafe Const_WithUsingDecls(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                public unsafe Const_WithUsingDecls(MR.CS.UnmentionedTemplates.Const_WithUsingDecls _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                public Const_WithUsingDecls(WithUsingDecls _other) : this((Const_WithUsingDecls)_other) {}

                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                public unsafe Const_WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int? _1) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithUsingDecls_Construct(_1 is not null ? _1._UnderlyingPtr : null);
                    if (_1 is not null) _KeepAlive(_1);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                public static unsafe implicit operator Const_WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int? _1) {return new(_1);}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_Construct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_Construct(MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *_1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_WithUsingDecls_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_Get_field", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying **__MR_UnmentionedTemplates_WithUsingDecls_Get_field(Const_WithUsingDecls._Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_Get_static_var", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int._Underlying **__MR_UnmentionedTemplates_WithUsingDecls_Get_static_var();
            }

            /// Generated from class `MR::UnmentionedTemplates::WithUsingDecls`.
            /// This is the non-const half of the class.
            public class WithUsingDecls : Const_WithUsingDecls
            {
                public new unsafe MR.CS.UnmentionedTemplates.InUsingField_Int? field
                {
                    get => base.field;
                    set
                    {
                        var ptr = __MR_UnmentionedTemplates_WithUsingDecls_GetMutable_field(_UnderlyingPtr);
                        _DiscardKeepAlive("field");
                        if (value is not null)
                            _KeepAlive(value, "field");
                        *ptr = (value is not null ? value._UnderlyingPtr : null);
                    }
                }

                internal unsafe WithUsingDecls(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                public unsafe WithUsingDecls(MR.CS.UnmentionedTemplates.Const_WithUsingDecls _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                public WithUsingDecls(WithUsingDecls _other) : this((Const_WithUsingDecls)_other) {}

                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                public unsafe WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int? _1) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithUsingDecls_Construct(_1 is not null ? _1._UnderlyingPtr : null);
                    if (_1 is not null) _KeepAlive(_1);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                public static unsafe implicit operator WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int? _1) {return new(_1);}

                /// Generated from method `MR::UnmentionedTemplates::WithUsingDecls::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.WithUsingDecls Assign(MR.CS.UnmentionedTemplates.Const_WithUsingDecls _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_WithUsingDecls_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                /// Generated from method `MR::UnmentionedTemplates::WithUsingDecls::imported`.
                public unsafe void Imported(MR.CS.UnmentionedTemplates.InUsingMethod_Int? _1)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_UnmentionedTemplates_WithUsingDecls_imported(_UnderlyingPtr, _1 is not null ? _1._UnderlyingPtr : null);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_Construct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_Construct(MR.CS.UnmentionedTemplates.InUsingCtor_Int._Underlying *_1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_GetMutable_field", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int._Underlying **__MR_UnmentionedTemplates_WithUsingDecls_GetMutable_field(WithUsingDecls._Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_imported", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_WithUsingDecls_imported(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingMethod_Int._Underlying *_1);
            }

            /// This is used for optional parameters of class `WithUsingDecls` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_WithUsingDecls`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithUsingDecls`/`Const_WithUsingDecls` directly.
            public class _InOptMut_WithUsingDecls
            {
                public WithUsingDecls? Opt;

                public _InOptMut_WithUsingDecls() {}
                public _InOptMut_WithUsingDecls(WithUsingDecls value) {Opt = value;}
                public static implicit operator _InOptMut_WithUsingDecls(WithUsingDecls value) {return new(value);}
            }

            /// This is used for optional parameters of class `WithUsingDecls` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_WithUsingDecls`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithUsingDecls`/`Const_WithUsingDecls` to pass it to the function.
            public class _InOptConst_WithUsingDecls
            {
                public Const_WithUsingDecls? Opt;

                public _InOptConst_WithUsingDecls() {}
                public _InOptConst_WithUsingDecls(Const_WithUsingDecls value) {Opt = value;}
                public static implicit operator _InOptConst_WithUsingDecls(Const_WithUsingDecls value) {return new(value);}

                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                public static unsafe implicit operator _InOptConst_WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int? _1) {return new Const_WithUsingDecls(_1);}
            }

            /// Generated from class `MR::UnmentionedTemplates::WithSkippedBase`.
            /// This is the const half of the class.
            public class Const_WithSkippedBase : MR.CS.Misc.Object<Const_WithSkippedBase>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_WithSkippedBase_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_WithSkippedBase() {Dispose(false);}

                internal unsafe Const_WithSkippedBase(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_WithSkippedBase() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithSkippedBase::WithSkippedBase`.
                public unsafe Const_WithSkippedBase(MR.CS.UnmentionedTemplates.Const_WithSkippedBase _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithSkippedBase::WithSkippedBase`.
                public Const_WithSkippedBase(WithSkippedBase _other) : this((Const_WithSkippedBase)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_WithSkippedBase_Destroy(_Underlying *_this);
            }

            /// Generated from class `MR::UnmentionedTemplates::WithSkippedBase`.
            /// This is the non-const half of the class.
            public class WithSkippedBase : Const_WithSkippedBase
            {
                internal unsafe WithSkippedBase(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe WithSkippedBase() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithSkippedBase::WithSkippedBase`.
                public unsafe WithSkippedBase(MR.CS.UnmentionedTemplates.Const_WithSkippedBase _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::UnmentionedTemplates::WithSkippedBase::WithSkippedBase`.
                public WithSkippedBase(WithSkippedBase _other) : this((Const_WithSkippedBase)_other) {}

                /// Generated from method `MR::UnmentionedTemplates::WithSkippedBase::operator=`.
                public unsafe MR.CS.UnmentionedTemplates.WithSkippedBase Assign(MR.CS.UnmentionedTemplates.Const_WithSkippedBase _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_UnmentionedTemplates_WithSkippedBase_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct();
            }

            /// This is used for optional parameters of class `WithSkippedBase` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_WithSkippedBase`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithSkippedBase`/`Const_WithSkippedBase` directly.
            public class _InOptMut_WithSkippedBase
            {
                public WithSkippedBase? Opt;

                public _InOptMut_WithSkippedBase() {}
                public _InOptMut_WithSkippedBase(WithSkippedBase value) {Opt = value;}
                public static implicit operator _InOptMut_WithSkippedBase(WithSkippedBase value) {return new(value);}
            }

            /// This is used for optional parameters of class `WithSkippedBase` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_WithSkippedBase`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithSkippedBase`/`Const_WithSkippedBase` to pass it to the function.
            public class _InOptConst_WithSkippedBase
            {
                public Const_WithSkippedBase? Opt;

                public _InOptConst_WithSkippedBase() {}
                public _InOptConst_WithSkippedBase(Const_WithSkippedBase value) {Opt = value;}
                public static implicit operator _InOptConst_WithSkippedBase(Const_WithSkippedBase value) {return new(value);}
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
