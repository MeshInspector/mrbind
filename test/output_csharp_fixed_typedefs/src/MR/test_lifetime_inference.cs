public static partial class MR
{
    public static partial class CS
    {
        public static partial class LifetimeInference
        {
            /// <summary>
            /// Generated from class `MR::LifetimeInference::A`.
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
                    __MR_LifetimeInference_A_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_A() {Dispose(false);}

                public unsafe int x => *__ref_storage_x;
                private protected unsafe int *__ref_storage_x;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // x (ref)
                        this.__ref_storage_x = __MR_LifetimeInference_A_Get_x(_UnderlyingPtr);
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
                    _UnderlyingPtr = __MR_LifetimeInference_A_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::LifetimeInference::A` elementwise.
                /// Parameter `x` defaults to `42`.
                /// </summary>
                public unsafe Const_A(int? x = null) : this(null, is_owning: true)
                {
                    int __deref_x = x.GetValueOrDefault();
                    _UnderlyingPtr = __MR_LifetimeInference_A_ConstructFrom(x.HasValue ? &__deref_x : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::A::A`.
                /// </summary>
                public unsafe Const_A(MR.CS.LifetimeInference.Const_A _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_LifetimeInference_A_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::A::A`.
                /// </summary>
                public Const_A(A _other) : this((Const_A)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.A._Underlying *__MR_LifetimeInference_A_ConstructFrom(int *x);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.A._Underlying *__MR_LifetimeInference_A_ConstructFromAnother(MR.CS.LifetimeInference.A._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.A._Underlying *__MR_LifetimeInference_A_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_LifetimeInference_A_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_Get_x", ExactSpelling = true)]
                extern static unsafe int *__MR_LifetimeInference_A_Get_x(MR.CS.LifetimeInference.Const_A._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::LifetimeInference::A`.
            /// This is the non-const half of the class.
            /// </summary>
            public class A : Const_A, IEnumerable<MR.CS.Misc.Ref<int>>
            {
                public class _Enumerator : IEnumerator<MR.CS.Misc.Ref<int>>
                {
                    A _container;
                    MR.CS.PtrInt32T _cur;
                    bool _first = true;
                    bool _done;

                    public _Enumerator(A container)
                    {
                        _container = container;
                        _cur = _container.begin();
                        _done = _cur == _container.end();
                    }

                    public MR.CS.Misc.Ref<int> Current
                    {
                        get
                        {
                            if (_first || _done)
                                throw new MR.CS.Misc.InvalidEnumeratorExpression("Attempting to dereference an invalid enumerator.");
                            return new(ref _cur.deref());
                        }
                    }

                    object System.Collections.IEnumerator.Current => Current;

                    public bool MoveNext()
                    {
                        if (_done)
                            return false;
                        if (_first)
                        {
                            _first = false;
                            return true;
                        }
                        _cur.incr();
                        if (_cur == _container.end())
                        {
                            _done = true;
                            return false;
                        }
                        return true;
                    }

                    public void Reset()
                    {
                        _cur = _container.begin();
                        _first = true;
                        _done = false;
                    }

                    void IDisposable.Dispose() {}
                }

                public IEnumerator<MR.CS.Misc.Ref<int>> GetEnumerator()
                {
                    return new _Enumerator(this);
                }

                System.Collections.IEnumerator System.Collections.IEnumerable.GetEnumerator()
                {
                    return GetEnumerator();
                }

                public new unsafe ref int x => ref *__ref_storage_x;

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
                    _UnderlyingPtr = __MR_LifetimeInference_A_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::LifetimeInference::A` elementwise.
                /// Parameter `x` defaults to `42`.
                /// </summary>
                public unsafe A(int? x = null) : this(null, is_owning: true)
                {
                    int __deref_x = x.GetValueOrDefault();
                    _UnderlyingPtr = __MR_LifetimeInference_A_ConstructFrom(x.HasValue ? &__deref_x : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::A::A`.
                /// </summary>
                public unsafe A(MR.CS.LifetimeInference.Const_A _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_LifetimeInference_A_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::A::A`.
                /// </summary>
                public A(A _other) : this((Const_A)_other) {}

                /// <summary>
                /// Generated from method `MR::LifetimeInference::A::operator=`.
                /// </summary>
                public unsafe MR.CS.LifetimeInference.A assign(MR.CS.LifetimeInference.Const_A _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_LifetimeInference_A_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                /// <summary>
                /// Generated from method `MR::LifetimeInference::A::begin`.
                /// </summary>
                public unsafe MR.CS.PtrInt32T begin()
                {
                    return new(__MR_LifetimeInference_A_begin(_UnderlyingPtr));
                }

                /// <summary>
                /// Generated from method `MR::LifetimeInference::A::end`.
                /// </summary>
                public unsafe MR.CS.PtrInt32T end()
                {
                    return new(__MR_LifetimeInference_A_end(_UnderlyingPtr));
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.A._Underlying *__MR_LifetimeInference_A_AssignFromAnother(_Underlying *_this, MR.CS.LifetimeInference.A._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.A._Underlying *__MR_LifetimeInference_A_ConstructFrom(int *x);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.A._Underlying *__MR_LifetimeInference_A_ConstructFromAnother(MR.CS.LifetimeInference.A._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.A._Underlying *__MR_LifetimeInference_A_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_begin", ExactSpelling = true)]
                extern static unsafe int *__MR_LifetimeInference_A_begin(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_A_end", ExactSpelling = true)]
                extern static unsafe int *__MR_LifetimeInference_A_end(_Underlying *_this);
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

            /// <summary>
            /// Generated from class `MR::LifetimeInference::B`.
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
                    __MR_LifetimeInference_B_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_B() {Dispose(false);}

                public unsafe int x => *__ref_storage_x;
                private protected unsafe int *__ref_storage_x;

                /// <summary>
                /// Constructors call this at the end to initialize class fields.
                /// </summary>
                protected unsafe void _FinalizeFields()
                {
                    { // x (ref)
                        this.__ref_storage_x = __MR_LifetimeInference_B_Get_x(_UnderlyingPtr);
                    }
                }

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe Const_B(_Underlying *ptr, bool is_owning) : base(is_owning)
                {
                    _UnderlyingPtr = ptr;
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_B() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_LifetimeInference_B_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::LifetimeInference::B` elementwise.
                /// Parameter `x` defaults to `42`.
                /// </summary>
                public unsafe Const_B(int? x = null) : this(null, is_owning: true)
                {
                    int __deref_x = x.GetValueOrDefault();
                    _UnderlyingPtr = __MR_LifetimeInference_B_ConstructFrom(x.HasValue ? &__deref_x : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::B::B`.
                /// </summary>
                public unsafe Const_B(MR.CS.LifetimeInference.Const_B _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_LifetimeInference_B_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::B::B`.
                /// </summary>
                public Const_B(B _other) : this((Const_B)_other) {}

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_B_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.B._Underlying *__MR_LifetimeInference_B_ConstructFrom(int *x);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_B_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.B._Underlying *__MR_LifetimeInference_B_ConstructFromAnother(MR.CS.LifetimeInference.B._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_B_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.B._Underlying *__MR_LifetimeInference_B_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_B_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_LifetimeInference_B_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_B_Get_x", ExactSpelling = true)]
                extern static unsafe int *__MR_LifetimeInference_B_Get_x(MR.CS.LifetimeInference.Const_B._Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::LifetimeInference::B`.
            /// This is the non-const half of the class.
            /// </summary>
            public class B : Const_B, IEnumerable<MR.CS.Misc.Ref<int>>
            {
                public class _Enumerator : IEnumerator<MR.CS.Misc.Ref<int>>
                {
                    B _container;
                    MR.CS.PtrInt32T _cur;
                    bool _first = true;
                    bool _done;

                    public _Enumerator(B container)
                    {
                        _container = container;
                        _cur = MR.CS.LifetimeInference.begin(_container);
                        _done = _cur == MR.CS.LifetimeInference.end(_container);
                    }

                    public MR.CS.Misc.Ref<int> Current
                    {
                        get
                        {
                            if (_first || _done)
                                throw new MR.CS.Misc.InvalidEnumeratorExpression("Attempting to dereference an invalid enumerator.");
                            return new(ref _cur.deref());
                        }
                    }

                    object System.Collections.IEnumerator.Current => Current;

                    public bool MoveNext()
                    {
                        if (_done)
                            return false;
                        if (_first)
                        {
                            _first = false;
                            return true;
                        }
                        _cur.incr();
                        if (_cur == MR.CS.LifetimeInference.end(_container))
                        {
                            _done = true;
                            return false;
                        }
                        return true;
                    }

                    public void Reset()
                    {
                        _cur = MR.CS.LifetimeInference.begin(_container);
                        _first = true;
                        _done = false;
                    }

                    void IDisposable.Dispose() {}
                }

                public IEnumerator<MR.CS.Misc.Ref<int>> GetEnumerator()
                {
                    return new _Enumerator(this);
                }

                System.Collections.IEnumerator System.Collections.IEnumerable.GetEnumerator()
                {
                    return GetEnumerator();
                }

                public new unsafe ref int x => ref *__ref_storage_x;

                // Don't warn about some fields remaining conditionally uninitialized. We initialize them later.
                #pragma warning disable CS8618
                internal unsafe B(_Underlying *ptr, bool is_owning) : base(ptr, is_owning)
                {
                    if (ptr is not null)
                        _FinalizeFields();
                }
                #pragma warning restore CS8618

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe B() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_LifetimeInference_B_DefaultConstruct();
                    _FinalizeFields();
                }

                /// <summary>
                /// Constructs `MR::LifetimeInference::B` elementwise.
                /// Parameter `x` defaults to `42`.
                /// </summary>
                public unsafe B(int? x = null) : this(null, is_owning: true)
                {
                    int __deref_x = x.GetValueOrDefault();
                    _UnderlyingPtr = __MR_LifetimeInference_B_ConstructFrom(x.HasValue ? &__deref_x : null);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::B::B`.
                /// </summary>
                public unsafe B(MR.CS.LifetimeInference.Const_B _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_LifetimeInference_B_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    _FinalizeFields();
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::B::B`.
                /// </summary>
                public B(B _other) : this((Const_B)_other) {}

                /// <summary>
                /// Generated from method `MR::LifetimeInference::B::operator=`.
                /// </summary>
                public unsafe MR.CS.LifetimeInference.B assign(MR.CS.LifetimeInference.Const_B _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_LifetimeInference_B_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_B_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.B._Underlying *__MR_LifetimeInference_B_AssignFromAnother(_Underlying *_this, MR.CS.LifetimeInference.B._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_B_ConstructFrom", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.B._Underlying *__MR_LifetimeInference_B_ConstructFrom(int *x);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_B_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.B._Underlying *__MR_LifetimeInference_B_ConstructFromAnother(MR.CS.LifetimeInference.B._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_B_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.B._Underlying *__MR_LifetimeInference_B_DefaultConstruct();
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
            /// Generated from class `MR::LifetimeInference::C`.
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
                    __MR_LifetimeInference_C_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_C() {Dispose(false);}

                internal unsafe Const_C(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::C::C`.
                /// </summary>
                public unsafe Const_C(MR.CS.LifetimeInference.Const_C _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_LifetimeInference_C_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::C::C`.
                /// </summary>
                public Const_C(C _other) : this((Const_C)_other) {}

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::C::C`.
                /// </summary>
                public unsafe Const_C(MR.CS.LifetimeInference.A _1, ref int _2, int _3) : this(null, is_owning: true)
                {
                    fixed (int *__ptr__2 = &_2)
                    {
                        _UnderlyingPtr = __MR_LifetimeInference_C_Construct(_1._UnderlyingPtr, __ptr__2, _3);
                    }
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_C_Construct", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.C._Underlying *__MR_LifetimeInference_C_Construct(MR.CS.LifetimeInference.A._Underlying *_1, int *_2, int _3);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_C_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.C._Underlying *__MR_LifetimeInference_C_ConstructFromAnother(MR.CS.LifetimeInference.C._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_C_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_LifetimeInference_C_Destroy(_Underlying *_this);
            }

            /// <summary>
            /// Generated from class `MR::LifetimeInference::C`.
            /// This is the non-const half of the class.
            /// </summary>
            public class C : Const_C
            {
                internal unsafe C(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::C::C`.
                /// </summary>
                public unsafe C(MR.CS.LifetimeInference.Const_C _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_LifetimeInference_C_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::C::C`.
                /// </summary>
                public C(C _other) : this((Const_C)_other) {}

                /// <summary>
                /// Generated from constructor `MR::LifetimeInference::C::C`.
                /// </summary>
                public unsafe C(MR.CS.LifetimeInference.A _1, ref int _2, int _3) : this(null, is_owning: true)
                {
                    fixed (int *__ptr__2 = &_2)
                    {
                        _UnderlyingPtr = __MR_LifetimeInference_C_Construct(_1._UnderlyingPtr, __ptr__2, _3);
                    }
                }

                /// <summary>
                /// Generated from method `MR::LifetimeInference::C::operator=`.
                /// </summary>
                public unsafe MR.CS.LifetimeInference.C assign(MR.CS.LifetimeInference.Const_C _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_LifetimeInference_C_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_C_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.C._Underlying *__MR_LifetimeInference_C_AssignFromAnother(_Underlying *_this, MR.CS.LifetimeInference.C._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_C_Construct", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.C._Underlying *__MR_LifetimeInference_C_Construct(MR.CS.LifetimeInference.A._Underlying *_1, int *_2, int _3);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_C_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.LifetimeInference.C._Underlying *__MR_LifetimeInference_C_ConstructFromAnother(MR.CS.LifetimeInference.C._Underlying *_other);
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
            /// Generated from function `MR::LifetimeInference::begin`.
            /// </summary>
            public static unsafe MR.CS.PtrInt32T begin(MR.CS.LifetimeInference.A a)
            {
                return new(__MR_LifetimeInference_begin_MR_LifetimeInference_A(a._UnderlyingPtr));
            }

            /// <summary>
            /// Generated from function `MR::LifetimeInference::end`.
            /// </summary>
            public static unsafe MR.CS.PtrInt32T end(MR.CS.LifetimeInference.A a)
            {
                return new(__MR_LifetimeInference_end_MR_LifetimeInference_A(a._UnderlyingPtr));
            }

            /// <summary>
            /// Generated from function `MR::LifetimeInference::begin`.
            /// </summary>
            public static unsafe MR.CS.PtrInt32T begin(MR.CS.LifetimeInference.B b)
            {
                return new(__MR_LifetimeInference_begin_MR_LifetimeInference_B(b._UnderlyingPtr));
            }

            /// <summary>
            /// Generated from function `MR::LifetimeInference::end`.
            /// </summary>
            public static unsafe MR.CS.PtrInt32T end(MR.CS.LifetimeInference.B b)
            {
                return new(__MR_LifetimeInference_end_MR_LifetimeInference_B(b._UnderlyingPtr));
            }

            // DllImport:

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_begin_MR_LifetimeInference_A", ExactSpelling = true)]
            extern static unsafe int *__MR_LifetimeInference_begin_MR_LifetimeInference_A(MR.CS.LifetimeInference.A._Underlying *a);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_begin_MR_LifetimeInference_B", ExactSpelling = true)]
            extern static unsafe int *__MR_LifetimeInference_begin_MR_LifetimeInference_B(MR.CS.LifetimeInference.B._Underlying *b);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_end_MR_LifetimeInference_A", ExactSpelling = true)]
            extern static unsafe int *__MR_LifetimeInference_end_MR_LifetimeInference_A(MR.CS.LifetimeInference.A._Underlying *a);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_LifetimeInference_end_MR_LifetimeInference_B", ExactSpelling = true)]
            extern static unsafe int *__MR_LifetimeInference_end_MR_LifetimeInference_B(MR.CS.LifetimeInference.B._Underlying *b);
        }
    }
}
