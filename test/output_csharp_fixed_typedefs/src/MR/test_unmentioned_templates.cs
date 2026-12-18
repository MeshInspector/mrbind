public static partial class MR
{
    public static partial class CS
    {
        public static partial class UnmentionedTemplates
        {
            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;int32_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_Inner_Int32T : MR.CS.Misc.Object<Const_Inner_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_Int32T() {Dispose(false);}

                public unsafe int value => *__ref_storage_value;
                private protected unsafe int *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_Inner_int32_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Inner_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Inner_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_Inner_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;int32_t&gt;::Inner`.
                /// </summary>
                public unsafe Const_Inner_Int32T(MR.CS.UnmentionedTemplates.Const_Inner_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;int32_t&gt;::Inner`.
                /// </summary>
                public Const_Inner_Int32T(Inner_Int32T _other) : this((Const_Inner_Int32T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *__MR_UnmentionedTemplates_Inner_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *__MR_UnmentionedTemplates_Inner_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *__MR_UnmentionedTemplates_Inner_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int32_t_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_Inner_int32_t_Get_value(MR.CS.UnmentionedTemplates.Const_Inner_Int32T._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;int32_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class Inner_Int32T : Const_Inner_Int32T
            {
                public new unsafe ref int value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Inner_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Inner_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Inner_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;int32_t&gt;::Inner`.
                /// </summary>
                public unsafe Inner_Int32T(MR.CS.UnmentionedTemplates.Const_Inner_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;int32_t&gt;::Inner`.
                /// </summary>
                public Inner_Int32T(Inner_Int32T _other) : this((Const_Inner_Int32T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Inner&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_Int32T assign(MR.CS.UnmentionedTemplates.Const_Inner_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Inner_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *__MR_UnmentionedTemplates_Inner_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *__MR_UnmentionedTemplates_Inner_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *__MR_UnmentionedTemplates_Inner_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *__MR_UnmentionedTemplates_Inner_int32_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Int32T`/`Const_Inner_Int32T` directly.
            /// </summary>
            public class _InOptMut_Inner_Int32T
            {
                public Inner_Int32T? Opt;

                public _InOptMut_Inner_Int32T() {}
                public _InOptMut_Inner_Int32T(Inner_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Int32T(Inner_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Int32T`/`Const_Inner_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_Inner_Int32T
            {
                public Const_Inner_Int32T? Opt;

                public _InOptConst_Inner_Int32T() {}
                public _InOptConst_Inner_Int32T(Const_Inner_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Int32T(Const_Inner_Int32T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;float&gt;`.
            /// This is the const half of the class.
            /// </summary>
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

                public unsafe float value => *__ref_storage_value;
                private protected unsafe float *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_Inner_float_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Inner_Float(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Inner_Float() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;float&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_Inner_Float(float? value = null) : this(null, is_owning: true)
                {
                    float __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;float&gt;::Inner`.
                /// </summary>
                public unsafe Const_Inner_Float(MR.CS.UnmentionedTemplates.Const_Inner_Float _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;float&gt;::Inner`.
                /// </summary>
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
                extern static unsafe float *__MR_UnmentionedTemplates_Inner_float_Get_value(MR.CS.UnmentionedTemplates.Const_Inner_Float._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;float&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class Inner_Float : Const_Inner_Float
            {
                public new unsafe ref float value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Inner_Float(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Inner_Float() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;float&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Inner_Float(float? value = null) : this(null, is_owning: true)
                {
                    float __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;float&gt;::Inner`.
                /// </summary>
                public unsafe Inner_Float(MR.CS.UnmentionedTemplates.Const_Inner_Float _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;float&gt;::Inner`.
                /// </summary>
                public Inner_Float(Inner_Float _other) : this((Const_Inner_Float)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Inner&lt;float&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_Float assign(MR.CS.UnmentionedTemplates.Const_Inner_Float _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Inner_float_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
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
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Float` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Float`/`Const_Inner_Float` directly.
            /// </summary>
            public class _InOptMut_Inner_Float
            {
                public Inner_Float? Opt;

                public _InOptMut_Inner_Float() {}
                public _InOptMut_Inner_Float(Inner_Float value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Float(Inner_Float value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Float` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Float`/`Const_Inner_Float` to pass it to the function.
            /// </summary>
            public class _InOptConst_Inner_Float
            {
                public Const_Inner_Float? Opt;

                public _InOptConst_Inner_Float() {}
                public _InOptConst_Inner_Float(Const_Inner_Float value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Float(Const_Inner_Float value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;char&gt;`.
            /// This is the const half of the class.
            /// </summary>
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

                public unsafe byte value => *__ref_storage_value;
                private protected unsafe byte *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_Inner_char_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Inner_Char(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Inner_Char() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;char&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_Inner_Char(byte? value = null) : this(null, is_owning: true)
                {
                    byte __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;char&gt;::Inner`.
                /// </summary>
                public unsafe Const_Inner_Char(MR.CS.UnmentionedTemplates.Const_Inner_Char _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;char&gt;::Inner`.
                /// </summary>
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
                extern static unsafe byte *__MR_UnmentionedTemplates_Inner_char_Get_value(MR.CS.UnmentionedTemplates.Const_Inner_Char._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;char&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class Inner_Char : Const_Inner_Char
            {
                public new unsafe ref byte value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Inner_Char(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Inner_Char() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;char&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Inner_Char(byte? value = null) : this(null, is_owning: true)
                {
                    byte __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;char&gt;::Inner`.
                /// </summary>
                public unsafe Inner_Char(MR.CS.UnmentionedTemplates.Const_Inner_Char _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_char_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;char&gt;::Inner`.
                /// </summary>
                public Inner_Char(Inner_Char _other) : this((Const_Inner_Char)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Inner&lt;char&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_Char assign(MR.CS.UnmentionedTemplates.Const_Inner_Char _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Inner_char_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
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
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Char` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Char`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Char`/`Const_Inner_Char` directly.
            /// </summary>
            public class _InOptMut_Inner_Char
            {
                public Inner_Char? Opt;

                public _InOptMut_Inner_Char() {}
                public _InOptMut_Inner_Char(Inner_Char value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Char(Inner_Char value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Char` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Char`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Char`/`Const_Inner_Char` to pass it to the function.
            /// </summary>
            public class _InOptConst_Inner_Char
            {
                public Const_Inner_Char? Opt;

                public _InOptConst_Inner_Char() {}
                public _InOptConst_Inner_Char(Const_Inner_Char value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Char(Const_Inner_Char value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;int16_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_Inner_Int16T : MR.CS.Misc.Object<Const_Inner_Int16T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_int16_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_Int16T() {Dispose(false);}

                public unsafe short value => *__ref_storage_value;
                private protected unsafe short *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_Inner_int16_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Inner_Int16T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Inner_Int16T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int16_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;int16_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_Inner_Int16T(short? value = null) : this(null, is_owning: true)
                {
                    short __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int16_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;int16_t&gt;::Inner`.
                /// </summary>
                public unsafe Const_Inner_Int16T(MR.CS.UnmentionedTemplates.Const_Inner_Int16T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int16_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;int16_t&gt;::Inner`.
                /// </summary>
                public Const_Inner_Int16T(Inner_Int16T _other) : this((Const_Inner_Int16T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int16_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *__MR_UnmentionedTemplates_Inner_int16_t_ConstructFrom(short *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int16_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *__MR_UnmentionedTemplates_Inner_int16_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int16_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *__MR_UnmentionedTemplates_Inner_int16_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int16_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_int16_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int16_t_Get_value", ExactSpelling = true)]
                extern static unsafe short *__MR_UnmentionedTemplates_Inner_int16_t_Get_value(MR.CS.UnmentionedTemplates.Const_Inner_Int16T._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;int16_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class Inner_Int16T : Const_Inner_Int16T
            {
                public new unsafe ref short value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Inner_Int16T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Inner_Int16T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int16_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;int16_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Inner_Int16T(short? value = null) : this(null, is_owning: true)
                {
                    short __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int16_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;int16_t&gt;::Inner`.
                /// </summary>
                public unsafe Inner_Int16T(MR.CS.UnmentionedTemplates.Const_Inner_Int16T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_int16_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;int16_t&gt;::Inner`.
                /// </summary>
                public Inner_Int16T(Inner_Int16T _other) : this((Const_Inner_Int16T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Inner&lt;int16_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_Int16T assign(MR.CS.UnmentionedTemplates.Const_Inner_Int16T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Inner_int16_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int16_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *__MR_UnmentionedTemplates_Inner_int16_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int16_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *__MR_UnmentionedTemplates_Inner_int16_t_ConstructFrom(short *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int16_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *__MR_UnmentionedTemplates_Inner_int16_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_int16_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int16T._Underlying *__MR_UnmentionedTemplates_Inner_int16_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Int16T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Int16T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Int16T`/`Const_Inner_Int16T` directly.
            /// </summary>
            public class _InOptMut_Inner_Int16T
            {
                public Inner_Int16T? Opt;

                public _InOptMut_Inner_Int16T() {}
                public _InOptMut_Inner_Int16T(Inner_Int16T value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Int16T(Inner_Int16T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Int16T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Int16T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Int16T`/`Const_Inner_Int16T` to pass it to the function.
            /// </summary>
            public class _InOptConst_Inner_Int16T
            {
                public Const_Inner_Int16T? Opt;

                public _InOptConst_Inner_Int16T() {}
                public _InOptConst_Inner_Int16T(Const_Inner_Int16T value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Int16T(Const_Inner_Int16T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;uint8_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_Inner_Uint8T : MR.CS.Misc.Object<Const_Inner_Uint8T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Inner_uint8_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Inner_Uint8T() {Dispose(false);}

                public unsafe byte value => *__ref_storage_value;
                private protected unsafe byte *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_Inner_uint8_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Inner_Uint8T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Inner_Uint8T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_uint8_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;uint8_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_Inner_Uint8T(byte? value = null) : this(null, is_owning: true)
                {
                    byte __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_uint8_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;uint8_t&gt;::Inner`.
                /// </summary>
                public unsafe Const_Inner_Uint8T(MR.CS.UnmentionedTemplates.Const_Inner_Uint8T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_uint8_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;uint8_t&gt;::Inner`.
                /// </summary>
                public Const_Inner_Uint8T(Inner_Uint8T _other) : this((Const_Inner_Uint8T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_uint8_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *__MR_UnmentionedTemplates_Inner_uint8_t_ConstructFrom(byte *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_uint8_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *__MR_UnmentionedTemplates_Inner_uint8_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_uint8_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *__MR_UnmentionedTemplates_Inner_uint8_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_uint8_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Inner_uint8_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_uint8_t_Get_value", ExactSpelling = true)]
                extern static unsafe byte *__MR_UnmentionedTemplates_Inner_uint8_t_Get_value(MR.CS.UnmentionedTemplates.Const_Inner_Uint8T._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;uint8_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class Inner_Uint8T : Const_Inner_Uint8T
            {
                public new unsafe ref byte value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Inner_Uint8T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Inner_Uint8T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_uint8_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;uint8_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Inner_Uint8T(byte? value = null) : this(null, is_owning: true)
                {
                    byte __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_uint8_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;uint8_t&gt;::Inner`.
                /// </summary>
                public unsafe Inner_Uint8T(MR.CS.UnmentionedTemplates.Const_Inner_Uint8T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_uint8_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;uint8_t&gt;::Inner`.
                /// </summary>
                public Inner_Uint8T(Inner_Uint8T _other) : this((Const_Inner_Uint8T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Inner&lt;uint8_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_Uint8T assign(MR.CS.UnmentionedTemplates.Const_Inner_Uint8T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Inner_uint8_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_uint8_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *__MR_UnmentionedTemplates_Inner_uint8_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_uint8_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *__MR_UnmentionedTemplates_Inner_uint8_t_ConstructFrom(byte *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_uint8_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *__MR_UnmentionedTemplates_Inner_uint8_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Inner_uint8_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Uint8T._Underlying *__MR_UnmentionedTemplates_Inner_uint8_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Uint8T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Uint8T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Uint8T`/`Const_Inner_Uint8T` directly.
            /// </summary>
            public class _InOptMut_Inner_Uint8T
            {
                public Inner_Uint8T? Opt;

                public _InOptMut_Inner_Uint8T() {}
                public _InOptMut_Inner_Uint8T(Inner_Uint8T value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Uint8T(Inner_Uint8T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Uint8T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Uint8T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Uint8T`/`Const_Inner_Uint8T` to pass it to the function.
            /// </summary>
            public class _InOptConst_Inner_Uint8T
            {
                public Const_Inner_Uint8T? Opt;

                public _InOptConst_Inner_Uint8T() {}
                public _InOptConst_Inner_Uint8T(Const_Inner_Uint8T value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Uint8T(Const_Inner_Uint8T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;double&gt;`.
            /// This is the const half of the class.
            /// </summary>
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

                public unsafe double value => *__ref_storage_value;
                private protected unsafe double *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_Inner_double_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Inner_Double(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Inner_Double() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;double&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_Inner_Double(double? value = null) : this(null, is_owning: true)
                {
                    double __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;double&gt;::Inner`.
                /// </summary>
                public unsafe Const_Inner_Double(MR.CS.UnmentionedTemplates.Const_Inner_Double _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;double&gt;::Inner`.
                /// </summary>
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
                extern static unsafe double *__MR_UnmentionedTemplates_Inner_double_Get_value(MR.CS.UnmentionedTemplates.Const_Inner_Double._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;double&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class Inner_Double : Const_Inner_Double
            {
                public new unsafe ref double value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Inner_Double(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Inner_Double() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;double&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Inner_Double(double? value = null) : this(null, is_owning: true)
                {
                    double __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;double&gt;::Inner`.
                /// </summary>
                public unsafe Inner_Double(MR.CS.UnmentionedTemplates.Const_Inner_Double _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_double_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;double&gt;::Inner`.
                /// </summary>
                public Inner_Double(Inner_Double _other) : this((Const_Inner_Double)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Inner&lt;double&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_Double assign(MR.CS.UnmentionedTemplates.Const_Inner_Double _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Inner_double_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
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
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Double` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_Double`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Double`/`Const_Inner_Double` directly.
            /// </summary>
            public class _InOptMut_Inner_Double
            {
                public Inner_Double? Opt;

                public _InOptMut_Inner_Double() {}
                public _InOptMut_Inner_Double(Inner_Double value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_Double(Inner_Double value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_Double` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_Double`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_Double`/`Const_Inner_Double` to pass it to the function.
            /// </summary>
            public class _InOptConst_Inner_Double
            {
                public Const_Inner_Double? Opt;

                public _InOptConst_Inner_Double() {}
                public _InOptConst_Inner_Double(Const_Inner_Double value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_Double(Const_Inner_Double value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`.
            /// This is the const half of the class.
            /// </summary>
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
                        MR.CS.UnmentionedTemplates.Inner_Char? value = null;
                        if (*__ptr_storage_value is not null)
                        {
                            value = new(*__ptr_storage_value, is_owning: false);
                            value._KeepAliveEnclosingObject = this;
                        }
                        return value;
                    }
                }
                private protected unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying **__ptr_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (raw pointer)
                        this.__ptr_storage_value = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Inner_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Inner_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;` elementwise.
                /// </summary>
                public unsafe Const_Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? value = null) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(value is not null ? value._UnderlyingPtr : null);
                    if (value is not null) _KeepAlive(value);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Inner`.
                /// </summary>
                public unsafe Const_Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Inner_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Inner`.
                /// </summary>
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

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Inner&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class Inner_MRUnmentionedTemplatesInnerCharPtr : Const_Inner_MRUnmentionedTemplatesInnerCharPtr
            {
                public new unsafe MR.CS.UnmentionedTemplates.Inner_Char? value
                {
                    get => base.value;
                    set
                    {
                        _DiscardKeepAlive("value");
                        if (value is not null)
                            _KeepAlive(value, "value");
                        *__ptr_storage_value = (value is not null ? value._UnderlyingPtr : null);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Inner_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Inner_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Inner&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;` elementwise.
                /// </summary>
                public unsafe Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? value = null) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(value is not null ? value._UnderlyingPtr : null);
                    if (value is not null) _KeepAlive(value);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Inner`.
                /// </summary>
                public unsafe Inner_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Inner_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Inner&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Inner`.
                /// </summary>
                public Inner_MRUnmentionedTemplatesInnerCharPtr(Inner_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Inner_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Inner&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr assign(MR.CS.UnmentionedTemplates.Const_Inner_MRUnmentionedTemplatesInnerCharPtr _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Inner_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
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
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_MRUnmentionedTemplatesInnerCharPtr`/`Const_Inner_MRUnmentionedTemplatesInnerCharPtr` directly.
            /// </summary>
            public class _InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr
            {
                public Inner_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr(Inner_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr(Inner_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Inner_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Inner_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Inner_MRUnmentionedTemplatesInnerCharPtr`/`Const_Inner_MRUnmentionedTemplatesInnerCharPtr` to pass it to the function.
            /// </summary>
            public class _InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr
            {
                public Const_Inner_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr(Const_Inner_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptConst_Inner_MRUnmentionedTemplatesInnerCharPtr(Const_Inner_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Base&lt;int32_t&gt;`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box&lt;int32_t&gt;`
            /// This is the const half of the class.
            /// </summary>
            public class Const_Base_Int32T : MR.CS.Misc.Object<Const_Base_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Base_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Base_Int32T() {Dispose(false);}

                public unsafe int baseValue => *__ref_storage_baseValue;
                private protected unsafe int *__ref_storage_baseValue;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // baseValue (ref)
                        this.__ref_storage_baseValue = __MR_UnmentionedTemplates_Base_int32_t_Get_base_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Base_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Base_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Base&lt;int32_t&gt;` elementwise.
                /// Parameter `base_value` defaults to `{}`.
                /// </summary>
                public unsafe Const_Base_Int32T(int? base_value = null) : this(null, is_owning: true)
                {
                    int __deref_base_value = base_value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int32_t_ConstructFrom(base_value.HasValue ? &__deref_base_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;int32_t&gt;::Base`.
                /// </summary>
                public unsafe Const_Base_Int32T(MR.CS.UnmentionedTemplates.Const_Base_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;int32_t&gt;::Base`.
                /// </summary>
                public Const_Base_Int32T(Base_Int32T _other) : this((Const_Base_Int32T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *__MR_UnmentionedTemplates_Base_int32_t_ConstructFrom(int *base_value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *__MR_UnmentionedTemplates_Base_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *__MR_UnmentionedTemplates_Base_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Base_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int32_t_Get_base_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_Base_int32_t_Get_base_value(MR.CS.UnmentionedTemplates.Const_Base_Int32T._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Base&lt;int32_t&gt;`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box&lt;int32_t&gt;`
            /// This is the non-const half of the class.
            /// </summary>
            public class Base_Int32T : Const_Base_Int32T
            {
                public new unsafe ref int baseValue => ref *__ref_storage_baseValue;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Base_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Base_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Base&lt;int32_t&gt;` elementwise.
                /// Parameter `base_value` defaults to `{}`.
                /// </summary>
                public unsafe Base_Int32T(int? base_value = null) : this(null, is_owning: true)
                {
                    int __deref_base_value = base_value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int32_t_ConstructFrom(base_value.HasValue ? &__deref_base_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;int32_t&gt;::Base`.
                /// </summary>
                public unsafe Base_Int32T(MR.CS.UnmentionedTemplates.Const_Base_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;int32_t&gt;::Base`.
                /// </summary>
                public Base_Int32T(Base_Int32T _other) : this((Const_Base_Int32T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Base&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Base_Int32T assign(MR.CS.UnmentionedTemplates.Const_Base_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Base_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *__MR_UnmentionedTemplates_Base_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *__MR_UnmentionedTemplates_Base_int32_t_ConstructFrom(int *base_value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *__MR_UnmentionedTemplates_Base_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Base_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *__MR_UnmentionedTemplates_Base_int32_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `Base_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Base_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_Int32T`/`Const_Base_Int32T` directly.
            /// </summary>
            public class _InOptMut_Base_Int32T
            {
                public Base_Int32T? Opt;

                public _InOptMut_Base_Int32T() {}
                public _InOptMut_Base_Int32T(Base_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_Base_Int32T(Base_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Base_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Base_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_Int32T`/`Const_Base_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_Base_Int32T
            {
                public Const_Base_Int32T? Opt;

                public _InOptConst_Base_Int32T() {}
                public _InOptConst_Base_Int32T(Const_Base_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_Base_Int32T(Const_Base_Int32T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Base&lt;float&gt;`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box&lt;float&gt;`
            /// This is the const half of the class.
            /// </summary>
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

                public unsafe float baseValue => *__ref_storage_baseValue;
                private protected unsafe float *__ref_storage_baseValue;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // baseValue (ref)
                        this.__ref_storage_baseValue = __MR_UnmentionedTemplates_Base_float_Get_base_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Base_Float(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Base_Float() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Base&lt;float&gt;` elementwise.
                /// Parameter `base_value` defaults to `{}`.
                /// </summary>
                public unsafe Const_Base_Float(float? base_value = null) : this(null, is_owning: true)
                {
                    float __deref_base_value = base_value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFrom(base_value.HasValue ? &__deref_base_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;float&gt;::Base`.
                /// </summary>
                public unsafe Const_Base_Float(MR.CS.UnmentionedTemplates.Const_Base_Float _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;float&gt;::Base`.
                /// </summary>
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
                extern static unsafe float *__MR_UnmentionedTemplates_Base_float_Get_base_value(MR.CS.UnmentionedTemplates.Const_Base_Float._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Base&lt;float&gt;`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box&lt;float&gt;`
            /// This is the non-const half of the class.
            /// </summary>
            public class Base_Float : Const_Base_Float
            {
                public new unsafe ref float baseValue => ref *__ref_storage_baseValue;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Base_Float(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Base_Float() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Base&lt;float&gt;` elementwise.
                /// Parameter `base_value` defaults to `{}`.
                /// </summary>
                public unsafe Base_Float(float? base_value = null) : this(null, is_owning: true)
                {
                    float __deref_base_value = base_value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFrom(base_value.HasValue ? &__deref_base_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;float&gt;::Base`.
                /// </summary>
                public unsafe Base_Float(MR.CS.UnmentionedTemplates.Const_Base_Float _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;float&gt;::Base`.
                /// </summary>
                public Base_Float(Base_Float _other) : this((Const_Base_Float)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Base&lt;float&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Base_Float assign(MR.CS.UnmentionedTemplates.Const_Base_Float _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Base_float_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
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
            }

            /// <summary>
            /// This is used for optional parameters of class `Base_Float` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Base_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_Float`/`Const_Base_Float` directly.
            /// </summary>
            public class _InOptMut_Base_Float
            {
                public Base_Float? Opt;

                public _InOptMut_Base_Float() {}
                public _InOptMut_Base_Float(Base_Float value) {Opt = value;}
                public static implicit operator _InOptMut_Base_Float(Base_Float value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Base_Float` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Base_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_Float`/`Const_Base_Float` to pass it to the function.
            /// </summary>
            public class _InOptConst_Base_Float
            {
                public Const_Base_Float? Opt;

                public _InOptConst_Base_Float() {}
                public _InOptConst_Base_Float(Const_Base_Float value) {Opt = value;}
                public static implicit operator _InOptConst_Base_Float(Const_Base_Float value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`
            /// This is the const half of the class.
            /// </summary>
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
                        MR.CS.UnmentionedTemplates.Inner_Char? value = null;
                        if (*__ptr_storage_baseValue is not null)
                        {
                            value = new(*__ptr_storage_baseValue, is_owning: false);
                            value._KeepAliveEnclosingObject = this;
                        }
                        return value;
                    }
                }
                private protected unsafe MR.CS.UnmentionedTemplates.Inner_Char._Underlying **__ptr_storage_baseValue;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // baseValue (raw pointer)
                        this.__ptr_storage_baseValue = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_Get_base_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_Base_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Base_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;` elementwise.
                /// </summary>
                public unsafe Const_Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? base_value = null) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(base_value is not null ? base_value._UnderlyingPtr : null);
                    if (base_value is not null) _KeepAlive(base_value);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Base`.
                /// </summary>
                public unsafe Const_Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Base`.
                /// </summary>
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

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`.
            /// Derived classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`
            /// This is the non-const half of the class.
            /// </summary>
            public class Base_MRUnmentionedTemplatesInnerCharPtr : Const_Base_MRUnmentionedTemplatesInnerCharPtr
            {
                public new unsafe MR.CS.UnmentionedTemplates.Inner_Char? baseValue
                {
                    get => base.baseValue;
                    set
                    {
                        _DiscardKeepAlive("base_value");
                        if (value is not null)
                            _KeepAlive(value, "base_value");
                        *__ptr_storage_baseValue = (value is not null ? value._UnderlyingPtr : null);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Base_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Base_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;` elementwise.
                /// </summary>
                public unsafe Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Inner_Char? base_value = null) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFrom(base_value is not null ? base_value._UnderlyingPtr : null);
                    if (base_value is not null) _KeepAlive(base_value);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Base`.
                /// </summary>
                public unsafe Base_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Base`.
                /// </summary>
                public Base_MRUnmentionedTemplatesInnerCharPtr(Base_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Base_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr assign(MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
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
            }

            /// <summary>
            /// This is used for optional parameters of class `Base_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_MRUnmentionedTemplatesInnerCharPtr`/`Const_Base_MRUnmentionedTemplatesInnerCharPtr` directly.
            /// </summary>
            public class _InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr
            {
                public Base_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr(Base_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr(Base_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Base_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Base_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Base_MRUnmentionedTemplatesInnerCharPtr`/`Const_Base_MRUnmentionedTemplatesInnerCharPtr` to pass it to the function.
            /// </summary>
            public class _InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr
            {
                public Const_Base_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr(Const_Base_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptConst_Base_MRUnmentionedTemplatesInnerCharPtr(Const_Base_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Box&lt;int32_t&gt;`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base&lt;int32_t&gt;`
            /// This is the const half of the class.
            /// </summary>
            public class Const_Box_Int32T : MR.CS.Misc.Object<Const_Box_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_Box_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_Box_Int32T() {Dispose(false);}

                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Const_Base_Int32T(Const_Box_Int32T self)
                {
                    MR.CS.UnmentionedTemplates.Const_Base_Int32T ret = new(__MR_UnmentionedTemplates_Box_int32_t_UpcastTo_MR_UnmentionedTemplates_Base_int32_t(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                internal unsafe Const_Box_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Box_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_int32_t_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;int32_t&gt;::Box`.
                /// </summary>
                public unsafe Const_Box_Int32T(MR.CS.UnmentionedTemplates.Const_Box_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;int32_t&gt;::Box`.
                /// </summary>
                public Const_Box_Int32T(Box_Int32T _other) : this((Const_Box_Int32T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int32T._Underlying *__MR_UnmentionedTemplates_Box_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int32T._Underlying *__MR_UnmentionedTemplates_Box_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Box_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int32_t_UpcastTo_MR_UnmentionedTemplates_Base_int32_t", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Const_Base_Int32T._Underlying *__MR_UnmentionedTemplates_Box_int32_t_UpcastTo_MR_UnmentionedTemplates_Base_int32_t(_Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Box&lt;int32_t&gt;`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base&lt;int32_t&gt;`
            /// This is the non-const half of the class.
            /// </summary>
            public class Box_Int32T : Const_Box_Int32T
            {
                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Base_Int32T(Box_Int32T self)
                {
                    MR.CS.UnmentionedTemplates.Base_Int32T ret = new(__MR_UnmentionedTemplates_Box_int32_t_UpcastTo_MR_UnmentionedTemplates_Base_int32_t(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                internal unsafe Box_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Box_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_int32_t_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;int32_t&gt;::Box`.
                /// </summary>
                public unsafe Box_Int32T(MR.CS.UnmentionedTemplates.Const_Box_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;int32_t&gt;::Box`.
                /// </summary>
                public Box_Int32T(Box_Int32T _other) : this((Const_Box_Int32T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Box&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Box_Int32T assign(MR.CS.UnmentionedTemplates.Const_Box_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Box_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Box&lt;int32_t&gt;::inner`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_Int32T? inner()
                {
                    var __c_ret = __MR_UnmentionedTemplates_Box_int32_t_inner(_UnderlyingPtr);
                    return __c_ret is not null ? new MR.CS.UnmentionedTemplates.Inner_Int32T(__c_ret, is_owning: false) : null;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int32T._Underlying *__MR_UnmentionedTemplates_Box_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Box_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int32T._Underlying *__MR_UnmentionedTemplates_Box_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Int32T._Underlying *__MR_UnmentionedTemplates_Box_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int32_t_UpcastTo_MR_UnmentionedTemplates_Base_int32_t", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Int32T._Underlying *__MR_UnmentionedTemplates_Box_int32_t_UpcastTo_MR_UnmentionedTemplates_Base_int32_t(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_int32_t_inner", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Int32T._Underlying *__MR_UnmentionedTemplates_Box_int32_t_inner(_Underlying *_this);
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Box_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_Int32T`/`Const_Box_Int32T` directly.
            /// </summary>
            public class _InOptMut_Box_Int32T
            {
                public Box_Int32T? Opt;

                public _InOptMut_Box_Int32T() {}
                public _InOptMut_Box_Int32T(Box_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_Box_Int32T(Box_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Box_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_Int32T`/`Const_Box_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_Box_Int32T
            {
                public Const_Box_Int32T? Opt;

                public _InOptConst_Box_Int32T() {}
                public _InOptConst_Box_Int32T(Const_Box_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_Box_Int32T(Const_Box_Int32T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Box&lt;float&gt;`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base&lt;float&gt;`
            /// This is the const half of the class.
            /// </summary>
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

                internal unsafe Const_Box_Float(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Box_Float() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_float_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;float&gt;::Box`.
                /// </summary>
                public unsafe Const_Box_Float(MR.CS.UnmentionedTemplates.Const_Box_Float _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;float&gt;::Box`.
                /// </summary>
                public Const_Box_Float(Box_Float _other) : this((Const_Box_Float)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Box_float_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Const_Base_Float._Underlying *__MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float(_Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Box&lt;float&gt;`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base&lt;float&gt;`
            /// This is the non-const half of the class.
            /// </summary>
            public class Box_Float : Const_Box_Float
            {
                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Base_Float(Box_Float self)
                {
                    MR.CS.UnmentionedTemplates.Base_Float ret = new(__MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                internal unsafe Box_Float(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Box_Float() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_float_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;float&gt;::Box`.
                /// </summary>
                public unsafe Box_Float(MR.CS.UnmentionedTemplates.Const_Box_Float _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_float_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;float&gt;::Box`.
                /// </summary>
                public Box_Float(Box_Float _other) : this((Const_Box_Float)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Box&lt;float&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Box_Float assign(MR.CS.UnmentionedTemplates.Const_Box_Float _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Box_float_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Box&lt;float&gt;::inner`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_Float? inner()
                {
                    var __c_ret = __MR_UnmentionedTemplates_Box_float_inner(_UnderlyingPtr);
                    return __c_ret is not null ? new MR.CS.UnmentionedTemplates.Inner_Float(__c_ret, is_owning: false) : null;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Box_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_Float._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_Float._Underlying *__MR_UnmentionedTemplates_Box_float_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_Float._Underlying *__MR_UnmentionedTemplates_Box_float_UpcastTo_MR_UnmentionedTemplates_Base_float(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_float_inner", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Float._Underlying *__MR_UnmentionedTemplates_Box_float_inner(_Underlying *_this);
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_Float` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Box_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_Float`/`Const_Box_Float` directly.
            /// </summary>
            public class _InOptMut_Box_Float
            {
                public Box_Float? Opt;

                public _InOptMut_Box_Float() {}
                public _InOptMut_Box_Float(Box_Float value) {Opt = value;}
                public static implicit operator _InOptMut_Box_Float(Box_Float value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_Float` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Box_Float`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_Float`/`Const_Box_Float` to pass it to the function.
            /// </summary>
            public class _InOptConst_Box_Float
            {
                public Const_Box_Float? Opt;

                public _InOptConst_Box_Float() {}
                public _InOptConst_Box_Float(Const_Box_Float value) {Opt = value;}
                public static implicit operator _InOptConst_Box_Float(Const_Box_Float value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`
            /// This is the const half of the class.
            /// </summary>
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

                internal unsafe Const_Box_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_Box_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Box`.
                /// </summary>
                public unsafe Const_Box_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Box_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Box`.
                /// </summary>
                public Const_Box_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Box_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Const_Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(_Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`.
            /// Base classes:
            ///   Direct: (non-virtual)
            ///     `MR::UnmentionedTemplates::Base&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;`
            /// This is the non-const half of the class.
            /// </summary>
            public class Box_MRUnmentionedTemplatesInnerCharPtr : Const_Box_MRUnmentionedTemplatesInnerCharPtr
            {
                // Upcasts:
                public static unsafe implicit operator MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr self)
                {
                    MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr ret = new(__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(self._UnderlyingPtr), is_owning: false);
                    ret._KeepAliveEnclosingObject = self;
                    return ret;
                }

                internal unsafe Box_MRUnmentionedTemplatesInnerCharPtr(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Box_MRUnmentionedTemplatesInnerCharPtr() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Box`.
                /// </summary>
                public unsafe Box_MRUnmentionedTemplatesInnerCharPtr(MR.CS.UnmentionedTemplates.Const_Box_MRUnmentionedTemplatesInnerCharPtr _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::Box`.
                /// </summary>
                public Box_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr _other) : this((Const_Box_MRUnmentionedTemplatesInnerCharPtr)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr assign(MR.CS.UnmentionedTemplates.Const_Box_MRUnmentionedTemplatesInnerCharPtr _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::Box&lt;MR::UnmentionedTemplates::Inner&lt;char&gt; *&gt;::inner`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr? inner()
                {
                    var __c_ret = __MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_inner(_UnderlyingPtr);
                    return __c_ret is not null ? new MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr(__c_ret, is_owning: false) : null;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_ConstructFromAnother(MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Base_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_UpcastTo_MR_UnmentionedTemplates_Base_MR_UnmentionedTemplates_Inner_char_ptr(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_inner", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_MRUnmentionedTemplatesInnerCharPtr._Underlying *__MR_UnmentionedTemplates_Box_MR_UnmentionedTemplates_Inner_char_ptr_inner(_Underlying *_this);
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_MRUnmentionedTemplatesInnerCharPtr`/`Const_Box_MRUnmentionedTemplatesInnerCharPtr` directly.
            /// </summary>
            public class _InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr
            {
                public Box_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr(Box_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_MRUnmentionedTemplatesInnerCharPtr` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_Box_MRUnmentionedTemplatesInnerCharPtr`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_MRUnmentionedTemplatesInnerCharPtr`/`Const_Box_MRUnmentionedTemplatesInnerCharPtr` to pass it to the function.
            /// </summary>
            public class _InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr
            {
                public Const_Box_MRUnmentionedTemplatesInnerCharPtr? Opt;

                public _InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr() {}
                public _InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr(Const_Box_MRUnmentionedTemplatesInnerCharPtr value) {Opt = value;}
                public static implicit operator _InOptConst_Box_MRUnmentionedTemplatesInnerCharPtr(Const_Box_MRUnmentionedTemplatesInnerCharPtr value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::WithPrivateField`.
            /// This is the const half of the class.
            /// </summary>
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

                public unsafe MR.CS.UnmentionedTemplates.Const_Inner_Double publicField {get; private protected set;}

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // publicField
                        this.publicField = new(__MR_UnmentionedTemplates_WithPrivateField_Get_public_field(_UnderlyingPtr), is_owning: false);
                        this.publicField._KeepAliveEnclosingObject = this;
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_WithPrivateField(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_WithPrivateField() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithPrivateField::WithPrivateField`.
                /// </summary>
                public unsafe Const_WithPrivateField(MR.CS.UnmentionedTemplates.Const_WithPrivateField _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithPrivateField::WithPrivateField`.
                /// </summary>
                public Const_WithPrivateField(WithPrivateField _other) : this((Const_WithPrivateField)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_WithPrivateField_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_Get_public_field", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Const_Inner_Double._Underlying *__MR_UnmentionedTemplates_WithPrivateField_Get_public_field(MR.CS.UnmentionedTemplates.Const_WithPrivateField._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::WithPrivateField`.
            /// This is the non-const half of the class.
            /// </summary>
            public class WithPrivateField : Const_WithPrivateField
            {
                public new unsafe MR.CS.UnmentionedTemplates.Inner_Double publicField {get; private protected set;}

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected new unsafe void _FinalizeFields()
                {
                    base._FinalizeFields();

                    { // publicField
                        this.publicField = new(__MR_UnmentionedTemplates_WithPrivateField_GetMutable_public_field(_UnderlyingPtr), is_owning: false);
                        this.publicField._KeepAliveEnclosingObject = this;
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe WithPrivateField(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe WithPrivateField() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithPrivateField::WithPrivateField`.
                /// </summary>
                public unsafe WithPrivateField(MR.CS.UnmentionedTemplates.Const_WithPrivateField _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithPrivateField::WithPrivateField`.
                /// </summary>
                public WithPrivateField(WithPrivateField _other) : this((Const_WithPrivateField)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::WithPrivateField::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.WithPrivateField assign(MR.CS.UnmentionedTemplates.Const_WithPrivateField _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_WithPrivateField_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *__MR_UnmentionedTemplates_WithPrivateField_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithPrivateField_GetMutable_public_field", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.Inner_Double._Underlying *__MR_UnmentionedTemplates_WithPrivateField_GetMutable_public_field(MR.CS.UnmentionedTemplates.WithPrivateField._Underlying *_this);
            }

            /// <summary>
            /// This is used for optional parameters of class `WithPrivateField` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_WithPrivateField`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithPrivateField`/`Const_WithPrivateField` directly.
            /// </summary>
            public class _InOptMut_WithPrivateField
            {
                public WithPrivateField? Opt;

                public _InOptMut_WithPrivateField() {}
                public _InOptMut_WithPrivateField(WithPrivateField value) {Opt = value;}
                public static implicit operator _InOptMut_WithPrivateField(WithPrivateField value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `WithPrivateField` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_WithPrivateField`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithPrivateField`/`Const_WithPrivateField` to pass it to the function.
            /// </summary>
            public class _InOptConst_WithPrivateField
            {
                public Const_WithPrivateField? Opt;

                public _InOptConst_WithPrivateField() {}
                public _InOptConst_WithPrivateField(Const_WithPrivateField value) {Opt = value;}
                public static implicit operator _InOptConst_WithPrivateField(Const_WithPrivateField value) {return new(value);}
            }

            // This is only mentioned as the class type of a member pointer. Using a typedef because the C backend can't bind functions with member pointers.
            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InMemberPointer&lt;int32_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_InMemberPointer_Int32T : MR.CS.Misc.Object<Const_InMemberPointer_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InMemberPointer_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InMemberPointer_Int32T() {Dispose(false);}

                public unsafe int value => *__ref_storage_value;
                private protected unsafe int *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_InMemberPointer_int32_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_InMemberPointer_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_InMemberPointer_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InMemberPointer&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_InMemberPointer_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InMemberPointer&lt;int32_t&gt;::InMemberPointer`.
                /// </summary>
                public unsafe Const_InMemberPointer_Int32T(MR.CS.UnmentionedTemplates.Const_InMemberPointer_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InMemberPointer&lt;int32_t&gt;::InMemberPointer`.
                /// </summary>
                public Const_InMemberPointer_Int32T(InMemberPointer_Int32T _other) : this((Const_InMemberPointer_Int32T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InMemberPointer_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int32_t_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InMemberPointer_int32_t_Get_value(MR.CS.UnmentionedTemplates.Const_InMemberPointer_Int32T._Underlying *_this);
            }

            // This is only mentioned as the class type of a member pointer. Using a typedef because the C backend can't bind functions with member pointers.
            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InMemberPointer&lt;int32_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class InMemberPointer_Int32T : Const_InMemberPointer_Int32T
            {
                public new unsafe ref int value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe InMemberPointer_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe InMemberPointer_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InMemberPointer&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe InMemberPointer_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InMemberPointer&lt;int32_t&gt;::InMemberPointer`.
                /// </summary>
                public unsafe InMemberPointer_Int32T(MR.CS.UnmentionedTemplates.Const_InMemberPointer_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InMemberPointer&lt;int32_t&gt;::InMemberPointer`.
                /// </summary>
                public InMemberPointer_Int32T(InMemberPointer_Int32T _other) : this((Const_InMemberPointer_Int32T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::InMemberPointer&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int32T assign(MR.CS.UnmentionedTemplates.Const_InMemberPointer_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_InMemberPointer_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InMemberPointer_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InMemberPointer_Int32T._Underlying *__MR_UnmentionedTemplates_InMemberPointer_int32_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `InMemberPointer_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InMemberPointer_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InMemberPointer_Int32T`/`Const_InMemberPointer_Int32T` directly.
            /// </summary>
            public class _InOptMut_InMemberPointer_Int32T
            {
                public InMemberPointer_Int32T? Opt;

                public _InOptMut_InMemberPointer_Int32T() {}
                public _InOptMut_InMemberPointer_Int32T(InMemberPointer_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_InMemberPointer_Int32T(InMemberPointer_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `InMemberPointer_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InMemberPointer_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InMemberPointer_Int32T`/`Const_InMemberPointer_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_InMemberPointer_Int32T
            {
                public Const_InMemberPointer_Int32T? Opt;

                public _InOptConst_InMemberPointer_Int32T() {}
                public _InOptConst_InMemberPointer_Int32T(Const_InMemberPointer_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_InMemberPointer_Int32T(Const_InMemberPointer_Int32T value) {return new(value);}
            }

            // Those are only mentioned in the members imported from a private base. The base itself should be skipped.
            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InUsingCtor&lt;int32_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_InUsingCtor_Int32T : MR.CS.Misc.Object<Const_InUsingCtor_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InUsingCtor_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InUsingCtor_Int32T() {Dispose(false);}

                public unsafe int value => *__ref_storage_value;
                private protected unsafe int *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_InUsingCtor_int32_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_InUsingCtor_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_InUsingCtor_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InUsingCtor&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_InUsingCtor_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingCtor&lt;int32_t&gt;::InUsingCtor`.
                /// </summary>
                public unsafe Const_InUsingCtor_Int32T(MR.CS.UnmentionedTemplates.Const_InUsingCtor_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingCtor&lt;int32_t&gt;::InUsingCtor`.
                /// </summary>
                public Const_InUsingCtor_Int32T(InUsingCtor_Int32T _other) : this((Const_InUsingCtor_Int32T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InUsingCtor_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int32_t_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingCtor_int32_t_Get_value(MR.CS.UnmentionedTemplates.Const_InUsingCtor_Int32T._Underlying *_this);
            }

            // Those are only mentioned in the members imported from a private base. The base itself should be skipped.
            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InUsingCtor&lt;int32_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class InUsingCtor_Int32T : Const_InUsingCtor_Int32T
            {
                public new unsafe ref int value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe InUsingCtor_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe InUsingCtor_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InUsingCtor&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe InUsingCtor_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingCtor&lt;int32_t&gt;::InUsingCtor`.
                /// </summary>
                public unsafe InUsingCtor_Int32T(MR.CS.UnmentionedTemplates.Const_InUsingCtor_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingCtor&lt;int32_t&gt;::InUsingCtor`.
                /// </summary>
                public InUsingCtor_Int32T(InUsingCtor_Int32T _other) : this((Const_InUsingCtor_Int32T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::InUsingCtor&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int32T assign(MR.CS.UnmentionedTemplates.Const_InUsingCtor_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_InUsingCtor_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingCtor_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingCtor_int32_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `InUsingCtor_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InUsingCtor_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingCtor_Int32T`/`Const_InUsingCtor_Int32T` directly.
            /// </summary>
            public class _InOptMut_InUsingCtor_Int32T
            {
                public InUsingCtor_Int32T? Opt;

                public _InOptMut_InUsingCtor_Int32T() {}
                public _InOptMut_InUsingCtor_Int32T(InUsingCtor_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_InUsingCtor_Int32T(InUsingCtor_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `InUsingCtor_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InUsingCtor_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingCtor_Int32T`/`Const_InUsingCtor_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_InUsingCtor_Int32T
            {
                public Const_InUsingCtor_Int32T? Opt;

                public _InOptConst_InUsingCtor_Int32T() {}
                public _InOptConst_InUsingCtor_Int32T(Const_InUsingCtor_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_InUsingCtor_Int32T(Const_InUsingCtor_Int32T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InUsingMethod&lt;int32_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_InUsingMethod_Int32T : MR.CS.Misc.Object<Const_InUsingMethod_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InUsingMethod_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InUsingMethod_Int32T() {Dispose(false);}

                public unsafe int value => *__ref_storage_value;
                private protected unsafe int *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_InUsingMethod_int32_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_InUsingMethod_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_InUsingMethod_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InUsingMethod&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_InUsingMethod_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingMethod&lt;int32_t&gt;::InUsingMethod`.
                /// </summary>
                public unsafe Const_InUsingMethod_Int32T(MR.CS.UnmentionedTemplates.Const_InUsingMethod_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingMethod&lt;int32_t&gt;::InUsingMethod`.
                /// </summary>
                public Const_InUsingMethod_Int32T(InUsingMethod_Int32T _other) : this((Const_InUsingMethod_Int32T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InUsingMethod_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int32_t_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingMethod_int32_t_Get_value(MR.CS.UnmentionedTemplates.Const_InUsingMethod_Int32T._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InUsingMethod&lt;int32_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class InUsingMethod_Int32T : Const_InUsingMethod_Int32T
            {
                public new unsafe ref int value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe InUsingMethod_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe InUsingMethod_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InUsingMethod&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe InUsingMethod_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingMethod&lt;int32_t&gt;::InUsingMethod`.
                /// </summary>
                public unsafe InUsingMethod_Int32T(MR.CS.UnmentionedTemplates.Const_InUsingMethod_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingMethod&lt;int32_t&gt;::InUsingMethod`.
                /// </summary>
                public InUsingMethod_Int32T(InUsingMethod_Int32T _other) : this((Const_InUsingMethod_Int32T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::InUsingMethod&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int32T assign(MR.CS.UnmentionedTemplates.Const_InUsingMethod_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_InUsingMethod_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingMethod_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingMethod_int32_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `InUsingMethod_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InUsingMethod_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingMethod_Int32T`/`Const_InUsingMethod_Int32T` directly.
            /// </summary>
            public class _InOptMut_InUsingMethod_Int32T
            {
                public InUsingMethod_Int32T? Opt;

                public _InOptMut_InUsingMethod_Int32T() {}
                public _InOptMut_InUsingMethod_Int32T(InUsingMethod_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_InUsingMethod_Int32T(InUsingMethod_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `InUsingMethod_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InUsingMethod_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingMethod_Int32T`/`Const_InUsingMethod_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_InUsingMethod_Int32T
            {
                public Const_InUsingMethod_Int32T? Opt;

                public _InOptConst_InUsingMethod_Int32T() {}
                public _InOptConst_InUsingMethod_Int32T(Const_InUsingMethod_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_InUsingMethod_Int32T(Const_InUsingMethod_Int32T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InUsingField&lt;int32_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_InUsingField_Int32T : MR.CS.Misc.Object<Const_InUsingField_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InUsingField_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InUsingField_Int32T() {Dispose(false);}

                public unsafe int value => *__ref_storage_value;
                private protected unsafe int *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_InUsingField_int32_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_InUsingField_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_InUsingField_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InUsingField&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_InUsingField_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingField&lt;int32_t&gt;::InUsingField`.
                /// </summary>
                public unsafe Const_InUsingField_Int32T(MR.CS.UnmentionedTemplates.Const_InUsingField_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingField&lt;int32_t&gt;::InUsingField`.
                /// </summary>
                public Const_InUsingField_Int32T(InUsingField_Int32T _other) : this((Const_InUsingField_Int32T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingField_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InUsingField_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int32_t_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingField_int32_t_Get_value(MR.CS.UnmentionedTemplates.Const_InUsingField_Int32T._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InUsingField&lt;int32_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class InUsingField_Int32T : Const_InUsingField_Int32T
            {
                public new unsafe ref int value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe InUsingField_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe InUsingField_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InUsingField&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe InUsingField_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingField&lt;int32_t&gt;::InUsingField`.
                /// </summary>
                public unsafe InUsingField_Int32T(MR.CS.UnmentionedTemplates.Const_InUsingField_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingField&lt;int32_t&gt;::InUsingField`.
                /// </summary>
                public InUsingField_Int32T(InUsingField_Int32T _other) : this((Const_InUsingField_Int32T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::InUsingField&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T assign(MR.CS.UnmentionedTemplates.Const_InUsingField_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_InUsingField_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingField_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingField_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingField_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingField_int32_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `InUsingField_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InUsingField_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingField_Int32T`/`Const_InUsingField_Int32T` directly.
            /// </summary>
            public class _InOptMut_InUsingField_Int32T
            {
                public InUsingField_Int32T? Opt;

                public _InOptMut_InUsingField_Int32T() {}
                public _InOptMut_InUsingField_Int32T(InUsingField_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_InUsingField_Int32T(InUsingField_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `InUsingField_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InUsingField_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingField_Int32T`/`Const_InUsingField_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_InUsingField_Int32T
            {
                public Const_InUsingField_Int32T? Opt;

                public _InOptConst_InUsingField_Int32T() {}
                public _InOptConst_InUsingField_Int32T(Const_InUsingField_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_InUsingField_Int32T(Const_InUsingField_Int32T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InUsingStaticVar&lt;int32_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_InUsingStaticVar_Int32T : MR.CS.Misc.Object<Const_InUsingStaticVar_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InUsingStaticVar_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InUsingStaticVar_Int32T() {Dispose(false);}

                public unsafe int value => *__ref_storage_value;
                private protected unsafe int *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_InUsingStaticVar_int32_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_InUsingStaticVar_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_InUsingStaticVar_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InUsingStaticVar&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_InUsingStaticVar_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingStaticVar&lt;int32_t&gt;::InUsingStaticVar`.
                /// </summary>
                public unsafe Const_InUsingStaticVar_Int32T(MR.CS.UnmentionedTemplates.Const_InUsingStaticVar_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingStaticVar&lt;int32_t&gt;::InUsingStaticVar`.
                /// </summary>
                public Const_InUsingStaticVar_Int32T(InUsingStaticVar_Int32T _other) : this((Const_InUsingStaticVar_Int32T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InUsingStaticVar_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int32_t_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InUsingStaticVar_int32_t_Get_value(MR.CS.UnmentionedTemplates.Const_InUsingStaticVar_Int32T._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InUsingStaticVar&lt;int32_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class InUsingStaticVar_Int32T : Const_InUsingStaticVar_Int32T
            {
                public new unsafe ref int value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe InUsingStaticVar_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe InUsingStaticVar_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InUsingStaticVar&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe InUsingStaticVar_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingStaticVar&lt;int32_t&gt;::InUsingStaticVar`.
                /// </summary>
                public unsafe InUsingStaticVar_Int32T(MR.CS.UnmentionedTemplates.Const_InUsingStaticVar_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InUsingStaticVar&lt;int32_t&gt;::InUsingStaticVar`.
                /// </summary>
                public InUsingStaticVar_Int32T(InUsingStaticVar_Int32T _other) : this((Const_InUsingStaticVar_Int32T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::InUsingStaticVar&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T assign(MR.CS.UnmentionedTemplates.Const_InUsingStaticVar_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_InUsingStaticVar_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InUsingStaticVar_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying *__MR_UnmentionedTemplates_InUsingStaticVar_int32_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `InUsingStaticVar_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InUsingStaticVar_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingStaticVar_Int32T`/`Const_InUsingStaticVar_Int32T` directly.
            /// </summary>
            public class _InOptMut_InUsingStaticVar_Int32T
            {
                public InUsingStaticVar_Int32T? Opt;

                public _InOptMut_InUsingStaticVar_Int32T() {}
                public _InOptMut_InUsingStaticVar_Int32T(InUsingStaticVar_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_InUsingStaticVar_Int32T(InUsingStaticVar_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `InUsingStaticVar_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InUsingStaticVar_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InUsingStaticVar_Int32T`/`Const_InUsingStaticVar_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_InUsingStaticVar_Int32T
            {
                public Const_InUsingStaticVar_Int32T? Opt;

                public _InOptConst_InUsingStaticVar_Int32T() {}
                public _InOptConst_InUsingStaticVar_Int32T(Const_InUsingStaticVar_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_InUsingStaticVar_Int32T(Const_InUsingStaticVar_Int32T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InNotImportedMethod&lt;int32_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_InNotImportedMethod_Int32T : MR.CS.Misc.Object<Const_InNotImportedMethod_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_InNotImportedMethod_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_InNotImportedMethod_Int32T() {Dispose(false);}

                // Should be skipped.
                public unsafe int value => *__ref_storage_value;
                private protected unsafe int *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_InNotImportedMethod_int32_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_InNotImportedMethod_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_InNotImportedMethod_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InNotImportedMethod_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InNotImportedMethod&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_InNotImportedMethod_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InNotImportedMethod&lt;int32_t&gt;::InNotImportedMethod`.
                /// </summary>
                public unsafe Const_InNotImportedMethod_Int32T(MR.CS.UnmentionedTemplates.Const_InNotImportedMethod_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InNotImportedMethod&lt;int32_t&gt;::InNotImportedMethod`.
                /// </summary>
                public Const_InNotImportedMethod_Int32T(InNotImportedMethod_Int32T _other) : this((Const_InNotImportedMethod_Int32T)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InNotImportedMethod_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InNotImportedMethod_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InNotImportedMethod_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_InNotImportedMethod_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InNotImportedMethod_int32_t_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_InNotImportedMethod_int32_t_Get_value(MR.CS.UnmentionedTemplates.Const_InNotImportedMethod_Int32T._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::InNotImportedMethod&lt;int32_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class InNotImportedMethod_Int32T : Const_InNotImportedMethod_Int32T
            {
                // Should be skipped.
                public new unsafe ref int value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe InNotImportedMethod_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe InNotImportedMethod_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InNotImportedMethod_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::InNotImportedMethod&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe InNotImportedMethod_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InNotImportedMethod&lt;int32_t&gt;::InNotImportedMethod`.
                /// </summary>
                public unsafe InNotImportedMethod_Int32T(MR.CS.UnmentionedTemplates.Const_InNotImportedMethod_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::InNotImportedMethod&lt;int32_t&gt;::InNotImportedMethod`.
                /// </summary>
                public InNotImportedMethod_Int32T(InNotImportedMethod_Int32T _other) : this((Const_InNotImportedMethod_Int32T)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::InNotImportedMethod&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T assign(MR.CS.UnmentionedTemplates.Const_InNotImportedMethod_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_InNotImportedMethod_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InNotImportedMethod_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InNotImportedMethod_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InNotImportedMethod_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_InNotImportedMethod_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *__MR_UnmentionedTemplates_InNotImportedMethod_int32_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `InNotImportedMethod_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_InNotImportedMethod_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InNotImportedMethod_Int32T`/`Const_InNotImportedMethod_Int32T` directly.
            /// </summary>
            public class _InOptMut_InNotImportedMethod_Int32T
            {
                public InNotImportedMethod_Int32T? Opt;

                public _InOptMut_InNotImportedMethod_Int32T() {}
                public _InOptMut_InNotImportedMethod_Int32T(InNotImportedMethod_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_InNotImportedMethod_Int32T(InNotImportedMethod_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `InNotImportedMethod_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_InNotImportedMethod_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `InNotImportedMethod_Int32T`/`Const_InNotImportedMethod_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_InNotImportedMethod_Int32T
            {
                public Const_InNotImportedMethod_Int32T? Opt;

                public _InOptConst_InNotImportedMethod_Int32T() {}
                public _InOptConst_InNotImportedMethod_Int32T(Const_InNotImportedMethod_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_InNotImportedMethod_Int32T(Const_InNotImportedMethod_Int32T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_PrivateBase_Int32T : MR.CS.Misc.Object<Const_PrivateBase_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_PrivateBase_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_PrivateBase_Int32T() {Dispose(false);}

                public static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T? StaticVar
                {
                    get
                    {
                        MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T? value = null;
                        if (*__ptr_storage_StaticVar is not null)
                            value = new(*__ptr_storage_StaticVar, is_owning: false);
                        return value;
                    }
                }
                private protected static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying **__ptr_storage_StaticVar;

                public unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T? field
                {
                    get
                    {
                        MR.CS.UnmentionedTemplates.InUsingField_Int32T? value = null;
                        if (*__ptr_storage_field is not null)
                        {
                            value = new(*__ptr_storage_field, is_owning: false);
                            value._KeepAliveEnclosingObject = this;
                        }
                        return value;
                    }
                }
                private protected unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying **__ptr_storage_field;

                unsafe static Const_PrivateBase_Int32T()
                {
                    { // StaticVar (raw pointer)
                        Const_PrivateBase_Int32T.__ptr_storage_StaticVar = __MR_UnmentionedTemplates_PrivateBase_int32_t_Get_static_var();
                    }
                }

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // field (raw pointer)
                        this.__ptr_storage_field = __MR_UnmentionedTemplates_PrivateBase_int32_t_Get_field(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_PrivateBase_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::PrivateBase`.
                /// </summary>
                public unsafe Const_PrivateBase_Int32T(MR.CS.UnmentionedTemplates.Const_PrivateBase_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_PrivateBase_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::PrivateBase`.
                /// </summary>
                public Const_PrivateBase_Int32T(PrivateBase_Int32T _other) : this((Const_PrivateBase_Int32T)_other) {}

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::PrivateBase`.
                /// </summary>
                public unsafe Const_PrivateBase_Int32T(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_PrivateBase_int32_t_Construct(_1 is not null ? _1._UnderlyingPtr : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::PrivateBase`.
                /// </summary>
                public static unsafe implicit operator Const_PrivateBase_Int32T(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) {return new(_1);}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_Construct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.PrivateBase_Int32T._Underlying *__MR_UnmentionedTemplates_PrivateBase_int32_t_Construct(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *_1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.PrivateBase_Int32T._Underlying *__MR_UnmentionedTemplates_PrivateBase_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.PrivateBase_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_PrivateBase_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_Get_field", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T._Underlying **__MR_UnmentionedTemplates_PrivateBase_int32_t_Get_field(Const_PrivateBase_Int32T._Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_Get_static_var", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.InUsingStaticVar_Int32T._Underlying **__MR_UnmentionedTemplates_PrivateBase_int32_t_Get_static_var();
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class PrivateBase_Int32T : Const_PrivateBase_Int32T
            {
                public new unsafe MR.CS.UnmentionedTemplates.InUsingField_Int32T? field
                {
                    get => base.field;
                    set
                    {
                        _DiscardKeepAlive("field");
                        if (value is not null)
                            _KeepAlive(value, "field");
                        *__ptr_storage_field = (value is not null ? value._UnderlyingPtr : null);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe PrivateBase_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::PrivateBase`.
                /// </summary>
                public unsafe PrivateBase_Int32T(MR.CS.UnmentionedTemplates.Const_PrivateBase_Int32T _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_PrivateBase_int32_t_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::PrivateBase`.
                /// </summary>
                public PrivateBase_Int32T(PrivateBase_Int32T _other) : this((Const_PrivateBase_Int32T)_other) {}

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::PrivateBase`.
                /// </summary>
                public unsafe PrivateBase_Int32T(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_PrivateBase_int32_t_Construct(_1 is not null ? _1._UnderlyingPtr : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::PrivateBase`.
                /// </summary>
                public static unsafe implicit operator PrivateBase_Int32T(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) {return new(_1);}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.PrivateBase_Int32T assign(MR.CS.UnmentionedTemplates.Const_PrivateBase_Int32T _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_PrivateBase_int32_t_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::imported`.
                /// </summary>
                public unsafe void imported(MR.CS.UnmentionedTemplates.InUsingMethod_Int32T? _1)
                {
                    __MR_UnmentionedTemplates_PrivateBase_int32_t_imported(_UnderlyingPtr, _1 is not null ? _1._UnderlyingPtr : null);
                }

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::not_imported`.
                /// </summary>
                public unsafe void notImported(MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T? _1)
                {
                    __MR_UnmentionedTemplates_PrivateBase_int32_t_not_imported(_UnderlyingPtr, _1 is not null ? _1._UnderlyingPtr : null);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.PrivateBase_Int32T._Underlying *__MR_UnmentionedTemplates_PrivateBase_int32_t_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.PrivateBase_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_Construct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.PrivateBase_Int32T._Underlying *__MR_UnmentionedTemplates_PrivateBase_int32_t_Construct(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *_1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.PrivateBase_Int32T._Underlying *__MR_UnmentionedTemplates_PrivateBase_int32_t_ConstructFromAnother(MR.CS.UnmentionedTemplates.PrivateBase_Int32T._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_imported", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_PrivateBase_int32_t_imported(_Underlying *_this, MR.CS.UnmentionedTemplates.InUsingMethod_Int32T._Underlying *_1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_PrivateBase_int32_t_not_imported", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_PrivateBase_int32_t_not_imported(_Underlying *_this, MR.CS.UnmentionedTemplates.InNotImportedMethod_Int32T._Underlying *_1);
            }

            /// <summary>
            /// This is used for optional parameters of class `PrivateBase_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_PrivateBase_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `PrivateBase_Int32T`/`Const_PrivateBase_Int32T` directly.
            /// </summary>
            public class _InOptMut_PrivateBase_Int32T
            {
                public PrivateBase_Int32T? Opt;

                public _InOptMut_PrivateBase_Int32T() {}
                public _InOptMut_PrivateBase_Int32T(PrivateBase_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_PrivateBase_Int32T(PrivateBase_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `PrivateBase_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_PrivateBase_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `PrivateBase_Int32T`/`Const_PrivateBase_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_PrivateBase_Int32T
            {
                public Const_PrivateBase_Int32T? Opt;

                public _InOptConst_PrivateBase_Int32T() {}
                public _InOptConst_PrivateBase_Int32T(Const_PrivateBase_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_PrivateBase_Int32T(Const_PrivateBase_Int32T value) {return new(value);}

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::PrivateBase&lt;int32_t&gt;::PrivateBase`.
                /// </summary>
                public static unsafe implicit operator _InOptConst_PrivateBase_Int32T(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) {return new Const_PrivateBase_Int32T(_1);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::WithUsingDecls`.
            /// This is the const half of the class.
            /// </summary>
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

                internal unsafe Const_WithUsingDecls(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                /// </summary>
                public unsafe Const_WithUsingDecls(MR.CS.UnmentionedTemplates.Const_WithUsingDecls _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                /// </summary>
                public Const_WithUsingDecls(WithUsingDecls _other) : this((Const_WithUsingDecls)_other) {}

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                /// </summary>
                public unsafe Const_WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithUsingDecls_Construct(_1 is not null ? _1._UnderlyingPtr : null);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                /// </summary>
                public static unsafe implicit operator Const_WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) {return new(_1);}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_Construct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_Construct(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *_1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_WithUsingDecls_Destroy(_Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::WithUsingDecls`.
            /// This is the non-const half of the class.
            /// </summary>
            public class WithUsingDecls : Const_WithUsingDecls
            {
                internal unsafe WithUsingDecls(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                /// </summary>
                public unsafe WithUsingDecls(MR.CS.UnmentionedTemplates.Const_WithUsingDecls _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                /// </summary>
                public WithUsingDecls(WithUsingDecls _other) : this((Const_WithUsingDecls)_other) {}

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                /// </summary>
                public unsafe WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithUsingDecls_Construct(_1 is not null ? _1._UnderlyingPtr : null);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                /// </summary>
                public static unsafe implicit operator WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) {return new(_1);}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::WithUsingDecls::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.WithUsingDecls assign(MR.CS.UnmentionedTemplates.Const_WithUsingDecls _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_WithUsingDecls_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_Construct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_Construct(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T._Underlying *_1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *__MR_UnmentionedTemplates_WithUsingDecls_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithUsingDecls._Underlying *_other);
            }

            /// <summary>
            /// This is used for optional parameters of class `WithUsingDecls` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_WithUsingDecls`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithUsingDecls`/`Const_WithUsingDecls` directly.
            /// </summary>
            public class _InOptMut_WithUsingDecls
            {
                public WithUsingDecls? Opt;

                public _InOptMut_WithUsingDecls() {}
                public _InOptMut_WithUsingDecls(WithUsingDecls value) {Opt = value;}
                public static implicit operator _InOptMut_WithUsingDecls(WithUsingDecls value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `WithUsingDecls` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_WithUsingDecls`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithUsingDecls`/`Const_WithUsingDecls` to pass it to the function.
            /// </summary>
            public class _InOptConst_WithUsingDecls
            {
                public Const_WithUsingDecls? Opt;

                public _InOptConst_WithUsingDecls() {}
                public _InOptConst_WithUsingDecls(Const_WithUsingDecls value) {Opt = value;}
                public static implicit operator _InOptConst_WithUsingDecls(Const_WithUsingDecls value) {return new(value);}

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithUsingDecls::WithUsingDecls`.
                /// </summary>
                public static unsafe implicit operator _InOptConst_WithUsingDecls(MR.CS.UnmentionedTemplates.InUsingCtor_Int32T? _1) {return new Const_WithUsingDecls(_1);}
            }

            // We pass `--skip-mentions-of` for this base, so it should be skipped.
            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::SkippedBase&lt;int32_t&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_SkippedBase_Int32T : MR.CS.Misc.Object<Const_SkippedBase_Int32T>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_UnmentionedTemplates_SkippedBase_int32_t_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_SkippedBase_Int32T() {Dispose(false);}

                public unsafe int value => *__ref_storage_value;
                private protected unsafe int *__ref_storage_value;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // value (ref)
                        this.__ref_storage_value = __MR_UnmentionedTemplates_SkippedBase_int32_t_Get_value(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_SkippedBase_Int32T(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_SkippedBase_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_SkippedBase_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::SkippedBase&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe Const_SkippedBase_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_SkippedBase_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_SkippedBase_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.SkippedBase_Int32T._Underlying *__MR_UnmentionedTemplates_SkippedBase_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_SkippedBase_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.SkippedBase_Int32T._Underlying *__MR_UnmentionedTemplates_SkippedBase_int32_t_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_SkippedBase_int32_t_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_SkippedBase_int32_t_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_SkippedBase_int32_t_Get_value", ExactSpelling = true)]
                extern static unsafe int *__MR_UnmentionedTemplates_SkippedBase_int32_t_Get_value(MR.CS.UnmentionedTemplates.Const_SkippedBase_Int32T._Underlying *_this);
            }

            // We pass `--skip-mentions-of` for this base, so it should be skipped.
            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::SkippedBase&lt;int32_t&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class SkippedBase_Int32T : Const_SkippedBase_Int32T
            {
                public new unsafe ref int value => ref *__ref_storage_value;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe SkippedBase_Int32T(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe SkippedBase_Int32T() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_SkippedBase_int32_t_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::UnmentionedTemplates::SkippedBase&lt;int32_t&gt;` elementwise.
                /// Parameter `value` defaults to `{}`.
                /// </summary>
                public unsafe SkippedBase_Int32T(int? value = null) : this(null, is_owning: true)
                {
                    int __deref_value = value.GetValueOrDefault();
                    _UnderlyingPtr = __MR_UnmentionedTemplates_SkippedBase_int32_t_ConstructFrom(value.HasValue ? &__deref_value : null);
                    _FinalizeFields();
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_SkippedBase_int32_t_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.SkippedBase_Int32T._Underlying *__MR_UnmentionedTemplates_SkippedBase_int32_t_ConstructFrom(int *value);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_SkippedBase_int32_t_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.SkippedBase_Int32T._Underlying *__MR_UnmentionedTemplates_SkippedBase_int32_t_DefaultConstruct();
            }

            /// <summary>
            /// This is used as a function parameter when the underlying function receives `SkippedBase_Int32T` by value.
            /// Usage:
            /// * Pass `new()` to default-construct the instance.
            /// * Pass `null` to use the default argument, assuming the parameter has a default argument (has `?` in the type).
            /// </summary>
            public class _ByValue_SkippedBase_Int32T
            {
                #pragma warning disable CS0649
                internal readonly Const_SkippedBase_Int32T? Value;
                #pragma warning restore CS0649
                internal readonly MR.CS.Misc._PassBy PassByMode;
                public _ByValue_SkippedBase_Int32T() {PassByMode = MR.CS.Misc._PassBy.default_construct;}
            }

            /// <summary>
            /// This is used for optional parameters of class `SkippedBase_Int32T` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_SkippedBase_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `SkippedBase_Int32T`/`Const_SkippedBase_Int32T` directly.
            /// </summary>
            public class _InOptMut_SkippedBase_Int32T
            {
                public SkippedBase_Int32T? Opt;

                public _InOptMut_SkippedBase_Int32T() {}
                public _InOptMut_SkippedBase_Int32T(SkippedBase_Int32T value) {Opt = value;}
                public static implicit operator _InOptMut_SkippedBase_Int32T(SkippedBase_Int32T value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `SkippedBase_Int32T` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_SkippedBase_Int32T`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `SkippedBase_Int32T`/`Const_SkippedBase_Int32T` to pass it to the function.
            /// </summary>
            public class _InOptConst_SkippedBase_Int32T
            {
                public Const_SkippedBase_Int32T? Opt;

                public _InOptConst_SkippedBase_Int32T() {}
                public _InOptConst_SkippedBase_Int32T(Const_SkippedBase_Int32T value) {Opt = value;}
                public static implicit operator _InOptConst_SkippedBase_Int32T(Const_SkippedBase_Int32T value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::WithSkippedBase`.
            /// This is the const half of the class.
            /// </summary>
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

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_WithSkippedBase() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithSkippedBase::WithSkippedBase`.
                /// </summary>
                public unsafe Const_WithSkippedBase(MR.CS.UnmentionedTemplates.Const_WithSkippedBase _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithSkippedBase::WithSkippedBase`.
                /// </summary>
                public Const_WithSkippedBase(WithSkippedBase _other) : this((Const_WithSkippedBase)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_UnmentionedTemplates_WithSkippedBase_Destroy(_Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::UnmentionedTemplates::WithSkippedBase`.
            /// This is the non-const half of the class.
            /// </summary>
            public class WithSkippedBase : Const_WithSkippedBase
            {
                internal unsafe WithSkippedBase(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe WithSkippedBase() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithSkippedBase::WithSkippedBase`.
                /// </summary>
                public unsafe WithSkippedBase(MR.CS.UnmentionedTemplates.Const_WithSkippedBase _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::UnmentionedTemplates::WithSkippedBase::WithSkippedBase`.
                /// </summary>
                public WithSkippedBase(WithSkippedBase _other) : this((Const_WithSkippedBase)_other) {}

                /// <summary>
                /// Generated from method `MR::UnmentionedTemplates::WithSkippedBase::operator=`.
                /// </summary>
                public unsafe MR.CS.UnmentionedTemplates.WithSkippedBase assign(MR.CS.UnmentionedTemplates.Const_WithSkippedBase _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_UnmentionedTemplates_WithSkippedBase_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_AssignFromAnother(_Underlying *_this, MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_ConstructFromAnother(MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.UnmentionedTemplates.WithSkippedBase._Underlying *__MR_UnmentionedTemplates_WithSkippedBase_DefaultConstruct();
            }

            /// <summary>
            /// This is used for optional parameters of class `WithSkippedBase` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_WithSkippedBase`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithSkippedBase`/`Const_WithSkippedBase` directly.
            /// </summary>
            public class _InOptMut_WithSkippedBase
            {
                public WithSkippedBase? Opt;

                public _InOptMut_WithSkippedBase() {}
                public _InOptMut_WithSkippedBase(WithSkippedBase value) {Opt = value;}
                public static implicit operator _InOptMut_WithSkippedBase(WithSkippedBase value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `WithSkippedBase` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_WithSkippedBase`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `WithSkippedBase`/`Const_WithSkippedBase` to pass it to the function.
            /// </summary>
            public class _InOptConst_WithSkippedBase
            {
                public Const_WithSkippedBase? Opt;

                public _InOptConst_WithSkippedBase() {}
                public _InOptConst_WithSkippedBase(Const_WithSkippedBase value) {Opt = value;}
                public static implicit operator _InOptConst_WithSkippedBase(Const_WithSkippedBase value) {return new(value);}
            }

            // `Box<int>`, and transitively `Base<int>` and `Inner<int>` are only used in function bodies, so should be skipped.
            /// <summary>
            /// Generated from function `MR::UnmentionedTemplates::only_in_body`.
            /// </summary>
            public static int onlyInBody()
            {
                return __MR_UnmentionedTemplates_only_in_body();
            }

            // `Box<float>` is first used in a function body, but then is mentioned in the interface. `Base<float>` and `Inner<float>` are mentioned in it.
            /// <summary>
            /// Generated from function `MR::UnmentionedTemplates::first_in_body`.
            /// </summary>
            public static float firstInBody()
            {
                return __MR_UnmentionedTemplates_first_in_body();
            }

            /// <summary>
            /// Generated from function `MR::UnmentionedTemplates::in_parameter`.
            /// </summary>
            public static unsafe void inParameter(MR.CS.UnmentionedTemplates.Const_Box_Float _1)
            {
                __MR_UnmentionedTemplates_in_parameter(_1._UnderlyingPtr);
            }

            // This is only mentioned in a template argument.
            /// <summary>
            /// Generated from function `MR::UnmentionedTemplates::in_template_argument`.
            /// </summary>
            public static unsafe void inTemplateArgument(MR.CS.UnmentionedTemplates.Box_MRUnmentionedTemplatesInnerCharPtr? _1)
            {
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
