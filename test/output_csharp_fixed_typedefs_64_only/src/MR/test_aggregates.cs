public static partial class MR
{
    public static partial class CS
    {
        public static partial class Aggregates
        {
            // Aggregates get elementwise constructors. This is necessary if their elements are not default-constructible,
            //   because otherwise there would be no way to construct them.
            /// <summary>
            /// Generated from class `MR::Aggregates::A`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_A : MR.CS.Misc.Object<Const_A>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_A_Destroy(_Underlying *_this);
                    __MR_Aggregates_A_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_A() {Dispose(false);}

                public unsafe int x => *__ref_storage_x;
                private protected unsafe int *__ref_storage_x;

                public unsafe MR.CS.Std.Const_String y {get; private protected set;}

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // x (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_Get_x", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_A_Get_x(MR.CS.Aggregates.Const_A._Underlying *_this);
                        this.__ref_storage_x = __MR_Aggregates_A_Get_x(_UnderlyingPtr);
                    }

                    { // y
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_Get_y", ExactSpelling = true)]
                        extern static unsafe MR.CS.Std.Const_String._Underlying *__MR_Aggregates_A_Get_y(MR.CS.Aggregates.Const_A._Underlying *_this);
                        this.y = new(__MR_Aggregates_A_Get_y(_UnderlyingPtr), is_owning: false);
                        this.y._KeepAliveEnclosingObject = this;
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_A(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_A() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_A_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::A` elementwise.
                /// </summary>
                public unsafe Const_A(int x, ReadOnlySpan<char> y) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_ConstructFrom(int x, byte *y, byte *y_end);
                    byte[] __bytes_y = new byte[System.Text.Encoding.UTF8.GetMaxByteCount(y.Length)];
                    int __len_y = System.Text.Encoding.UTF8.GetBytes(y, __bytes_y);
                    fixed (byte *__ptr_y = __bytes_y)
                    {
                        _UnderlyingPtr = __MR_Aggregates_A_ConstructFrom(x, __ptr_y, __ptr_y + __len_y);
                        _FinalizeFields();
                    }
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::A::A`.
                /// </summary>
                public unsafe Const_A(MR.CS.Aggregates._ByValue_A _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_ConstructFromAnother(MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.A._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_A_ConstructFromAnother(_other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::A::A`.
                /// </summary>
                public Const_A(Const_A _other) : this(new _ByValue_A(_other)) {}

                /// <summary>
                /// Generated from constructor `MR::Aggregates::A::A`.
                /// </summary>
                public Const_A(A _other) : this((Const_A)_other) {}
            }

            // Aggregates get elementwise constructors. This is necessary if their elements are not default-constructible,
            //   because otherwise there would be no way to construct them.
            /// <summary>
            /// Generated from class `MR::Aggregates::A`.
            /// This is the non-const half of the class.
            /// </summary>
            public class A : Const_A
            {
                public new unsafe ref int x => ref *__ref_storage_x;

                public new unsafe MR.CS.Std.String y {get; private protected set;}

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected new unsafe void _FinalizeFields()
                {
                    base._FinalizeFields();

                    { // y
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_GetMutable_y", ExactSpelling = true)]
                        extern static unsafe MR.CS.Std.String._Underlying *__MR_Aggregates_A_GetMutable_y(MR.CS.Aggregates.A._Underlying *_this);
                        this.y = new(__MR_Aggregates_A_GetMutable_y(_UnderlyingPtr), is_owning: false);
                        this.y._KeepAliveEnclosingObject = this;
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe A(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe A() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_A_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::A` elementwise.
                /// </summary>
                public unsafe A(int x, ReadOnlySpan<char> y) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_ConstructFrom(int x, byte *y, byte *y_end);
                    byte[] __bytes_y = new byte[System.Text.Encoding.UTF8.GetMaxByteCount(y.Length)];
                    int __len_y = System.Text.Encoding.UTF8.GetBytes(y, __bytes_y);
                    fixed (byte *__ptr_y = __bytes_y)
                    {
                        _UnderlyingPtr = __MR_Aggregates_A_ConstructFrom(x, __ptr_y, __ptr_y + __len_y);
                        _FinalizeFields();
                    }
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::A::A`.
                /// </summary>
                public unsafe A(MR.CS.Aggregates._ByValue_A _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_ConstructFromAnother(MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.A._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_A_ConstructFromAnother(_other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::A::A`.
                /// </summary>
                public A(Const_A _other) : this(new _ByValue_A(_other)) {}

                /// <summary>
                /// Generated from constructor `MR::Aggregates::A::A`.
                /// </summary>
                public A(A _other) : this((Const_A)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::A::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.A assign(MR.CS.Aggregates._ByValue_A _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_AssignFromAnother(_Underlying *_this, MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.A._Underlying *_other);
                    _DiscardKeepAlive();
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    return new(__MR_Aggregates_A_AssignFromAnother(_UnderlyingPtr, _other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null), is_owning: false);
                }
            }

            /// <summary>
            /// This is used as a function parameter when the underlying function receives `A` by value.
            /// Usage:
            /// * Pass `new()` to default-construct the instance.
            /// * Pass an instance of `A`/`Const_A` to copy it into the function.
            /// * Pass `Move(instance)` to move it into the function. This is a more efficient form of copying that might invalidate the input object.
            ///   Be careful if your input isn&apos;t a unique reference to this object.
            /// * Pass `null` to use the default argument, assuming the parameter has a default argument (has `?` in the type).
            /// </summary>
            public class _ByValue_A
            {
                #pragma warning disable CS0649
                internal readonly Const_A? Value;
                #pragma warning restore CS0649
                internal readonly MR.CS.Misc._PassBy PassByMode;
                public _ByValue_A() {PassByMode = MR.CS.Misc._PassBy.default_construct;}
                public _ByValue_A(Const_A new_value) {Value = new_value; PassByMode = MR.CS.Misc._PassBy.copy;}
                public static implicit operator _ByValue_A(Const_A arg) {return new(arg);}
                public _ByValue_A(MR.CS.Misc._Moved<A> moved) {Value = moved.Value; PassByMode = MR.CS.Misc._PassBy.move;}
                public static implicit operator _ByValue_A(MR.CS.Misc._Moved<A> arg) {return new(arg);}
            }

            /// <summary>
            /// This is used for optional parameters of class `A` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_A`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `A`/`Const_A` directly.
            /// </summary>
            public class _InOptMut_A
            {
                public A? Opt;

                public _InOptMut_A() {}
                public _InOptMut_A(A value) {Opt = value;}
                public static implicit operator _InOptMut_A(A value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `A` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_A`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `A`/`Const_A` to pass it to the function.
            /// </summary>
            public class _InOptConst_A
            {
                public Const_A? Opt;

                public _InOptConst_A() {}
                public _InOptConst_A(Const_A value) {Opt = value;}
                public static implicit operator _InOptConst_A(Const_A value) {return new(value);}
            }

            // This is an empty aggregate, it doesn't need an elementwise constructor.
            /// <summary>
            /// Generated from class `MR::Aggregates::B`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_B : MR.CS.Misc.Object<Const_B>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_B_Destroy(_Underlying *_this);
                    __MR_Aggregates_B_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_B() {Dispose(false);}

                internal unsafe Const_B(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_B() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_B_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::B::B`.
                /// </summary>
                public unsafe Const_B(MR.CS.Aggregates.Const_B _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_ConstructFromAnother(MR.CS.Aggregates.B._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_B_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::B::B`.
                /// </summary>
                public Const_B(B _other) : this((Const_B)_other) {}
            }

            // This is an empty aggregate, it doesn't need an elementwise constructor.
            /// <summary>
            /// Generated from class `MR::Aggregates::B`.
            /// This is the non-const half of the class.
            /// </summary>
            public class B : Const_B
            {
                internal unsafe B(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe B() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_B_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::B::B`.
                /// </summary>
                public unsafe B(MR.CS.Aggregates.Const_B _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_ConstructFromAnother(MR.CS.Aggregates.B._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_B_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::B::B`.
                /// </summary>
                public B(B _other) : this((Const_B)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::B::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.B assign(MR.CS.Aggregates.Const_B _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.B._Underlying *_other);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_Aggregates_B_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `B` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_B`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `B`/`Const_B` directly.
            /// </summary>
            public class _InOptMut_B
            {
                public B? Opt;

                public _InOptMut_B() {}
                public _InOptMut_B(B value) {Opt = value;}
                public static implicit operator _InOptMut_B(B value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `B` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_B`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `B`/`Const_B` to pass it to the function.
            /// </summary>
            public class _InOptConst_B
            {
                public Const_B? Opt;

                public _InOptConst_B() {}
                public _InOptConst_B(Const_B value) {Opt = value;}
                public static implicit operator _InOptConst_B(Const_B value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::NonDefaultConstructible`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_NonDefaultConstructible : MR.CS.Misc.Object<Const_NonDefaultConstructible>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_NonDefaultConstructible_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_NonDefaultConstructible_Destroy(_Underlying *_this);
                    __MR_Aggregates_NonDefaultConstructible_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_NonDefaultConstructible() {Dispose(false);}

                internal unsafe Const_NonDefaultConstructible(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Generated from constructor `MR::Aggregates::NonDefaultConstructible::NonDefaultConstructible`.
                /// </summary>
                public unsafe Const_NonDefaultConstructible(MR.CS.Aggregates.Const_NonDefaultConstructible _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_NonDefaultConstructible_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.NonDefaultConstructible._Underlying *__MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(MR.CS.Aggregates.NonDefaultConstructible._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::NonDefaultConstructible::NonDefaultConstructible`.
                /// </summary>
                public Const_NonDefaultConstructible(NonDefaultConstructible _other) : this((Const_NonDefaultConstructible)_other) {}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::NonDefaultConstructible`.
            /// This is the non-const half of the class.
            /// </summary>
            public class NonDefaultConstructible : Const_NonDefaultConstructible
            {
                internal unsafe NonDefaultConstructible(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Generated from constructor `MR::Aggregates::NonDefaultConstructible::NonDefaultConstructible`.
                /// </summary>
                public unsafe NonDefaultConstructible(MR.CS.Aggregates.Const_NonDefaultConstructible _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_NonDefaultConstructible_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.NonDefaultConstructible._Underlying *__MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(MR.CS.Aggregates.NonDefaultConstructible._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::NonDefaultConstructible::NonDefaultConstructible`.
                /// </summary>
                public NonDefaultConstructible(NonDefaultConstructible _other) : this((Const_NonDefaultConstructible)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::NonDefaultConstructible::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.NonDefaultConstructible assign(MR.CS.Aggregates.Const_NonDefaultConstructible _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_NonDefaultConstructible_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.NonDefaultConstructible._Underlying *__MR_Aggregates_NonDefaultConstructible_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.NonDefaultConstructible._Underlying *_other);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_Aggregates_NonDefaultConstructible_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `NonDefaultConstructible` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_NonDefaultConstructible`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `NonDefaultConstructible`/`Const_NonDefaultConstructible` directly.
            /// </summary>
            public class _InOptMut_NonDefaultConstructible
            {
                public NonDefaultConstructible? Opt;

                public _InOptMut_NonDefaultConstructible() {}
                public _InOptMut_NonDefaultConstructible(NonDefaultConstructible value) {Opt = value;}
                public static implicit operator _InOptMut_NonDefaultConstructible(NonDefaultConstructible value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `NonDefaultConstructible` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_NonDefaultConstructible`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `NonDefaultConstructible`/`Const_NonDefaultConstructible` to pass it to the function.
            /// </summary>
            public class _InOptConst_NonDefaultConstructible
            {
                public Const_NonDefaultConstructible? Opt;

                public _InOptConst_NonDefaultConstructible() {}
                public _InOptConst_NonDefaultConstructible(Const_NonDefaultConstructible value) {Opt = value;}
                public static implicit operator _InOptConst_NonDefaultConstructible(Const_NonDefaultConstructible value) {return new(value);}
            }

            // Test the optional limit on the number of fields that we aggregate-initialize.
            /// <summary>
            /// Generated from class `MR::Aggregates::C`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_C : MR.CS.Misc.Object<Const_C>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_C_Destroy(_Underlying *_this);
                    __MR_Aggregates_C_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_C() {Dispose(false);}

                public unsafe int a => *__ref_storage_a;
                private protected unsafe int *__ref_storage_a;

                public unsafe int b => *__ref_storage_b;
                private protected unsafe int *__ref_storage_b;

                public unsafe int c => *__ref_storage_c;
                private protected unsafe int *__ref_storage_c;

                public unsafe int d => *__ref_storage_d;
                private protected unsafe int *__ref_storage_d;

                public unsafe int e => *__ref_storage_e;
                private protected unsafe int *__ref_storage_e;

                public unsafe int f => *__ref_storage_f;
                private protected unsafe int *__ref_storage_f;

                public unsafe int g => *__ref_storage_g;
                private protected unsafe int *__ref_storage_g;

                public unsafe int h => *__ref_storage_h;
                private protected unsafe int *__ref_storage_h;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // a (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_a", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_C_Get_a(MR.CS.Aggregates.Const_C._Underlying *_this);
                        this.__ref_storage_a = __MR_Aggregates_C_Get_a(_UnderlyingPtr);
                    }

                    { // b (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_b", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_C_Get_b(MR.CS.Aggregates.Const_C._Underlying *_this);
                        this.__ref_storage_b = __MR_Aggregates_C_Get_b(_UnderlyingPtr);
                    }

                    { // c (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_c", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_C_Get_c(MR.CS.Aggregates.Const_C._Underlying *_this);
                        this.__ref_storage_c = __MR_Aggregates_C_Get_c(_UnderlyingPtr);
                    }

                    { // d (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_d", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_C_Get_d(MR.CS.Aggregates.Const_C._Underlying *_this);
                        this.__ref_storage_d = __MR_Aggregates_C_Get_d(_UnderlyingPtr);
                    }

                    { // e (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_e", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_C_Get_e(MR.CS.Aggregates.Const_C._Underlying *_this);
                        this.__ref_storage_e = __MR_Aggregates_C_Get_e(_UnderlyingPtr);
                    }

                    { // f (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_f", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_C_Get_f(MR.CS.Aggregates.Const_C._Underlying *_this);
                        this.__ref_storage_f = __MR_Aggregates_C_Get_f(_UnderlyingPtr);
                    }

                    { // g (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_g", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_C_Get_g(MR.CS.Aggregates.Const_C._Underlying *_this);
                        this.__ref_storage_g = __MR_Aggregates_C_Get_g(_UnderlyingPtr);
                    }

                    { // h (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_h", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_C_Get_h(MR.CS.Aggregates.Const_C._Underlying *_this);
                        this.__ref_storage_h = __MR_Aggregates_C_Get_h(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_C(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_C() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_C_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::C` elementwise.
                /// </summary>
                public unsafe Const_C(int a, int b, int c, int d, int e, int f, int g, int h) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h);
                    _UnderlyingPtr = __MR_Aggregates_C_ConstructFrom(a, b, c, d, e, f, g, h);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::C::C`.
                /// </summary>
                public unsafe Const_C(MR.CS.Aggregates.Const_C _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_ConstructFromAnother(MR.CS.Aggregates.C._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_C_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::C::C`.
                /// </summary>
                public Const_C(C _other) : this((Const_C)_other) {}
            }

            // Test the optional limit on the number of fields that we aggregate-initialize.
            /// <summary>
            /// Generated from class `MR::Aggregates::C`.
            /// This is the non-const half of the class.
            /// </summary>
            public class C : Const_C
            {
                public new unsafe ref int a => ref *__ref_storage_a;

                public new unsafe ref int b => ref *__ref_storage_b;

                public new unsafe ref int c => ref *__ref_storage_c;

                public new unsafe ref int d => ref *__ref_storage_d;

                public new unsafe ref int e => ref *__ref_storage_e;

                public new unsafe ref int f => ref *__ref_storage_f;

                public new unsafe ref int g => ref *__ref_storage_g;

                public new unsafe ref int h => ref *__ref_storage_h;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe C(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe C() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_C_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::C` elementwise.
                /// </summary>
                public unsafe C(int a, int b, int c, int d, int e, int f, int g, int h) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h);
                    _UnderlyingPtr = __MR_Aggregates_C_ConstructFrom(a, b, c, d, e, f, g, h);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::C::C`.
                /// </summary>
                public unsafe C(MR.CS.Aggregates.Const_C _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_ConstructFromAnother(MR.CS.Aggregates.C._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_C_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::C::C`.
                /// </summary>
                public C(C _other) : this((Const_C)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::C::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.C assign(MR.CS.Aggregates.Const_C _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.C._Underlying *_other);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_Aggregates_C_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `C` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_C`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `C`/`Const_C` directly.
            /// </summary>
            public class _InOptMut_C
            {
                public C? Opt;

                public _InOptMut_C() {}
                public _InOptMut_C(C value) {Opt = value;}
                public static implicit operator _InOptMut_C(C value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `C` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_C`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `C`/`Const_C` to pass it to the function.
            /// </summary>
            public class _InOptConst_C
            {
                public Const_C? Opt;

                public _InOptConst_C() {}
                public _InOptConst_C(Const_C value) {Opt = value;}
                public static implicit operator _InOptConst_C(Const_C value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::D`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_D : MR.CS.Misc.Object<Const_D>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_D_Destroy(_Underlying *_this);
                    __MR_Aggregates_D_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_D() {Dispose(false);}

                public unsafe int a => *__ref_storage_a;
                private protected unsafe int *__ref_storage_a;

                public unsafe int b => *__ref_storage_b;
                private protected unsafe int *__ref_storage_b;

                public unsafe int c => *__ref_storage_c;
                private protected unsafe int *__ref_storage_c;

                public unsafe int d => *__ref_storage_d;
                private protected unsafe int *__ref_storage_d;

                public unsafe int e => *__ref_storage_e;
                private protected unsafe int *__ref_storage_e;

                public unsafe int f => *__ref_storage_f;
                private protected unsafe int *__ref_storage_f;

                public unsafe int g => *__ref_storage_g;
                private protected unsafe int *__ref_storage_g;

                public unsafe int h => *__ref_storage_h;
                private protected unsafe int *__ref_storage_h;

                public unsafe int i => *__ref_storage_i;
                private protected unsafe int *__ref_storage_i;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // a (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_a", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_D_Get_a(MR.CS.Aggregates.Const_D._Underlying *_this);
                        this.__ref_storage_a = __MR_Aggregates_D_Get_a(_UnderlyingPtr);
                    }

                    { // b (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_b", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_D_Get_b(MR.CS.Aggregates.Const_D._Underlying *_this);
                        this.__ref_storage_b = __MR_Aggregates_D_Get_b(_UnderlyingPtr);
                    }

                    { // c (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_c", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_D_Get_c(MR.CS.Aggregates.Const_D._Underlying *_this);
                        this.__ref_storage_c = __MR_Aggregates_D_Get_c(_UnderlyingPtr);
                    }

                    { // d (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_d", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_D_Get_d(MR.CS.Aggregates.Const_D._Underlying *_this);
                        this.__ref_storage_d = __MR_Aggregates_D_Get_d(_UnderlyingPtr);
                    }

                    { // e (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_e", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_D_Get_e(MR.CS.Aggregates.Const_D._Underlying *_this);
                        this.__ref_storage_e = __MR_Aggregates_D_Get_e(_UnderlyingPtr);
                    }

                    { // f (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_f", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_D_Get_f(MR.CS.Aggregates.Const_D._Underlying *_this);
                        this.__ref_storage_f = __MR_Aggregates_D_Get_f(_UnderlyingPtr);
                    }

                    { // g (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_g", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_D_Get_g(MR.CS.Aggregates.Const_D._Underlying *_this);
                        this.__ref_storage_g = __MR_Aggregates_D_Get_g(_UnderlyingPtr);
                    }

                    { // h (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_h", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_D_Get_h(MR.CS.Aggregates.Const_D._Underlying *_this);
                        this.__ref_storage_h = __MR_Aggregates_D_Get_h(_UnderlyingPtr);
                    }

                    { // i (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_i", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_D_Get_i(MR.CS.Aggregates.Const_D._Underlying *_this);
                        this.__ref_storage_i = __MR_Aggregates_D_Get_i(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_D(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_D() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_D_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::D` elementwise.
                /// </summary>
                public unsafe Const_D(int a, int b, int c, int d, int e, int f, int g, int h, int i) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h, int i);
                    _UnderlyingPtr = __MR_Aggregates_D_ConstructFrom(a, b, c, d, e, f, g, h, i);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::D::D`.
                /// </summary>
                public unsafe Const_D(MR.CS.Aggregates.Const_D _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_ConstructFromAnother(MR.CS.Aggregates.D._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_D_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::D::D`.
                /// </summary>
                public Const_D(D _other) : this((Const_D)_other) {}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::D`.
            /// This is the non-const half of the class.
            /// </summary>
            public class D : Const_D
            {
                public new unsafe ref int a => ref *__ref_storage_a;

                public new unsafe ref int b => ref *__ref_storage_b;

                public new unsafe ref int c => ref *__ref_storage_c;

                public new unsafe ref int d => ref *__ref_storage_d;

                public new unsafe ref int e => ref *__ref_storage_e;

                public new unsafe ref int f => ref *__ref_storage_f;

                public new unsafe ref int g => ref *__ref_storage_g;

                public new unsafe ref int h => ref *__ref_storage_h;

                public new unsafe ref int i => ref *__ref_storage_i;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe D(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe D() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_D_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::D` elementwise.
                /// </summary>
                public unsafe D(int a, int b, int c, int d, int e, int f, int g, int h, int i) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h, int i);
                    _UnderlyingPtr = __MR_Aggregates_D_ConstructFrom(a, b, c, d, e, f, g, h, i);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::D::D`.
                /// </summary>
                public unsafe D(MR.CS.Aggregates.Const_D _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_ConstructFromAnother(MR.CS.Aggregates.D._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_D_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::D::D`.
                /// </summary>
                public D(D _other) : this((Const_D)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::D::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.D assign(MR.CS.Aggregates.Const_D _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.D._Underlying *_other);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_Aggregates_D_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `D` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_D`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `D`/`Const_D` directly.
            /// </summary>
            public class _InOptMut_D
            {
                public D? Opt;

                public _InOptMut_D() {}
                public _InOptMut_D(D value) {Opt = value;}
                public static implicit operator _InOptMut_D(D value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `D` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_D`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `D`/`Const_D` to pass it to the function.
            /// </summary>
            public class _InOptConst_D
            {
                public Const_D? Opt;

                public _InOptConst_D() {}
                public _InOptConst_D(Const_D value) {Opt = value;}
                public static implicit operator _InOptConst_D(Const_D value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::E`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_E : MR.CS.Misc.Object<Const_E>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_E_Destroy(_Underlying *_this);
                    __MR_Aggregates_E_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_E() {Dispose(false);}

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int a => *__ref_storage_a;
                private protected unsafe int *__ref_storage_a;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int b => *__ref_storage_b;
                private protected unsafe int *__ref_storage_b;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int c => *__ref_storage_c;
                private protected unsafe int *__ref_storage_c;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int d => *__ref_storage_d;
                private protected unsafe int *__ref_storage_d;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int e => *__ref_storage_e;
                private protected unsafe int *__ref_storage_e;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int f => *__ref_storage_f;
                private protected unsafe int *__ref_storage_f;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int g => *__ref_storage_g;
                private protected unsafe int *__ref_storage_g;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int h => *__ref_storage_h;
                private protected unsafe int *__ref_storage_h;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int i => *__ref_storage_i;
                private protected unsafe int *__ref_storage_i;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe MR.CS.Aggregates.Const_NonDefaultConstructible j {get; private protected set;}

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // a (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_a", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_E_Get_a(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.__ref_storage_a = __MR_Aggregates_E_Get_a(_UnderlyingPtr);
                    }

                    { // b (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_b", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_E_Get_b(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.__ref_storage_b = __MR_Aggregates_E_Get_b(_UnderlyingPtr);
                    }

                    { // c (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_c", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_E_Get_c(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.__ref_storage_c = __MR_Aggregates_E_Get_c(_UnderlyingPtr);
                    }

                    { // d (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_d", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_E_Get_d(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.__ref_storage_d = __MR_Aggregates_E_Get_d(_UnderlyingPtr);
                    }

                    { // e (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_e", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_E_Get_e(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.__ref_storage_e = __MR_Aggregates_E_Get_e(_UnderlyingPtr);
                    }

                    { // f (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_f", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_E_Get_f(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.__ref_storage_f = __MR_Aggregates_E_Get_f(_UnderlyingPtr);
                    }

                    { // g (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_g", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_E_Get_g(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.__ref_storage_g = __MR_Aggregates_E_Get_g(_UnderlyingPtr);
                    }

                    { // h (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_h", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_E_Get_h(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.__ref_storage_h = __MR_Aggregates_E_Get_h(_UnderlyingPtr);
                    }

                    { // i (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_i", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_E_Get_i(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.__ref_storage_i = __MR_Aggregates_E_Get_i(_UnderlyingPtr);
                    }

                    { // j
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_j", ExactSpelling = true)]
                        extern static unsafe MR.CS.Aggregates.Const_NonDefaultConstructible._Underlying *__MR_Aggregates_E_Get_j(MR.CS.Aggregates.Const_E._Underlying *_this);
                        this.j = new(__MR_Aggregates_E_Get_j(_UnderlyingPtr), is_owning: false);
                        this.j._KeepAliveEnclosingObject = this;
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_E(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Generated from constructor `MR::Aggregates::E::E`.
                /// </summary>
                public unsafe Const_E(MR.CS.Aggregates.Const_E _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_ConstructFromAnother(MR.CS.Aggregates.E._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_E_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::E::E`.
                /// </summary>
                public Const_E(E _other) : this((Const_E)_other) {}

                /// <summary>
                /// Constructs `MR::Aggregates::E` elementwise.
                /// </summary>
                public unsafe Const_E(int a, int b, int c, int d, int e, int f, int g, int h, int i, MR.CS.Aggregates.Const_NonDefaultConstructible j) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h, int i, MR.CS.Aggregates.NonDefaultConstructible._Underlying *j);
                    _UnderlyingPtr = __MR_Aggregates_E_ConstructFrom(a, b, c, d, e, f, g, h, i, j._UnderlyingPtr);
                    _KeepAlive(j);
                    _FinalizeFields();
                }
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::E`.
            /// This is the non-const half of the class.
            /// </summary>
            public class E : Const_E
            {
                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int a => ref *__ref_storage_a;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int b => ref *__ref_storage_b;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int c => ref *__ref_storage_c;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int d => ref *__ref_storage_d;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int e => ref *__ref_storage_e;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int f => ref *__ref_storage_f;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int g => ref *__ref_storage_g;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int h => ref *__ref_storage_h;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int i => ref *__ref_storage_i;

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe MR.CS.Aggregates.NonDefaultConstructible j {get; private protected set;}

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected new unsafe void _FinalizeFields()
                {
                    base._FinalizeFields();

                    { // j
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_j", ExactSpelling = true)]
                        extern static unsafe MR.CS.Aggregates.NonDefaultConstructible._Underlying *__MR_Aggregates_E_GetMutable_j(MR.CS.Aggregates.E._Underlying *_this);
                        this.j = new(__MR_Aggregates_E_GetMutable_j(_UnderlyingPtr), is_owning: false);
                        this.j._KeepAliveEnclosingObject = this;
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe E(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Generated from constructor `MR::Aggregates::E::E`.
                /// </summary>
                public unsafe E(MR.CS.Aggregates.Const_E _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_ConstructFromAnother(MR.CS.Aggregates.E._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_E_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::E::E`.
                /// </summary>
                public E(E _other) : this((Const_E)_other) {}

                /// <summary>
                /// Constructs `MR::Aggregates::E` elementwise.
                /// </summary>
                public unsafe E(int a, int b, int c, int d, int e, int f, int g, int h, int i, MR.CS.Aggregates.Const_NonDefaultConstructible j) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h, int i, MR.CS.Aggregates.NonDefaultConstructible._Underlying *j);
                    _UnderlyingPtr = __MR_Aggregates_E_ConstructFrom(a, b, c, d, e, f, g, h, i, j._UnderlyingPtr);
                    _KeepAlive(j);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from method `MR::Aggregates::E::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.E assign(MR.CS.Aggregates.Const_E _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.E._Underlying *_other);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_Aggregates_E_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `E` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_E`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `E`/`Const_E` directly.
            /// </summary>
            public class _InOptMut_E
            {
                public E? Opt;

                public _InOptMut_E() {}
                public _InOptMut_E(E value) {Opt = value;}
                public static implicit operator _InOptMut_E(E value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `E` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_E`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `E`/`Const_E` to pass it to the function.
            /// </summary>
            public class _InOptConst_E
            {
                public Const_E? Opt;

                public _InOptConst_E() {}
                public _InOptConst_E(Const_E value) {Opt = value;}
                public static implicit operator _InOptConst_E(Const_E value) {return new(value);}
            }

            // Default member initializers become default arguments of the elementwise constructor.
            public enum Color : int
            {
                Red = 0,
                Green = 1,
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::F`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_F : MR.CS.Misc.Object<Const_F>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_F_Destroy(_Underlying *_this);
                    __MR_Aggregates_F_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_F() {Dispose(false);}

                public unsafe int a => *__ref_storage_a;
                private protected unsafe int *__ref_storage_a;

                public unsafe int b => *__ref_storage_b;
                private protected unsafe int *__ref_storage_b;

                public unsafe float c => *__ref_storage_c;
                private protected unsafe float *__ref_storage_c;

                public unsafe MR.CS.Std.Const_String d {get; private protected set;}

                public unsafe MR.CS.Aggregates.Color e => *__ref_storage_e;
                private protected unsafe MR.CS.Aggregates.Color *__ref_storage_e;

                public unsafe int f => *__ref_storage_f;
                private protected unsafe int *__ref_storage_f;

                public unsafe MR.CS.Std.Const_String g {get; private protected set;}

                public unsafe int h => *__ref_storage_h;
                private protected unsafe int *__ref_storage_h;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // a (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_a", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_F_Get_a(MR.CS.Aggregates.Const_F._Underlying *_this);
                        this.__ref_storage_a = __MR_Aggregates_F_Get_a(_UnderlyingPtr);
                    }

                    { // b (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_b", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_F_Get_b(MR.CS.Aggregates.Const_F._Underlying *_this);
                        this.__ref_storage_b = __MR_Aggregates_F_Get_b(_UnderlyingPtr);
                    }

                    { // c (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_c", ExactSpelling = true)]
                        extern static unsafe float *__MR_Aggregates_F_Get_c(MR.CS.Aggregates.Const_F._Underlying *_this);
                        this.__ref_storage_c = __MR_Aggregates_F_Get_c(_UnderlyingPtr);
                    }

                    { // d
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_d", ExactSpelling = true)]
                        extern static unsafe MR.CS.Std.Const_String._Underlying *__MR_Aggregates_F_Get_d(MR.CS.Aggregates.Const_F._Underlying *_this);
                        this.d = new(__MR_Aggregates_F_Get_d(_UnderlyingPtr), is_owning: false);
                        this.d._KeepAliveEnclosingObject = this;
                    }

                    { // e (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_e", ExactSpelling = true)]
                        extern static unsafe MR.CS.Aggregates.Color *__MR_Aggregates_F_Get_e(MR.CS.Aggregates.Const_F._Underlying *_this);
                        this.__ref_storage_e = __MR_Aggregates_F_Get_e(_UnderlyingPtr);
                    }

                    { // f (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_f", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_F_Get_f(MR.CS.Aggregates.Const_F._Underlying *_this);
                        this.__ref_storage_f = __MR_Aggregates_F_Get_f(_UnderlyingPtr);
                    }

                    { // g
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_g", ExactSpelling = true)]
                        extern static unsafe MR.CS.Std.Const_String._Underlying *__MR_Aggregates_F_Get_g(MR.CS.Aggregates.Const_F._Underlying *_this);
                        this.g = new(__MR_Aggregates_F_Get_g(_UnderlyingPtr), is_owning: false);
                        this.g._KeepAliveEnclosingObject = this;
                    }

                    { // h (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_h", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_F_Get_h(MR.CS.Aggregates.Const_F._Underlying *_this);
                        this.__ref_storage_h = __MR_Aggregates_F_Get_h(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_F(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_F() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_F_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::F` elementwise.
                /// Parameter `b` defaults to `2`.
                /// Parameter `c` defaults to `3.5f`.
                /// Parameter `d` defaults to `&quot;hi&quot;`.
                /// Parameter `e` defaults to `MR::Aggregates::Color::green`.
                /// Parameter `f` defaults to `MR::Aggregates::defaultCount`.
                /// Parameter `g` defaults to `{&quot;x&quot;}`.
                /// Parameter `h` defaults to `{}`.
                /// </summary>
                public unsafe Const_F(int a, int? b = null, float? c = null, MR.CS.Misc.ReadOnlyCharSpanOpt d = new(), MR.CS.Aggregates.Color? e = null, int? f = null, MR.CS.Misc.ReadOnlyCharSpanOpt g = new(), int? h = null) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_ConstructFrom(int a, int *b, float *c, byte *d, byte *d_end, MR.CS.Aggregates.Color *e, int *f, byte *g, byte *g_end, int *h);
                    byte[] __bytes_d;
                    int __len_d = 0;
                    if (d.HasValue)
                    {
                        __bytes_d = new byte[System.Text.Encoding.UTF8.GetMaxByteCount(d.Value.Length)];
                        __len_d = System.Text.Encoding.UTF8.GetBytes(d.Value, __bytes_d);
                    }
                    fixed (byte *__ptr_d = __bytes_d)
                    {
                        byte[] __bytes_g;
                        int __len_g = 0;
                        if (g.HasValue)
                        {
                            __bytes_g = new byte[System.Text.Encoding.UTF8.GetMaxByteCount(g.Value.Length)];
                            __len_g = System.Text.Encoding.UTF8.GetBytes(g.Value, __bytes_g);
                        }
                        fixed (byte *__ptr_g = __bytes_g)
                        {
                            int __deref_b = b.GetValueOrDefault();
                            float __deref_c = c.GetValueOrDefault();
                            MR.CS.Aggregates.Color __deref_e = e.GetValueOrDefault();
                            int __deref_f = f.GetValueOrDefault();
                            int __deref_h = h.GetValueOrDefault();
                            _UnderlyingPtr = __MR_Aggregates_F_ConstructFrom(a, b.HasValue ? &__deref_b : null, c.HasValue ? &__deref_c : null, d.HasValue ? __ptr_d : null, d.HasValue ? __ptr_d + __len_d : null, e.HasValue ? &__deref_e : null, f.HasValue ? &__deref_f : null, g.HasValue ? __ptr_g : null, g.HasValue ? __ptr_g + __len_g : null, h.HasValue ? &__deref_h : null);
                            _FinalizeFields();
                        }
                    }
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::F::F`.
                /// </summary>
                public unsafe Const_F(MR.CS.Aggregates._ByValue_F _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_ConstructFromAnother(MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.F._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_F_ConstructFromAnother(_other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::F::F`.
                /// </summary>
                public Const_F(Const_F _other) : this(new _ByValue_F(_other)) {}

                /// <summary>
                /// Generated from constructor `MR::Aggregates::F::F`.
                /// </summary>
                public Const_F(F _other) : this((Const_F)_other) {}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::F`.
            /// This is the non-const half of the class.
            /// </summary>
            public class F : Const_F
            {
                public new unsafe ref int a => ref *__ref_storage_a;

                public new unsafe ref int b => ref *__ref_storage_b;

                public new unsafe ref float c => ref *__ref_storage_c;

                public new unsafe MR.CS.Std.String d {get; private protected set;}

                public new unsafe ref MR.CS.Aggregates.Color e => ref *__ref_storage_e;

                public new unsafe ref int f => ref *__ref_storage_f;

                public new unsafe MR.CS.Std.String g {get; private protected set;}

                public new unsafe ref int h => ref *__ref_storage_h;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected new unsafe void _FinalizeFields()
                {
                    base._FinalizeFields();

                    { // d
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_d", ExactSpelling = true)]
                        extern static unsafe MR.CS.Std.String._Underlying *__MR_Aggregates_F_GetMutable_d(MR.CS.Aggregates.F._Underlying *_this);
                        this.d = new(__MR_Aggregates_F_GetMutable_d(_UnderlyingPtr), is_owning: false);
                        this.d._KeepAliveEnclosingObject = this;
                    }

                    { // g
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_g", ExactSpelling = true)]
                        extern static unsafe MR.CS.Std.String._Underlying *__MR_Aggregates_F_GetMutable_g(MR.CS.Aggregates.F._Underlying *_this);
                        this.g = new(__MR_Aggregates_F_GetMutable_g(_UnderlyingPtr), is_owning: false);
                        this.g._KeepAliveEnclosingObject = this;
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe F(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe F() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_F_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::F` elementwise.
                /// Parameter `b` defaults to `2`.
                /// Parameter `c` defaults to `3.5f`.
                /// Parameter `d` defaults to `&quot;hi&quot;`.
                /// Parameter `e` defaults to `MR::Aggregates::Color::green`.
                /// Parameter `f` defaults to `MR::Aggregates::defaultCount`.
                /// Parameter `g` defaults to `{&quot;x&quot;}`.
                /// Parameter `h` defaults to `{}`.
                /// </summary>
                public unsafe F(int a, int? b = null, float? c = null, MR.CS.Misc.ReadOnlyCharSpanOpt d = new(), MR.CS.Aggregates.Color? e = null, int? f = null, MR.CS.Misc.ReadOnlyCharSpanOpt g = new(), int? h = null) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_ConstructFrom(int a, int *b, float *c, byte *d, byte *d_end, MR.CS.Aggregates.Color *e, int *f, byte *g, byte *g_end, int *h);
                    byte[] __bytes_d;
                    int __len_d = 0;
                    if (d.HasValue)
                    {
                        __bytes_d = new byte[System.Text.Encoding.UTF8.GetMaxByteCount(d.Value.Length)];
                        __len_d = System.Text.Encoding.UTF8.GetBytes(d.Value, __bytes_d);
                    }
                    fixed (byte *__ptr_d = __bytes_d)
                    {
                        byte[] __bytes_g;
                        int __len_g = 0;
                        if (g.HasValue)
                        {
                            __bytes_g = new byte[System.Text.Encoding.UTF8.GetMaxByteCount(g.Value.Length)];
                            __len_g = System.Text.Encoding.UTF8.GetBytes(g.Value, __bytes_g);
                        }
                        fixed (byte *__ptr_g = __bytes_g)
                        {
                            int __deref_b = b.GetValueOrDefault();
                            float __deref_c = c.GetValueOrDefault();
                            MR.CS.Aggregates.Color __deref_e = e.GetValueOrDefault();
                            int __deref_f = f.GetValueOrDefault();
                            int __deref_h = h.GetValueOrDefault();
                            _UnderlyingPtr = __MR_Aggregates_F_ConstructFrom(a, b.HasValue ? &__deref_b : null, c.HasValue ? &__deref_c : null, d.HasValue ? __ptr_d : null, d.HasValue ? __ptr_d + __len_d : null, e.HasValue ? &__deref_e : null, f.HasValue ? &__deref_f : null, g.HasValue ? __ptr_g : null, g.HasValue ? __ptr_g + __len_g : null, h.HasValue ? &__deref_h : null);
                            _FinalizeFields();
                        }
                    }
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::F::F`.
                /// </summary>
                public unsafe F(MR.CS.Aggregates._ByValue_F _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_ConstructFromAnother(MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.F._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_F_ConstructFromAnother(_other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::F::F`.
                /// </summary>
                public F(Const_F _other) : this(new _ByValue_F(_other)) {}

                /// <summary>
                /// Generated from constructor `MR::Aggregates::F::F`.
                /// </summary>
                public F(F _other) : this((Const_F)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::F::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.F assign(MR.CS.Aggregates._ByValue_F _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_AssignFromAnother(_Underlying *_this, MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.F._Underlying *_other);
                    _DiscardKeepAlive();
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    return new(__MR_Aggregates_F_AssignFromAnother(_UnderlyingPtr, _other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null), is_owning: false);
                }
            }

            /// <summary>
            /// This is used as a function parameter when the underlying function receives `F` by value.
            /// Usage:
            /// * Pass `new()` to default-construct the instance.
            /// * Pass an instance of `F`/`Const_F` to copy it into the function.
            /// * Pass `Move(instance)` to move it into the function. This is a more efficient form of copying that might invalidate the input object.
            ///   Be careful if your input isn&apos;t a unique reference to this object.
            /// * Pass `null` to use the default argument, assuming the parameter has a default argument (has `?` in the type).
            /// </summary>
            public class _ByValue_F
            {
                #pragma warning disable CS0649
                internal readonly Const_F? Value;
                #pragma warning restore CS0649
                internal readonly MR.CS.Misc._PassBy PassByMode;
                public _ByValue_F() {PassByMode = MR.CS.Misc._PassBy.default_construct;}
                public _ByValue_F(Const_F new_value) {Value = new_value; PassByMode = MR.CS.Misc._PassBy.copy;}
                public static implicit operator _ByValue_F(Const_F arg) {return new(arg);}
                public _ByValue_F(MR.CS.Misc._Moved<F> moved) {Value = moved.Value; PassByMode = MR.CS.Misc._PassBy.move;}
                public static implicit operator _ByValue_F(MR.CS.Misc._Moved<F> arg) {return new(arg);}
            }

            /// <summary>
            /// This is used for optional parameters of class `F` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_F`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `F`/`Const_F` directly.
            /// </summary>
            public class _InOptMut_F
            {
                public F? Opt;

                public _InOptMut_F() {}
                public _InOptMut_F(F value) {Opt = value;}
                public static implicit operator _InOptMut_F(F value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `F` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_F`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `F`/`Const_F` to pass it to the function.
            /// </summary>
            public class _InOptConst_F
            {
                public Const_F? Opt;

                public _InOptConst_F() {}
                public _InOptConst_F(Const_F value) {Opt = value;}
                public static implicit operator _InOptConst_F(Const_F value) {return new(value);}
            }

            // Like in C++ functions, only the trailing default arguments are kept. Here `a` doesn't get one.
            /// <summary>
            /// Generated from class `MR::Aggregates::G`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_G : MR.CS.Misc.Object<Const_G>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_G_Destroy(_Underlying *_this);
                    __MR_Aggregates_G_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_G() {Dispose(false);}

                public unsafe int a => *__ref_storage_a;
                private protected unsafe int *__ref_storage_a;

                public unsafe int b => *__ref_storage_b;
                private protected unsafe int *__ref_storage_b;

                public unsafe int c => *__ref_storage_c;
                private protected unsafe int *__ref_storage_c;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // a (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_Get_a", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_G_Get_a(MR.CS.Aggregates.Const_G._Underlying *_this);
                        this.__ref_storage_a = __MR_Aggregates_G_Get_a(_UnderlyingPtr);
                    }

                    { // b (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_Get_b", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_G_Get_b(MR.CS.Aggregates.Const_G._Underlying *_this);
                        this.__ref_storage_b = __MR_Aggregates_G_Get_b(_UnderlyingPtr);
                    }

                    { // c (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_Get_c", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_G_Get_c(MR.CS.Aggregates.Const_G._Underlying *_this);
                        this.__ref_storage_c = __MR_Aggregates_G_Get_c(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_G(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_G() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_G_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::G` elementwise.
                /// Parameter `c` defaults to `3`.
                /// </summary>
                public unsafe Const_G(int a, int b, int? c = null) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_ConstructFrom(int a, int b, int *c);
                    int __deref_c = c.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_G_ConstructFrom(a, b, c.HasValue ? &__deref_c : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::G::G`.
                /// </summary>
                public unsafe Const_G(MR.CS.Aggregates.Const_G _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_ConstructFromAnother(MR.CS.Aggregates.G._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_G_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::G::G`.
                /// </summary>
                public Const_G(G _other) : this((Const_G)_other) {}
            }

            // Like in C++ functions, only the trailing default arguments are kept. Here `a` doesn't get one.
            /// <summary>
            /// Generated from class `MR::Aggregates::G`.
            /// This is the non-const half of the class.
            /// </summary>
            public class G : Const_G
            {
                public new unsafe ref int a => ref *__ref_storage_a;

                public new unsafe ref int b => ref *__ref_storage_b;

                public new unsafe ref int c => ref *__ref_storage_c;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe G(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe G() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_G_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::G` elementwise.
                /// Parameter `c` defaults to `3`.
                /// </summary>
                public unsafe G(int a, int b, int? c = null) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_ConstructFrom(int a, int b, int *c);
                    int __deref_c = c.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_G_ConstructFrom(a, b, c.HasValue ? &__deref_c : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::G::G`.
                /// </summary>
                public unsafe G(MR.CS.Aggregates.Const_G _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_ConstructFromAnother(MR.CS.Aggregates.G._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_G_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::G::G`.
                /// </summary>
                public G(G _other) : this((Const_G)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::G::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.G assign(MR.CS.Aggregates.Const_G _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.G._Underlying *_other);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_Aggregates_G_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `G` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_G`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `G`/`Const_G` directly.
            /// </summary>
            public class _InOptMut_G
            {
                public G? Opt;

                public _InOptMut_G() {}
                public _InOptMut_G(G value) {Opt = value;}
                public static implicit operator _InOptMut_G(G value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `G` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_G`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `G`/`Const_G` to pass it to the function.
            /// </summary>
            public class _InOptConst_G
            {
                public Const_G? Opt;

                public _InOptConst_G() {}
                public _InOptConst_G(Const_G value) {Opt = value;}
                public static implicit operator _InOptConst_G(Const_G value) {return new(value);}
            }

            // Initializers that refer to the class itself don't become default arguments. Neither do the ones before them.
            /// <summary>
            /// Generated from class `MR::Aggregates::H`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_H : MR.CS.Misc.Object<Const_H>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_H_Destroy(_Underlying *_this);
                    __MR_Aggregates_H_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_H() {Dispose(false);}

                public static unsafe int K => *__ref_storage_K;
                private protected static unsafe int *__ref_storage_K;

                public unsafe int a => *__ref_storage_a;
                private protected unsafe int *__ref_storage_a;

                public unsafe int b => *__ref_storage_b;
                private protected unsafe int *__ref_storage_b;

                public unsafe int c => *__ref_storage_c;
                private protected unsafe int *__ref_storage_c;

                unsafe static Const_H()
                {
                    { // K (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Get_k", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_H_Get_k();
                        Const_H.__ref_storage_K = __MR_Aggregates_H_Get_k();
                    }
                }

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // a (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Get_a", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_H_Get_a(MR.CS.Aggregates.Const_H._Underlying *_this);
                        this.__ref_storage_a = __MR_Aggregates_H_Get_a(_UnderlyingPtr);
                    }

                    { // b (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Get_b", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_H_Get_b(MR.CS.Aggregates.Const_H._Underlying *_this);
                        this.__ref_storage_b = __MR_Aggregates_H_Get_b(_UnderlyingPtr);
                    }

                    { // c (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Get_c", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_H_Get_c(MR.CS.Aggregates.Const_H._Underlying *_this);
                        this.__ref_storage_c = __MR_Aggregates_H_Get_c(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_H(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_H() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_H_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::H` elementwise.
                /// Parameter `c` defaults to `2`.
                /// </summary>
                public unsafe Const_H(int a, int b, int? c = null) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_ConstructFrom(int a, int b, int *c);
                    int __deref_c = c.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_H_ConstructFrom(a, b, c.HasValue ? &__deref_c : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::H::H`.
                /// </summary>
                public unsafe Const_H(MR.CS.Aggregates.Const_H _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_ConstructFromAnother(MR.CS.Aggregates.H._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_H_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::H::H`.
                /// </summary>
                public Const_H(H _other) : this((Const_H)_other) {}
            }

            // Initializers that refer to the class itself don't become default arguments. Neither do the ones before them.
            /// <summary>
            /// Generated from class `MR::Aggregates::H`.
            /// This is the non-const half of the class.
            /// </summary>
            public class H : Const_H
            {
                public new unsafe ref int a => ref *__ref_storage_a;

                public new unsafe ref int b => ref *__ref_storage_b;

                public new unsafe ref int c => ref *__ref_storage_c;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe H(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe H() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_H_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::H` elementwise.
                /// Parameter `c` defaults to `2`.
                /// </summary>
                public unsafe H(int a, int b, int? c = null) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_ConstructFrom(int a, int b, int *c);
                    int __deref_c = c.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_H_ConstructFrom(a, b, c.HasValue ? &__deref_c : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::H::H`.
                /// </summary>
                public unsafe H(MR.CS.Aggregates.Const_H _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_ConstructFromAnother(MR.CS.Aggregates.H._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_H_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::H::H`.
                /// </summary>
                public H(H _other) : this((Const_H)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::H::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.H assign(MR.CS.Aggregates.Const_H _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.H._Underlying *_other);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_Aggregates_H_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `H` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_H`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `H`/`Const_H` directly.
            /// </summary>
            public class _InOptMut_H
            {
                public H? Opt;

                public _InOptMut_H() {}
                public _InOptMut_H(H value) {Opt = value;}
                public static implicit operator _InOptMut_H(H value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `H` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_H`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `H`/`Const_H` to pass it to the function.
            /// </summary>
            public class _InOptConst_H
            {
                public Const_H? Opt;

                public _InOptConst_H() {}
                public _InOptConst_H(Const_H value) {Opt = value;}
                public static implicit operator _InOptConst_H(Const_H value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::I`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_I : MR.CS.Misc.Object<Const_I>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_I_Destroy(_Underlying *_this);
                    __MR_Aggregates_I_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_I() {Dispose(false);}

                public unsafe int a => *__ref_storage_a;
                private protected unsafe int *__ref_storage_a;

                public unsafe int b => *__ref_storage_b;
                private protected unsafe int *__ref_storage_b;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // a (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_Get_a", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_I_Get_a(MR.CS.Aggregates.Const_I._Underlying *_this);
                        this.__ref_storage_a = __MR_Aggregates_I_Get_a(_UnderlyingPtr);
                    }

                    { // b (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_Get_b", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_I_Get_b(MR.CS.Aggregates.Const_I._Underlying *_this);
                        this.__ref_storage_b = __MR_Aggregates_I_Get_b(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_I(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_I() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_I_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::I` elementwise.
                /// </summary>
                public unsafe Const_I(int a, int b) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_ConstructFrom(int a, int b);
                    _UnderlyingPtr = __MR_Aggregates_I_ConstructFrom(a, b);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::I::I`.
                /// </summary>
                public unsafe Const_I(MR.CS.Aggregates.Const_I _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_ConstructFromAnother(MR.CS.Aggregates.I._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_I_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::I::I`.
                /// </summary>
                public Const_I(I _other) : this((Const_I)_other) {}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::I`.
            /// This is the non-const half of the class.
            /// </summary>
            public class I : Const_I
            {
                public new unsafe ref int a => ref *__ref_storage_a;

                public new unsafe ref int b => ref *__ref_storage_b;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe I(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe I() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_I_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::I` elementwise.
                /// </summary>
                public unsafe I(int a, int b) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_ConstructFrom(int a, int b);
                    _UnderlyingPtr = __MR_Aggregates_I_ConstructFrom(a, b);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::I::I`.
                /// </summary>
                public unsafe I(MR.CS.Aggregates.Const_I _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_ConstructFromAnother(MR.CS.Aggregates.I._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_I_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::I::I`.
                /// </summary>
                public I(I _other) : this((Const_I)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::I::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.I assign(MR.CS.Aggregates.Const_I _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.I._Underlying *_other);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_Aggregates_I_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `I` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_I`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `I`/`Const_I` directly.
            /// </summary>
            public class _InOptMut_I
            {
                public I? Opt;

                public _InOptMut_I() {}
                public _InOptMut_I(I value) {Opt = value;}
                public static implicit operator _InOptMut_I(I value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `I` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_I`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `I`/`Const_I` to pass it to the function.
            /// </summary>
            public class _InOptConst_I
            {
                public Const_I? Opt;

                public _InOptConst_I() {}
                public _InOptConst_I(Const_I value) {Opt = value;}
                public static implicit operator _InOptConst_I(Const_I value) {return new(value);}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::J&lt;int&gt;`.
            /// This is the const half of the class.
            /// </summary>
            public class Const_J_Int : MR.CS.Misc.Object<Const_J_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_Destroy", ExactSpelling = true)]
                    extern static unsafe void __MR_Aggregates_J_int_Destroy(_Underlying *_this);
                    __MR_Aggregates_J_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_J_Int() {Dispose(false);}

                public unsafe int a => *__ref_storage_a;
                private protected unsafe int *__ref_storage_a;

                public unsafe int b => *__ref_storage_b;
                private protected unsafe int *__ref_storage_b;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // a (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_Get_a", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_J_int_Get_a(MR.CS.Aggregates.Const_J_Int._Underlying *_this);
                        this.__ref_storage_a = __MR_Aggregates_J_int_Get_a(_UnderlyingPtr);
                    }

                    { // b (ref)
                        [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_Get_b", ExactSpelling = true)]
                        extern static unsafe int *__MR_Aggregates_J_int_Get_b(MR.CS.Aggregates.Const_J_Int._Underlying *_this);
                        this.__ref_storage_b = __MR_Aggregates_J_int_Get_b(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_J_Int(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_J_Int() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_J_int_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::J&lt;int&gt;` elementwise.
                /// Parameter `a` defaults to `int(7)`.
                /// Parameter `b` defaults to `{}`.
                /// </summary>
                public unsafe Const_J_Int(int? a = null, int? b = null) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_ConstructFrom(int *a, int *b);
                    int __deref_a = a.GetValueOrDefault();
                    int __deref_b = b.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_J_int_ConstructFrom(a.HasValue ? &__deref_a : null, b.HasValue ? &__deref_b : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::J&lt;int&gt;::J`.
                /// </summary>
                public unsafe Const_J_Int(MR.CS.Aggregates.Const_J_Int _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_ConstructFromAnother(MR.CS.Aggregates.J_Int._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_J_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::J&lt;int&gt;::J`.
                /// </summary>
                public Const_J_Int(J_Int _other) : this((Const_J_Int)_other) {}
            }

            /// <summary>
            /// Generated from class `MR::Aggregates::J&lt;int&gt;`.
            /// This is the non-const half of the class.
            /// </summary>
            public class J_Int : Const_J_Int
            {
                public new unsafe ref int a => ref *__ref_storage_a;

                public new unsafe ref int b => ref *__ref_storage_b;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe J_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe J_Int() : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_DefaultConstruct", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_DefaultConstruct();
                    _UnderlyingPtr = __MR_Aggregates_J_int_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::Aggregates::J&lt;int&gt;` elementwise.
                /// Parameter `a` defaults to `int(7)`.
                /// Parameter `b` defaults to `{}`.
                /// </summary>
                public unsafe J_Int(int? a = null, int? b = null) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_ConstructFrom", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_ConstructFrom(int *a, int *b);
                    int __deref_a = a.GetValueOrDefault();
                    int __deref_b = b.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_J_int_ConstructFrom(a.HasValue ? &__deref_a : null, b.HasValue ? &__deref_b : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::J&lt;int&gt;::J`.
                /// </summary>
                public unsafe J_Int(MR.CS.Aggregates.Const_J_Int _other) : this(null, is_owning: true)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_ConstructFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_ConstructFromAnother(MR.CS.Aggregates.J_Int._Underlying *_other);
                    _UnderlyingPtr = __MR_Aggregates_J_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::Aggregates::J&lt;int&gt;::J`.
                /// </summary>
                public J_Int(J_Int _other) : this((Const_J_Int)_other) {}

                /// <summary>
                /// Generated from method `MR::Aggregates::J&lt;int&gt;::operator=`.
                /// </summary>
                public unsafe MR.CS.Aggregates.J_Int assign(MR.CS.Aggregates.Const_J_Int _other)
                {
                    [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_AssignFromAnother", ExactSpelling = true)]
                    extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.J_Int._Underlying *_other);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_Aggregates_J_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `J_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_J_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `J_Int`/`Const_J_Int` directly.
            /// </summary>
            public class _InOptMut_J_Int
            {
                public J_Int? Opt;

                public _InOptMut_J_Int() {}
                public _InOptMut_J_Int(J_Int value) {Opt = value;}
                public static implicit operator _InOptMut_J_Int(J_Int value) {return new(value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `J_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_J_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `J_Int`/`Const_J_Int` to pass it to the function.
            /// </summary>
            public class _InOptConst_J_Int
            {
                public Const_J_Int? Opt;

                public _InOptConst_J_Int() {}
                public _InOptConst_J_Int(Const_J_Int value) {Opt = value;}
                public static implicit operator _InOptConst_J_Int(Const_J_Int value) {return new(value);}
            }
        }
    }
}
