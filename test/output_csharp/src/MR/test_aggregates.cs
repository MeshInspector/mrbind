public static partial class MR
{
    public static partial class CS
    {
        public static partial class Aggregates
        {
            // Aggregates get elementwise constructors. This is necessary if their elements are not default-constructible,
            //   because otherwise there would be no way to construct them.
            /// Generated from class `MR::Aggregates::A`.
            /// This is the const half of the class.
            public class Const_A : MR.CS.Misc.Object<Const_A>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_A_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_A() {Dispose(false);}

                public unsafe int x
                {
                    get
                    {
                        return *__MR_Aggregates_A_Get_x(_UnderlyingPtr);
                    }
                }

                public unsafe MR.CS.Std.Const_String y
                {
                    get
                    {
                        MR.CS.Std.Const_String __ret;
                        __ret = new(__MR_Aggregates_A_Get_y(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                internal unsafe Const_A(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_A() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_A_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::A` elementwise.
                public unsafe Const_A(int x, string y) : this(null, is_owning: true)
                {
                    byte[] __bytes_y = System.Text.Encoding.UTF8.GetBytes(y);
                    fixed (byte *__ptr_y = __bytes_y)
                    {
                        MR.CS.Misc._Exceptions.Prepare();
                        _UnderlyingPtr = __MR_Aggregates_A_ConstructFrom(x, __ptr_y, __ptr_y + __bytes_y.Length);
                        MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    }
                }

                /// Generated from constructor `MR::Aggregates::A::A`.
                public unsafe Const_A(MR.CS.Aggregates._ByValue_A _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_A_ConstructFromAnother(_other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::A::A`.
                public Const_A(Const_A _other) : this(new _ByValue_A(_other)) {}

                /// Generated from constructor `MR::Aggregates::A::A`.
                public Const_A(A _other) : this((Const_A)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_ConstructFrom(int x, byte *y, byte *y_end);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_ConstructFromAnother(MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.A._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_A_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_Get_x", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_A_Get_x(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_Get_y", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Const_String._Underlying *__MR_Aggregates_A_Get_y(_Underlying *_this);
            }

            // Aggregates get elementwise constructors. This is necessary if their elements are not default-constructible,
            //   because otherwise there would be no way to construct them.
            /// Generated from class `MR::Aggregates::A`.
            /// This is the non-const half of the class.
            public class A : Const_A
            {
                public new unsafe ref int x
                {
                    get
                    {
                        return ref *__MR_Aggregates_A_GetMutable_x(_UnderlyingPtr);
                    }
                }

                public new unsafe MR.CS.Std.String y
                {
                    get
                    {
                        MR.CS.Std.String __ret;
                        __ret = new(__MR_Aggregates_A_GetMutable_y(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                internal unsafe A(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe A() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_A_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::A` elementwise.
                public unsafe A(int x, string y) : this(null, is_owning: true)
                {
                    byte[] __bytes_y = System.Text.Encoding.UTF8.GetBytes(y);
                    fixed (byte *__ptr_y = __bytes_y)
                    {
                        MR.CS.Misc._Exceptions.Prepare();
                        _UnderlyingPtr = __MR_Aggregates_A_ConstructFrom(x, __ptr_y, __ptr_y + __bytes_y.Length);
                        MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    }
                }

                /// Generated from constructor `MR::Aggregates::A::A`.
                public unsafe A(MR.CS.Aggregates._ByValue_A _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_A_ConstructFromAnother(_other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::A::A`.
                public A(Const_A _other) : this(new _ByValue_A(_other)) {}

                /// Generated from constructor `MR::Aggregates::A::A`.
                public A(A _other) : this((Const_A)_other) {}

                /// Generated from method `MR::Aggregates::A::operator=`.
                public unsafe MR.CS.Aggregates.A Assign(MR.CS.Aggregates._ByValue_A _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_A_AssignFromAnother(_UnderlyingPtr, _other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    _DiscardKeepAlive();
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_AssignFromAnother(_Underlying *_this, MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.A._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_ConstructFrom(int x, byte *y, byte *y_end);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_ConstructFromAnother(MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.A._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.A._Underlying *__MR_Aggregates_A_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_GetMutable_x", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_A_GetMutable_x(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_A_GetMutable_y", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.String._Underlying *__MR_Aggregates_A_GetMutable_y(_Underlying *_this);
            }

            /// This is used as a function parameter when the underlying function receives `A` by value.
            /// Usage:
            /// * Pass `new()` to default-construct the instance.
            /// * Pass an instance of `A`/`Const_A` to copy it into the function.
            /// * Pass `Move(instance)` to move it into the function. This is a more efficient form of copying that might invalidate the input object.
            ///   Be careful if your input isn't a unique reference to this object.
            /// * Pass `null` to use the default argument, assuming the parameter has a default argument (has `?` in the type).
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

            /// This is used for optional parameters of class `A` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_A`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `A`/`Const_A` directly.
            public class _InOptMut_A
            {
                public A? Opt;

                public _InOptMut_A() {}
                public _InOptMut_A(A value) {Opt = value;}
                public static implicit operator _InOptMut_A(A value) {return new(value);}
            }

            /// This is used for optional parameters of class `A` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_A`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `A`/`Const_A` to pass it to the function.
            public class _InOptConst_A
            {
                public Const_A? Opt;

                public _InOptConst_A() {}
                public _InOptConst_A(Const_A value) {Opt = value;}
                public static implicit operator _InOptConst_A(Const_A value) {return new(value);}
            }

            // This is an empty aggregate, it doesn't need an elementwise constructor.
            /// Generated from class `MR::Aggregates::B`.
            /// This is the const half of the class.
            public class Const_B : MR.CS.Misc.Object<Const_B>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_B_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_B() {Dispose(false);}

                internal unsafe Const_B(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_B() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_B_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::B::B`.
                public unsafe Const_B(MR.CS.Aggregates.Const_B _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_B_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::B::B`.
                public Const_B(B _other) : this((Const_B)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_ConstructFromAnother(MR.CS.Aggregates.B._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_B_Destroy(_Underlying *_this);
            }

            // This is an empty aggregate, it doesn't need an elementwise constructor.
            /// Generated from class `MR::Aggregates::B`.
            /// This is the non-const half of the class.
            public class B : Const_B
            {
                internal unsafe B(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe B() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_B_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::B::B`.
                public unsafe B(MR.CS.Aggregates.Const_B _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_B_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::B::B`.
                public B(B _other) : this((Const_B)_other) {}

                /// Generated from method `MR::Aggregates::B::operator=`.
                public unsafe MR.CS.Aggregates.B Assign(MR.CS.Aggregates.Const_B _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_B_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.B._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_ConstructFromAnother(MR.CS.Aggregates.B._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_B_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.B._Underlying *__MR_Aggregates_B_DefaultConstruct();
            }

            /// This is used for optional parameters of class `B` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_B`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `B`/`Const_B` directly.
            public class _InOptMut_B
            {
                public B? Opt;

                public _InOptMut_B() {}
                public _InOptMut_B(B value) {Opt = value;}
                public static implicit operator _InOptMut_B(B value) {return new(value);}
            }

            /// This is used for optional parameters of class `B` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_B`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `B`/`Const_B` to pass it to the function.
            public class _InOptConst_B
            {
                public Const_B? Opt;

                public _InOptConst_B() {}
                public _InOptConst_B(Const_B value) {Opt = value;}
                public static implicit operator _InOptConst_B(Const_B value) {return new(value);}
            }

            /// Generated from class `MR::Aggregates::NonDefaultConstructible`.
            /// This is the const half of the class.
            public class Const_NonDefaultConstructible : MR.CS.Misc.Object<Const_NonDefaultConstructible>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_NonDefaultConstructible_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_NonDefaultConstructible() {Dispose(false);}

                internal unsafe Const_NonDefaultConstructible(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Generated from constructor `MR::Aggregates::NonDefaultConstructible::NonDefaultConstructible`.
                public unsafe Const_NonDefaultConstructible(MR.CS.Aggregates.Const_NonDefaultConstructible _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::NonDefaultConstructible::NonDefaultConstructible`.
                public Const_NonDefaultConstructible(NonDefaultConstructible _other) : this((Const_NonDefaultConstructible)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_NonDefaultConstructible_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.NonDefaultConstructible._Underlying *__MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(MR.CS.Aggregates.NonDefaultConstructible._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_NonDefaultConstructible_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_NonDefaultConstructible_Destroy(_Underlying *_this);
            }

            /// Generated from class `MR::Aggregates::NonDefaultConstructible`.
            /// This is the non-const half of the class.
            public class NonDefaultConstructible : Const_NonDefaultConstructible
            {
                internal unsafe NonDefaultConstructible(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Generated from constructor `MR::Aggregates::NonDefaultConstructible::NonDefaultConstructible`.
                public unsafe NonDefaultConstructible(MR.CS.Aggregates.Const_NonDefaultConstructible _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::NonDefaultConstructible::NonDefaultConstructible`.
                public NonDefaultConstructible(NonDefaultConstructible _other) : this((Const_NonDefaultConstructible)_other) {}

                /// Generated from method `MR::Aggregates::NonDefaultConstructible::operator=`.
                public unsafe MR.CS.Aggregates.NonDefaultConstructible Assign(MR.CS.Aggregates.Const_NonDefaultConstructible _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_NonDefaultConstructible_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_NonDefaultConstructible_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.NonDefaultConstructible._Underlying *__MR_Aggregates_NonDefaultConstructible_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.NonDefaultConstructible._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_NonDefaultConstructible_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.NonDefaultConstructible._Underlying *__MR_Aggregates_NonDefaultConstructible_ConstructFromAnother(MR.CS.Aggregates.NonDefaultConstructible._Underlying *_other);
            }

            /// This is used for optional parameters of class `NonDefaultConstructible` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_NonDefaultConstructible`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `NonDefaultConstructible`/`Const_NonDefaultConstructible` directly.
            public class _InOptMut_NonDefaultConstructible
            {
                public NonDefaultConstructible? Opt;

                public _InOptMut_NonDefaultConstructible() {}
                public _InOptMut_NonDefaultConstructible(NonDefaultConstructible value) {Opt = value;}
                public static implicit operator _InOptMut_NonDefaultConstructible(NonDefaultConstructible value) {return new(value);}
            }

            /// This is used for optional parameters of class `NonDefaultConstructible` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_NonDefaultConstructible`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `NonDefaultConstructible`/`Const_NonDefaultConstructible` to pass it to the function.
            public class _InOptConst_NonDefaultConstructible
            {
                public Const_NonDefaultConstructible? Opt;

                public _InOptConst_NonDefaultConstructible() {}
                public _InOptConst_NonDefaultConstructible(Const_NonDefaultConstructible value) {Opt = value;}
                public static implicit operator _InOptConst_NonDefaultConstructible(Const_NonDefaultConstructible value) {return new(value);}
            }

            // Test the optional limit on the number of fields that we aggregate-initialize.
            /// Generated from class `MR::Aggregates::C`.
            /// This is the const half of the class.
            public class Const_C : MR.CS.Misc.Object<Const_C>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_C_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_C() {Dispose(false);}

                public unsafe int a
                {
                    get
                    {
                        return *__MR_Aggregates_C_Get_a(_UnderlyingPtr);
                    }
                }

                public unsafe int b
                {
                    get
                    {
                        return *__MR_Aggregates_C_Get_b(_UnderlyingPtr);
                    }
                }

                public unsafe int c
                {
                    get
                    {
                        return *__MR_Aggregates_C_Get_c(_UnderlyingPtr);
                    }
                }

                public unsafe int d
                {
                    get
                    {
                        return *__MR_Aggregates_C_Get_d(_UnderlyingPtr);
                    }
                }

                public unsafe int e
                {
                    get
                    {
                        return *__MR_Aggregates_C_Get_e(_UnderlyingPtr);
                    }
                }

                public unsafe int f
                {
                    get
                    {
                        return *__MR_Aggregates_C_Get_f(_UnderlyingPtr);
                    }
                }

                public unsafe int g
                {
                    get
                    {
                        return *__MR_Aggregates_C_Get_g(_UnderlyingPtr);
                    }
                }

                public unsafe int h
                {
                    get
                    {
                        return *__MR_Aggregates_C_Get_h(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_C(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_C() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_C_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::C` elementwise.
                public unsafe Const_C(int a, int b, int c, int d, int e, int f, int g, int h) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_C_ConstructFrom(a, b, c, d, e, f, g, h);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::C::C`.
                public unsafe Const_C(MR.CS.Aggregates.Const_C _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_C_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::C::C`.
                public Const_C(C _other) : this((Const_C)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_ConstructFromAnother(MR.CS.Aggregates.C._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_C_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_Get_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_Get_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_Get_c(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_d", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_Get_d(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_e", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_Get_e(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_f", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_Get_f(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_g", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_Get_g(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_Get_h", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_Get_h(_Underlying *_this);
            }

            // Test the optional limit on the number of fields that we aggregate-initialize.
            /// Generated from class `MR::Aggregates::C`.
            /// This is the non-const half of the class.
            public class C : Const_C
            {
                public new unsafe ref int a
                {
                    get
                    {
                        return ref *__MR_Aggregates_C_GetMutable_a(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int b
                {
                    get
                    {
                        return ref *__MR_Aggregates_C_GetMutable_b(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int c
                {
                    get
                    {
                        return ref *__MR_Aggregates_C_GetMutable_c(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int d
                {
                    get
                    {
                        return ref *__MR_Aggregates_C_GetMutable_d(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int e
                {
                    get
                    {
                        return ref *__MR_Aggregates_C_GetMutable_e(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int f
                {
                    get
                    {
                        return ref *__MR_Aggregates_C_GetMutable_f(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int g
                {
                    get
                    {
                        return ref *__MR_Aggregates_C_GetMutable_g(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int h
                {
                    get
                    {
                        return ref *__MR_Aggregates_C_GetMutable_h(_UnderlyingPtr);
                    }
                }

                internal unsafe C(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe C() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_C_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::C` elementwise.
                public unsafe C(int a, int b, int c, int d, int e, int f, int g, int h) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_C_ConstructFrom(a, b, c, d, e, f, g, h);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::C::C`.
                public unsafe C(MR.CS.Aggregates.Const_C _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_C_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::C::C`.
                public C(C _other) : this((Const_C)_other) {}

                /// Generated from method `MR::Aggregates::C::operator=`.
                public unsafe MR.CS.Aggregates.C Assign(MR.CS.Aggregates.Const_C _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_C_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.C._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_ConstructFromAnother(MR.CS.Aggregates.C._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.C._Underlying *__MR_Aggregates_C_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_GetMutable_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_GetMutable_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_GetMutable_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_GetMutable_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_GetMutable_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_GetMutable_c(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_GetMutable_d", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_GetMutable_d(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_GetMutable_e", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_GetMutable_e(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_GetMutable_f", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_GetMutable_f(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_GetMutable_g", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_GetMutable_g(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_C_GetMutable_h", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_C_GetMutable_h(_Underlying *_this);
            }

            /// This is used for optional parameters of class `C` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_C`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `C`/`Const_C` directly.
            public class _InOptMut_C
            {
                public C? Opt;

                public _InOptMut_C() {}
                public _InOptMut_C(C value) {Opt = value;}
                public static implicit operator _InOptMut_C(C value) {return new(value);}
            }

            /// This is used for optional parameters of class `C` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_C`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `C`/`Const_C` to pass it to the function.
            public class _InOptConst_C
            {
                public Const_C? Opt;

                public _InOptConst_C() {}
                public _InOptConst_C(Const_C value) {Opt = value;}
                public static implicit operator _InOptConst_C(Const_C value) {return new(value);}
            }

            /// Generated from class `MR::Aggregates::D`.
            /// This is the const half of the class.
            public class Const_D : MR.CS.Misc.Object<Const_D>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_D_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_D() {Dispose(false);}

                public unsafe int a
                {
                    get
                    {
                        return *__MR_Aggregates_D_Get_a(_UnderlyingPtr);
                    }
                }

                public unsafe int b
                {
                    get
                    {
                        return *__MR_Aggregates_D_Get_b(_UnderlyingPtr);
                    }
                }

                public unsafe int c
                {
                    get
                    {
                        return *__MR_Aggregates_D_Get_c(_UnderlyingPtr);
                    }
                }

                public unsafe int d
                {
                    get
                    {
                        return *__MR_Aggregates_D_Get_d(_UnderlyingPtr);
                    }
                }

                public unsafe int e
                {
                    get
                    {
                        return *__MR_Aggregates_D_Get_e(_UnderlyingPtr);
                    }
                }

                public unsafe int f
                {
                    get
                    {
                        return *__MR_Aggregates_D_Get_f(_UnderlyingPtr);
                    }
                }

                public unsafe int g
                {
                    get
                    {
                        return *__MR_Aggregates_D_Get_g(_UnderlyingPtr);
                    }
                }

                public unsafe int h
                {
                    get
                    {
                        return *__MR_Aggregates_D_Get_h(_UnderlyingPtr);
                    }
                }

                public unsafe int i
                {
                    get
                    {
                        return *__MR_Aggregates_D_Get_i(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_D(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_D() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_D_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::D` elementwise.
                public unsafe Const_D(int a, int b, int c, int d, int e, int f, int g, int h, int i) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_D_ConstructFrom(a, b, c, d, e, f, g, h, i);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::D::D`.
                public unsafe Const_D(MR.CS.Aggregates.Const_D _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_D_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::D::D`.
                public Const_D(D _other) : this((Const_D)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h, int i);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_ConstructFromAnother(MR.CS.Aggregates.D._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_D_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_Get_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_Get_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_Get_c(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_d", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_Get_d(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_e", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_Get_e(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_f", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_Get_f(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_g", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_Get_g(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_h", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_Get_h(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_Get_i", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_Get_i(_Underlying *_this);
            }

            /// Generated from class `MR::Aggregates::D`.
            /// This is the non-const half of the class.
            public class D : Const_D
            {
                public new unsafe ref int a
                {
                    get
                    {
                        return ref *__MR_Aggregates_D_GetMutable_a(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int b
                {
                    get
                    {
                        return ref *__MR_Aggregates_D_GetMutable_b(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int c
                {
                    get
                    {
                        return ref *__MR_Aggregates_D_GetMutable_c(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int d
                {
                    get
                    {
                        return ref *__MR_Aggregates_D_GetMutable_d(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int e
                {
                    get
                    {
                        return ref *__MR_Aggregates_D_GetMutable_e(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int f
                {
                    get
                    {
                        return ref *__MR_Aggregates_D_GetMutable_f(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int g
                {
                    get
                    {
                        return ref *__MR_Aggregates_D_GetMutable_g(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int h
                {
                    get
                    {
                        return ref *__MR_Aggregates_D_GetMutable_h(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int i
                {
                    get
                    {
                        return ref *__MR_Aggregates_D_GetMutable_i(_UnderlyingPtr);
                    }
                }

                internal unsafe D(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe D() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_D_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::D` elementwise.
                public unsafe D(int a, int b, int c, int d, int e, int f, int g, int h, int i) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_D_ConstructFrom(a, b, c, d, e, f, g, h, i);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::D::D`.
                public unsafe D(MR.CS.Aggregates.Const_D _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_D_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::D::D`.
                public D(D _other) : this((Const_D)_other) {}

                /// Generated from method `MR::Aggregates::D::operator=`.
                public unsafe MR.CS.Aggregates.D Assign(MR.CS.Aggregates.Const_D _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_D_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.D._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h, int i);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_ConstructFromAnother(MR.CS.Aggregates.D._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.D._Underlying *__MR_Aggregates_D_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_GetMutable_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_GetMutable_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_GetMutable_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_GetMutable_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_GetMutable_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_GetMutable_c(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_GetMutable_d", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_GetMutable_d(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_GetMutable_e", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_GetMutable_e(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_GetMutable_f", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_GetMutable_f(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_GetMutable_g", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_GetMutable_g(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_GetMutable_h", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_GetMutable_h(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_D_GetMutable_i", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_D_GetMutable_i(_Underlying *_this);
            }

            /// This is used for optional parameters of class `D` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_D`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `D`/`Const_D` directly.
            public class _InOptMut_D
            {
                public D? Opt;

                public _InOptMut_D() {}
                public _InOptMut_D(D value) {Opt = value;}
                public static implicit operator _InOptMut_D(D value) {return new(value);}
            }

            /// This is used for optional parameters of class `D` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_D`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `D`/`Const_D` to pass it to the function.
            public class _InOptConst_D
            {
                public Const_D? Opt;

                public _InOptConst_D() {}
                public _InOptConst_D(Const_D value) {Opt = value;}
                public static implicit operator _InOptConst_D(Const_D value) {return new(value);}
            }

            /// Generated from class `MR::Aggregates::E`.
            /// This is the const half of the class.
            public class Const_E : MR.CS.Misc.Object<Const_E>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_E_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_E() {Dispose(false);}

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int a
                {
                    get
                    {
                        return *__MR_Aggregates_E_Get_a(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int b
                {
                    get
                    {
                        return *__MR_Aggregates_E_Get_b(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int c
                {
                    get
                    {
                        return *__MR_Aggregates_E_Get_c(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int d
                {
                    get
                    {
                        return *__MR_Aggregates_E_Get_d(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int e
                {
                    get
                    {
                        return *__MR_Aggregates_E_Get_e(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int f
                {
                    get
                    {
                        return *__MR_Aggregates_E_Get_f(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int g
                {
                    get
                    {
                        return *__MR_Aggregates_E_Get_g(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int h
                {
                    get
                    {
                        return *__MR_Aggregates_E_Get_h(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe int i
                {
                    get
                    {
                        return *__MR_Aggregates_E_Get_i(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public unsafe MR.CS.Aggregates.Const_NonDefaultConstructible j
                {
                    get
                    {
                        MR.CS.Aggregates.Const_NonDefaultConstructible __ret;
                        __ret = new(__MR_Aggregates_E_Get_j(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                internal unsafe Const_E(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Generated from constructor `MR::Aggregates::E::E`.
                public unsafe Const_E(MR.CS.Aggregates.Const_E _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_E_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::E::E`.
                public Const_E(E _other) : this((Const_E)_other) {}

                /// Constructs `MR::Aggregates::E` elementwise.
                public unsafe Const_E(int a, int b, int c, int d, int e, int f, int g, int h, int i, MR.CS.Aggregates.Const_NonDefaultConstructible j) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_E_ConstructFrom(a, b, c, d, e, f, g, h, i, j._UnderlyingPtr);
                    _KeepAlive(j);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h, int i, MR.CS.Aggregates.NonDefaultConstructible._Underlying *j);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_ConstructFromAnother(MR.CS.Aggregates.E._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_E_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_Get_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_Get_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_Get_c(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_d", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_Get_d(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_e", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_Get_e(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_f", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_Get_f(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_g", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_Get_g(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_h", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_Get_h(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_i", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_Get_i(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_Get_j", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.Const_NonDefaultConstructible._Underlying *__MR_Aggregates_E_Get_j(_Underlying *_this);
            }

            /// Generated from class `MR::Aggregates::E`.
            /// This is the non-const half of the class.
            public class E : Const_E
            {
                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int a
                {
                    get
                    {
                        return ref *__MR_Aggregates_E_GetMutable_a(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int b
                {
                    get
                    {
                        return ref *__MR_Aggregates_E_GetMutable_b(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int c
                {
                    get
                    {
                        return ref *__MR_Aggregates_E_GetMutable_c(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int d
                {
                    get
                    {
                        return ref *__MR_Aggregates_E_GetMutable_d(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int e
                {
                    get
                    {
                        return ref *__MR_Aggregates_E_GetMutable_e(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int f
                {
                    get
                    {
                        return ref *__MR_Aggregates_E_GetMutable_f(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int g
                {
                    get
                    {
                        return ref *__MR_Aggregates_E_GetMutable_g(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int h
                {
                    get
                    {
                        return ref *__MR_Aggregates_E_GetMutable_h(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe ref int i
                {
                    get
                    {
                        return ref *__MR_Aggregates_E_GetMutable_i(_UnderlyingPtr);
                    }
                }

                // This gets the ctor anyway, because `j` would otherwise make it non-default-constructible.
                public new unsafe MR.CS.Aggregates.NonDefaultConstructible j
                {
                    get
                    {
                        MR.CS.Aggregates.NonDefaultConstructible __ret;
                        __ret = new(__MR_Aggregates_E_GetMutable_j(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                internal unsafe E(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Generated from constructor `MR::Aggregates::E::E`.
                public unsafe E(MR.CS.Aggregates.Const_E _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_E_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::E::E`.
                public E(E _other) : this((Const_E)_other) {}

                /// Constructs `MR::Aggregates::E` elementwise.
                public unsafe E(int a, int b, int c, int d, int e, int f, int g, int h, int i, MR.CS.Aggregates.Const_NonDefaultConstructible j) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_E_ConstructFrom(a, b, c, d, e, f, g, h, i, j._UnderlyingPtr);
                    _KeepAlive(j);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from method `MR::Aggregates::E::operator=`.
                public unsafe MR.CS.Aggregates.E Assign(MR.CS.Aggregates.Const_E _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_E_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.E._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_ConstructFrom(int a, int b, int c, int d, int e, int f, int g, int h, int i, MR.CS.Aggregates.NonDefaultConstructible._Underlying *j);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.E._Underlying *__MR_Aggregates_E_ConstructFromAnother(MR.CS.Aggregates.E._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_GetMutable_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_GetMutable_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_GetMutable_c(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_d", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_GetMutable_d(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_e", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_GetMutable_e(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_f", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_GetMutable_f(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_g", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_GetMutable_g(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_h", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_GetMutable_h(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_i", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_E_GetMutable_i(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_E_GetMutable_j", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.NonDefaultConstructible._Underlying *__MR_Aggregates_E_GetMutable_j(_Underlying *_this);
            }

            /// This is used for optional parameters of class `E` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_E`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `E`/`Const_E` directly.
            public class _InOptMut_E
            {
                public E? Opt;

                public _InOptMut_E() {}
                public _InOptMut_E(E value) {Opt = value;}
                public static implicit operator _InOptMut_E(E value) {return new(value);}
            }

            /// This is used for optional parameters of class `E` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_E`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `E`/`Const_E` to pass it to the function.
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

            /// Generated from class `MR::Aggregates::F`.
            /// This is the const half of the class.
            public class Const_F : MR.CS.Misc.Object<Const_F>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_F_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_F() {Dispose(false);}

                public unsafe int a
                {
                    get
                    {
                        return *__MR_Aggregates_F_Get_a(_UnderlyingPtr);
                    }
                }

                public unsafe int b
                {
                    get
                    {
                        return *__MR_Aggregates_F_Get_b(_UnderlyingPtr);
                    }
                }

                public unsafe float c
                {
                    get
                    {
                        return *__MR_Aggregates_F_Get_c(_UnderlyingPtr);
                    }
                }

                public unsafe MR.CS.Std.Const_String d
                {
                    get
                    {
                        MR.CS.Std.Const_String __ret;
                        __ret = new(__MR_Aggregates_F_Get_d(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                public unsafe MR.CS.Aggregates.Color e
                {
                    get
                    {
                        return *__MR_Aggregates_F_Get_e(_UnderlyingPtr);
                    }
                }

                public unsafe int f
                {
                    get
                    {
                        return *__MR_Aggregates_F_Get_f(_UnderlyingPtr);
                    }
                }

                public unsafe MR.CS.Std.Const_String g
                {
                    get
                    {
                        MR.CS.Std.Const_String __ret;
                        __ret = new(__MR_Aggregates_F_Get_g(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                public unsafe int h
                {
                    get
                    {
                        return *__MR_Aggregates_F_Get_h(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_F(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_F() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_F_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::F` elementwise.
                /// Parameter `b` defaults to `2`.
                /// Parameter `c` defaults to `3.5f`.
                /// Parameter `d` defaults to `"hi"`.
                /// Parameter `e` defaults to `MR::Aggregates::Color::green`.
                /// Parameter `f` defaults to `defaultCount`.
                /// Parameter `g` defaults to `{"x"}`.
                /// Parameter `h` defaults to `{}`.
                public unsafe Const_F(int a, int? b = null, float? c = null, string? d = null, MR.CS.Aggregates.Color? e = null, int? f = null, string? g = null, int? h = null) : this(null, is_owning: true)
                {
                    byte[] __bytes_d;
                    int __len_d = 0;
                    if (d is not null)
                    {
                        __bytes_d = System.Text.Encoding.UTF8.GetBytes(d);
                    }
                    fixed (byte *__ptr_d = __bytes_d)
                    {
                        byte[] __bytes_g;
                        int __len_g = 0;
                        if (g is not null)
                        {
                            __bytes_g = System.Text.Encoding.UTF8.GetBytes(g);
                        }
                        fixed (byte *__ptr_g = __bytes_g)
                        {
                            MR.CS.Misc._Exceptions.Prepare();
                            int __deref_b = b.GetValueOrDefault();
                            float __deref_c = c.GetValueOrDefault();
                            MR.CS.Aggregates.Color __deref_e = e.GetValueOrDefault();
                            int __deref_f = f.GetValueOrDefault();
                            int __deref_h = h.GetValueOrDefault();
                            _UnderlyingPtr = __MR_Aggregates_F_ConstructFrom(a, b.HasValue ? &__deref_b : null, c.HasValue ? &__deref_c : null, d is not null ? __ptr_d : null, d is not null ? __ptr_d + __len_d : null, e.HasValue ? &__deref_e : null, f.HasValue ? &__deref_f : null, g is not null ? __ptr_g : null, g is not null ? __ptr_g + __len_g : null, h.HasValue ? &__deref_h : null);
                            MR.CS.Misc._Exceptions.ThrowIfNeeded();
                        }
                    }
                }

                /// Generated from constructor `MR::Aggregates::F::F`.
                public unsafe Const_F(MR.CS.Aggregates._ByValue_F _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_F_ConstructFromAnother(_other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::F::F`.
                public Const_F(Const_F _other) : this(new _ByValue_F(_other)) {}

                /// Generated from constructor `MR::Aggregates::F::F`.
                public Const_F(F _other) : this((Const_F)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_ConstructFrom(int a, int *b, float *c, byte *d, byte *d_end, MR.CS.Aggregates.Color *e, int *f, byte *g, byte *g_end, int *h);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_ConstructFromAnother(MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.F._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_F_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_F_Get_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_F_Get_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_c", ExactSpelling = true)]
                extern static unsafe float *__MR_Aggregates_F_Get_c(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_d", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Const_String._Underlying *__MR_Aggregates_F_Get_d(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_e", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.Color *__MR_Aggregates_F_Get_e(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_f", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_F_Get_f(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_g", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.Const_String._Underlying *__MR_Aggregates_F_Get_g(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_Get_h", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_F_Get_h(_Underlying *_this);
            }

            /// Generated from class `MR::Aggregates::F`.
            /// This is the non-const half of the class.
            public class F : Const_F
            {
                public new unsafe ref int a
                {
                    get
                    {
                        return ref *__MR_Aggregates_F_GetMutable_a(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int b
                {
                    get
                    {
                        return ref *__MR_Aggregates_F_GetMutable_b(_UnderlyingPtr);
                    }
                }

                public new unsafe ref float c
                {
                    get
                    {
                        return ref *__MR_Aggregates_F_GetMutable_c(_UnderlyingPtr);
                    }
                }

                public new unsafe MR.CS.Std.String d
                {
                    get
                    {
                        MR.CS.Std.String __ret;
                        __ret = new(__MR_Aggregates_F_GetMutable_d(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                public new unsafe ref MR.CS.Aggregates.Color e
                {
                    get
                    {
                        return ref *__MR_Aggregates_F_GetMutable_e(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int f
                {
                    get
                    {
                        return ref *__MR_Aggregates_F_GetMutable_f(_UnderlyingPtr);
                    }
                }

                public new unsafe MR.CS.Std.String g
                {
                    get
                    {
                        MR.CS.Std.String __ret;
                        __ret = new(__MR_Aggregates_F_GetMutable_g(_UnderlyingPtr), is_owning: false);
                        __ret._KeepAliveEnclosingObject = this;
                        return __ret;
                    }
                }

                public new unsafe ref int h
                {
                    get
                    {
                        return ref *__MR_Aggregates_F_GetMutable_h(_UnderlyingPtr);
                    }
                }

                internal unsafe F(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe F() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_F_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::F` elementwise.
                /// Parameter `b` defaults to `2`.
                /// Parameter `c` defaults to `3.5f`.
                /// Parameter `d` defaults to `"hi"`.
                /// Parameter `e` defaults to `MR::Aggregates::Color::green`.
                /// Parameter `f` defaults to `defaultCount`.
                /// Parameter `g` defaults to `{"x"}`.
                /// Parameter `h` defaults to `{}`.
                public unsafe F(int a, int? b = null, float? c = null, string? d = null, MR.CS.Aggregates.Color? e = null, int? f = null, string? g = null, int? h = null) : this(null, is_owning: true)
                {
                    byte[] __bytes_d;
                    int __len_d = 0;
                    if (d is not null)
                    {
                        __bytes_d = System.Text.Encoding.UTF8.GetBytes(d);
                    }
                    fixed (byte *__ptr_d = __bytes_d)
                    {
                        byte[] __bytes_g;
                        int __len_g = 0;
                        if (g is not null)
                        {
                            __bytes_g = System.Text.Encoding.UTF8.GetBytes(g);
                        }
                        fixed (byte *__ptr_g = __bytes_g)
                        {
                            MR.CS.Misc._Exceptions.Prepare();
                            int __deref_b = b.GetValueOrDefault();
                            float __deref_c = c.GetValueOrDefault();
                            MR.CS.Aggregates.Color __deref_e = e.GetValueOrDefault();
                            int __deref_f = f.GetValueOrDefault();
                            int __deref_h = h.GetValueOrDefault();
                            _UnderlyingPtr = __MR_Aggregates_F_ConstructFrom(a, b.HasValue ? &__deref_b : null, c.HasValue ? &__deref_c : null, d is not null ? __ptr_d : null, d is not null ? __ptr_d + __len_d : null, e.HasValue ? &__deref_e : null, f.HasValue ? &__deref_f : null, g is not null ? __ptr_g : null, g is not null ? __ptr_g + __len_g : null, h.HasValue ? &__deref_h : null);
                            MR.CS.Misc._Exceptions.ThrowIfNeeded();
                        }
                    }
                }

                /// Generated from constructor `MR::Aggregates::F::F`.
                public unsafe F(MR.CS.Aggregates._ByValue_F _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_F_ConstructFromAnother(_other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::F::F`.
                public F(Const_F _other) : this(new _ByValue_F(_other)) {}

                /// Generated from constructor `MR::Aggregates::F::F`.
                public F(F _other) : this((Const_F)_other) {}

                /// Generated from method `MR::Aggregates::F::operator=`.
                public unsafe MR.CS.Aggregates.F Assign(MR.CS.Aggregates._ByValue_F _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_F_AssignFromAnother(_UnderlyingPtr, _other.PassByMode, _other.Value is not null ? _other.Value._UnderlyingPtr : null);
                    _DiscardKeepAlive();
                    if (_other.Value is not null) _KeepAlive(_other.Value);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_AssignFromAnother(_Underlying *_this, MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.F._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_ConstructFrom(int a, int *b, float *c, byte *d, byte *d_end, MR.CS.Aggregates.Color *e, int *f, byte *g, byte *g_end, int *h);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_ConstructFromAnother(MR.CS.Misc._PassBy _other_pass_by, MR.CS.Aggregates.F._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.F._Underlying *__MR_Aggregates_F_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_F_GetMutable_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_F_GetMutable_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_c", ExactSpelling = true)]
                extern static unsafe float *__MR_Aggregates_F_GetMutable_c(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_d", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.String._Underlying *__MR_Aggregates_F_GetMutable_d(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_e", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.Color *__MR_Aggregates_F_GetMutable_e(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_f", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_F_GetMutable_f(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_g", ExactSpelling = true)]
                extern static unsafe MR.CS.Std.String._Underlying *__MR_Aggregates_F_GetMutable_g(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_F_GetMutable_h", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_F_GetMutable_h(_Underlying *_this);
            }

            /// This is used as a function parameter when the underlying function receives `F` by value.
            /// Usage:
            /// * Pass `new()` to default-construct the instance.
            /// * Pass an instance of `F`/`Const_F` to copy it into the function.
            /// * Pass `Move(instance)` to move it into the function. This is a more efficient form of copying that might invalidate the input object.
            ///   Be careful if your input isn't a unique reference to this object.
            /// * Pass `null` to use the default argument, assuming the parameter has a default argument (has `?` in the type).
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

            /// This is used for optional parameters of class `F` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_F`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `F`/`Const_F` directly.
            public class _InOptMut_F
            {
                public F? Opt;

                public _InOptMut_F() {}
                public _InOptMut_F(F value) {Opt = value;}
                public static implicit operator _InOptMut_F(F value) {return new(value);}
            }

            /// This is used for optional parameters of class `F` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_F`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `F`/`Const_F` to pass it to the function.
            public class _InOptConst_F
            {
                public Const_F? Opt;

                public _InOptConst_F() {}
                public _InOptConst_F(Const_F value) {Opt = value;}
                public static implicit operator _InOptConst_F(Const_F value) {return new(value);}
            }

            // Like in C++ functions, only the trailing default arguments are kept. Here `a` doesn't get one.
            /// Generated from class `MR::Aggregates::G`.
            /// This is the const half of the class.
            public class Const_G : MR.CS.Misc.Object<Const_G>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_G_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_G() {Dispose(false);}

                public unsafe int a
                {
                    get
                    {
                        return *__MR_Aggregates_G_Get_a(_UnderlyingPtr);
                    }
                }

                public unsafe int b
                {
                    get
                    {
                        return *__MR_Aggregates_G_Get_b(_UnderlyingPtr);
                    }
                }

                public unsafe int c
                {
                    get
                    {
                        return *__MR_Aggregates_G_Get_c(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_G(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_G() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_G_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::G` elementwise.
                /// Parameter `c` defaults to `3`.
                public unsafe Const_G(int a, int b, int? c = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_c = c.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_G_ConstructFrom(a, b, c.HasValue ? &__deref_c : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::G::G`.
                public unsafe Const_G(MR.CS.Aggregates.Const_G _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_G_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::G::G`.
                public Const_G(G _other) : this((Const_G)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_ConstructFrom(int a, int b, int *c);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_ConstructFromAnother(MR.CS.Aggregates.G._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_G_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_Get_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_G_Get_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_Get_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_G_Get_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_Get_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_G_Get_c(_Underlying *_this);
            }

            // Like in C++ functions, only the trailing default arguments are kept. Here `a` doesn't get one.
            /// Generated from class `MR::Aggregates::G`.
            /// This is the non-const half of the class.
            public class G : Const_G
            {
                public new unsafe ref int a
                {
                    get
                    {
                        return ref *__MR_Aggregates_G_GetMutable_a(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int b
                {
                    get
                    {
                        return ref *__MR_Aggregates_G_GetMutable_b(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int c
                {
                    get
                    {
                        return ref *__MR_Aggregates_G_GetMutable_c(_UnderlyingPtr);
                    }
                }

                internal unsafe G(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe G() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_G_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::G` elementwise.
                /// Parameter `c` defaults to `3`.
                public unsafe G(int a, int b, int? c = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_c = c.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_G_ConstructFrom(a, b, c.HasValue ? &__deref_c : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::G::G`.
                public unsafe G(MR.CS.Aggregates.Const_G _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_G_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::G::G`.
                public G(G _other) : this((Const_G)_other) {}

                /// Generated from method `MR::Aggregates::G::operator=`.
                public unsafe MR.CS.Aggregates.G Assign(MR.CS.Aggregates.Const_G _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_G_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.G._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_ConstructFrom(int a, int b, int *c);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_ConstructFromAnother(MR.CS.Aggregates.G._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.G._Underlying *__MR_Aggregates_G_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_GetMutable_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_G_GetMutable_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_GetMutable_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_G_GetMutable_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_G_GetMutable_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_G_GetMutable_c(_Underlying *_this);
            }

            /// This is used for optional parameters of class `G` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_G`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `G`/`Const_G` directly.
            public class _InOptMut_G
            {
                public G? Opt;

                public _InOptMut_G() {}
                public _InOptMut_G(G value) {Opt = value;}
                public static implicit operator _InOptMut_G(G value) {return new(value);}
            }

            /// This is used for optional parameters of class `G` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_G`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `G`/`Const_G` to pass it to the function.
            public class _InOptConst_G
            {
                public Const_G? Opt;

                public _InOptConst_G() {}
                public _InOptConst_G(Const_G value) {Opt = value;}
                public static implicit operator _InOptConst_G(Const_G value) {return new(value);}
            }

            // Initializers that refer to the class itself don't become default arguments. Neither do the ones before them.
            /// Generated from class `MR::Aggregates::H`.
            /// This is the const half of the class.
            public class Const_H : MR.CS.Misc.Object<Const_H>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_H_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_H() {Dispose(false);}

                public static unsafe int K
                {
                    get
                    {
                        MR.CS.Misc._Exceptions.Prepare();
                        var __c_ret = __MR_Aggregates_H_Get_k();
                        MR.CS.Misc._Exceptions.ThrowIfNeeded();
                        return *__c_ret;
                    }
                }

                public unsafe int a
                {
                    get
                    {
                        return *__MR_Aggregates_H_Get_a(_UnderlyingPtr);
                    }
                }

                public unsafe int b
                {
                    get
                    {
                        return *__MR_Aggregates_H_Get_b(_UnderlyingPtr);
                    }
                }

                public unsafe int c
                {
                    get
                    {
                        return *__MR_Aggregates_H_Get_c(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_H(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_H() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_H_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::H` elementwise.
                /// Parameter `c` defaults to `2`.
                public unsafe Const_H(int a, int b, int? c = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_c = c.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_H_ConstructFrom(a, b, c.HasValue ? &__deref_c : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::H::H`.
                public unsafe Const_H(MR.CS.Aggregates.Const_H _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_H_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::H::H`.
                public Const_H(H _other) : this((Const_H)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_ConstructFrom(int a, int b, int *c);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_ConstructFromAnother(MR.CS.Aggregates.H._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_H_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Get_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_H_Get_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Get_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_H_Get_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Get_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_H_Get_c(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_Get_k", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_H_Get_k();
            }

            // Initializers that refer to the class itself don't become default arguments. Neither do the ones before them.
            /// Generated from class `MR::Aggregates::H`.
            /// This is the non-const half of the class.
            public class H : Const_H
            {
                public new unsafe ref int a
                {
                    get
                    {
                        return ref *__MR_Aggregates_H_GetMutable_a(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int b
                {
                    get
                    {
                        return ref *__MR_Aggregates_H_GetMutable_b(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int c
                {
                    get
                    {
                        return ref *__MR_Aggregates_H_GetMutable_c(_UnderlyingPtr);
                    }
                }

                internal unsafe H(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe H() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_H_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::H` elementwise.
                /// Parameter `c` defaults to `2`.
                public unsafe H(int a, int b, int? c = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_c = c.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_H_ConstructFrom(a, b, c.HasValue ? &__deref_c : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::H::H`.
                public unsafe H(MR.CS.Aggregates.Const_H _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_H_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::H::H`.
                public H(H _other) : this((Const_H)_other) {}

                /// Generated from method `MR::Aggregates::H::operator=`.
                public unsafe MR.CS.Aggregates.H Assign(MR.CS.Aggregates.Const_H _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_H_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.H._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_ConstructFrom(int a, int b, int *c);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_ConstructFromAnother(MR.CS.Aggregates.H._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.H._Underlying *__MR_Aggregates_H_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_GetMutable_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_H_GetMutable_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_GetMutable_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_H_GetMutable_b(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_H_GetMutable_c", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_H_GetMutable_c(_Underlying *_this);
            }

            /// This is used for optional parameters of class `H` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_H`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `H`/`Const_H` directly.
            public class _InOptMut_H
            {
                public H? Opt;

                public _InOptMut_H() {}
                public _InOptMut_H(H value) {Opt = value;}
                public static implicit operator _InOptMut_H(H value) {return new(value);}
            }

            /// This is used for optional parameters of class `H` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_H`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `H`/`Const_H` to pass it to the function.
            public class _InOptConst_H
            {
                public Const_H? Opt;

                public _InOptConst_H() {}
                public _InOptConst_H(Const_H value) {Opt = value;}
                public static implicit operator _InOptConst_H(Const_H value) {return new(value);}
            }

            /// Generated from class `MR::Aggregates::I`.
            /// This is the const half of the class.
            public class Const_I : MR.CS.Misc.Object<Const_I>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_I_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_I() {Dispose(false);}

                public unsafe int a
                {
                    get
                    {
                        return *__MR_Aggregates_I_Get_a(_UnderlyingPtr);
                    }
                }

                public unsafe int b
                {
                    get
                    {
                        return *__MR_Aggregates_I_Get_b(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_I(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_I() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_I_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::I` elementwise.
                public unsafe Const_I(int a, int b) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_I_ConstructFrom(a, b);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::I::I`.
                public unsafe Const_I(MR.CS.Aggregates.Const_I _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_I_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::I::I`.
                public Const_I(I _other) : this((Const_I)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_ConstructFrom(int a, int b);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_ConstructFromAnother(MR.CS.Aggregates.I._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_I_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_Get_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_I_Get_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_Get_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_I_Get_b(_Underlying *_this);
            }

            /// Generated from class `MR::Aggregates::I`.
            /// This is the non-const half of the class.
            public class I : Const_I
            {
                public new unsafe ref int a
                {
                    get
                    {
                        return ref *__MR_Aggregates_I_GetMutable_a(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int b
                {
                    get
                    {
                        return ref *__MR_Aggregates_I_GetMutable_b(_UnderlyingPtr);
                    }
                }

                internal unsafe I(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe I() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_I_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::I` elementwise.
                public unsafe I(int a, int b) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_I_ConstructFrom(a, b);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::I::I`.
                public unsafe I(MR.CS.Aggregates.Const_I _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_I_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::I::I`.
                public I(I _other) : this((Const_I)_other) {}

                /// Generated from method `MR::Aggregates::I::operator=`.
                public unsafe MR.CS.Aggregates.I Assign(MR.CS.Aggregates.Const_I _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_I_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.I._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_ConstructFrom(int a, int b);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_ConstructFromAnother(MR.CS.Aggregates.I._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.I._Underlying *__MR_Aggregates_I_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_GetMutable_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_I_GetMutable_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_I_GetMutable_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_I_GetMutable_b(_Underlying *_this);
            }

            /// This is used for optional parameters of class `I` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_I`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `I`/`Const_I` directly.
            public class _InOptMut_I
            {
                public I? Opt;

                public _InOptMut_I() {}
                public _InOptMut_I(I value) {Opt = value;}
                public static implicit operator _InOptMut_I(I value) {return new(value);}
            }

            /// This is used for optional parameters of class `I` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_I`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `I`/`Const_I` to pass it to the function.
            public class _InOptConst_I
            {
                public Const_I? Opt;

                public _InOptConst_I() {}
                public _InOptConst_I(Const_I value) {Opt = value;}
                public static implicit operator _InOptConst_I(Const_I value) {return new(value);}
            }

            /// Generated from class `MR::Aggregates::J<int>`.
            /// This is the const half of the class.
            public class Const_J_Int : MR.CS.Misc.Object<Const_J_Int>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_Aggregates_J_int_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_J_Int() {Dispose(false);}

                public unsafe int a
                {
                    get
                    {
                        return *__MR_Aggregates_J_int_Get_a(_UnderlyingPtr);
                    }
                }

                public unsafe int b
                {
                    get
                    {
                        return *__MR_Aggregates_J_int_Get_b(_UnderlyingPtr);
                    }
                }

                internal unsafe Const_J_Int(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Constructs an empty (default-constructed) instance.
                public unsafe Const_J_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_J_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::J<int>` elementwise.
                /// Parameter `a` defaults to `int(7)`.
                /// Parameter `b` defaults to `{}`.
                public unsafe Const_J_Int(int? a = null, int? b = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_a = a.GetValueOrDefault();
                    int __deref_b = b.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_J_int_ConstructFrom(a.HasValue ? &__deref_a : null, b.HasValue ? &__deref_b : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::J<int>::J`.
                public unsafe Const_J_Int(MR.CS.Aggregates.Const_J_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_J_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::J<int>::J`.
                public Const_J_Int(J_Int _other) : this((Const_J_Int)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_ConstructFrom(int *a, int *b);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_ConstructFromAnother(MR.CS.Aggregates.J_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_Aggregates_J_int_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_Get_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_J_int_Get_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_Get_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_J_int_Get_b(_Underlying *_this);
            }

            /// Generated from class `MR::Aggregates::J<int>`.
            /// This is the non-const half of the class.
            public class J_Int : Const_J_Int
            {
                public new unsafe ref int a
                {
                    get
                    {
                        return ref *__MR_Aggregates_J_int_GetMutable_a(_UnderlyingPtr);
                    }
                }

                public new unsafe ref int b
                {
                    get
                    {
                        return ref *__MR_Aggregates_J_int_GetMutable_b(_UnderlyingPtr);
                    }
                }

                internal unsafe J_Int(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Constructs an empty (default-constructed) instance.
                public unsafe J_Int() : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_J_int_DefaultConstruct();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Constructs `MR::Aggregates::J<int>` elementwise.
                /// Parameter `a` defaults to `int(7)`.
                /// Parameter `b` defaults to `{}`.
                public unsafe J_Int(int? a = null, int? b = null) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    int __deref_a = a.GetValueOrDefault();
                    int __deref_b = b.GetValueOrDefault();
                    _UnderlyingPtr = __MR_Aggregates_J_int_ConstructFrom(a.HasValue ? &__deref_a : null, b.HasValue ? &__deref_b : null);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::J<int>::J`.
                public unsafe J_Int(MR.CS.Aggregates.Const_J_Int _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_Aggregates_J_int_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::Aggregates::J<int>::J`.
                public J_Int(J_Int _other) : this((Const_J_Int)_other) {}

                /// Generated from method `MR::Aggregates::J<int>::operator=`.
                public unsafe MR.CS.Aggregates.J_Int Assign(MR.CS.Aggregates.Const_J_Int _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_Aggregates_J_int_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_AssignFromAnother(_Underlying *_this, MR.CS.Aggregates.J_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_ConstructFrom(int *a, int *b);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_ConstructFromAnother(MR.CS.Aggregates.J_Int._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.Aggregates.J_Int._Underlying *__MR_Aggregates_J_int_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_GetMutable_a", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_J_int_GetMutable_a(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_Aggregates_J_int_GetMutable_b", ExactSpelling = true)]
                extern static unsafe int *__MR_Aggregates_J_int_GetMutable_b(_Underlying *_this);
            }

            /// This is used for optional parameters of class `J_Int` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_J_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `J_Int`/`Const_J_Int` directly.
            public class _InOptMut_J_Int
            {
                public J_Int? Opt;

                public _InOptMut_J_Int() {}
                public _InOptMut_J_Int(J_Int value) {Opt = value;}
                public static implicit operator _InOptMut_J_Int(J_Int value) {return new(value);}
            }

            /// This is used for optional parameters of class `J_Int` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_J_Int`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `J_Int`/`Const_J_Int` to pass it to the function.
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
