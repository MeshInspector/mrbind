public static partial class MR
{
    public static partial class CS
    {
        public static partial class MatchingLayout
        {
            /// <summary>
            /// Generated from class `MR::MatchingLayout::A`.
            /// This is the const reference to the struct.
            /// </summary>
            public class ConstBox_A : MR.CS.Misc.Object<ConstBox_A>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                /// <summary>
                /// Get the underlying struct.
                /// </summary>
                public unsafe ref readonly A _Ref => ref *(A *)_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    MR.CS.Misc._Free((void *)_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~ConstBox_A() {Dispose(false);}

                // first
                public ref readonly int a => ref _Ref.a;

                // second
                public ref readonly short b => ref _Ref.b;

                // third
                public ref readonly float c => ref _Ref.c;

                public ref readonly long ll => ref _Ref.ll;

                public ref readonly MR.CS.ArrayInt32T3 arr => ref _Ref.arr;

                public ref readonly MR.CS.ArrayInt32T4_5 arr2d => ref _Ref.arr2d;

                // Having static fields is not an error! Those get their normal getters and setters.
                public static unsafe ref int X => ref *__ref_storage_X;
                private protected static unsafe int *__ref_storage_X;

                unsafe static ConstBox_A()
                {
                    { // X (ref)
                        ConstBox_A.__ref_storage_X = __MR_MatchingLayout_A_GetMutable_x();
                    }
                }

                /// <summary>
                /// Make a copy of a struct. (Even though we initially pass `is_owning: false`, we then use the copy constructor to produce an owning instance.)
                /// </summary>
                public unsafe ConstBox_A(A other) : this(new ConstBox_A((_Underlying *)&other, is_owning: false)) {}
                /// <summary>
                /// Convert from a struct by copying it. Note that only `ConstBox_A` has this conversion, `Box_A` intentionally doesn&apos;t.
                /// </summary>
                public static implicit operator ConstBox_A(A other) {return new(other);}

                internal unsafe ConstBox_A(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Generated default constructor.
                /// </summary>
                public unsafe ConstBox_A() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(120);
                    System.Runtime.InteropServices.NativeMemory.Fill(_UnderlyingPtr, 120, 0);
                }

                /// <summary>
                /// Generated copy constructor.
                /// </summary>
                public unsafe ConstBox_A(ConstBox_A _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(120);
                    *(MR.CS.MatchingLayout.A *)_UnderlyingPtr = *(MR.CS.MatchingLayout.A *)_other._UnderlyingPtr;
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_A_GetMutable_x", ExactSpelling = true)]
                extern static unsafe int *__MR_MatchingLayout_A_GetMutable_x();
            }

            /// <summary>
            /// Generated from class `MR::MatchingLayout::A`.
            /// This is the non-const reference to the struct.
            /// </summary>
            public class Box_A : ConstBox_A
            {
                /// <summary>
                /// Get the underlying struct.
                /// </summary>
                public unsafe new ref A _Ref => ref *(A *)_UnderlyingPtr;

                // first
                public new ref int a => ref _Ref.a;

                // second
                public new ref short b => ref _Ref.b;

                // third
                public new ref float c => ref _Ref.c;

                public new ref long ll => ref _Ref.ll;

                public new ref MR.CS.ArrayInt32T3 arr => ref _Ref.arr;

                public new ref MR.CS.ArrayInt32T4_5 arr2d => ref _Ref.arr2d;

                /// <summary>
                /// Make a copy of a struct. (Even though we initially pass `is_owning: false`, we then use the copy constructor to produce an owning instance.)
                /// </summary>
                public unsafe Box_A(A other) : this(new ConstBox_A((_Underlying *)&other, is_owning: false)) {}

                internal unsafe Box_A(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Generated default constructor.
                /// </summary>
                public unsafe Box_A() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(120);
                    System.Runtime.InteropServices.NativeMemory.Fill(_UnderlyingPtr, 120, 0);
                }

                /// <summary>
                /// Generated copy constructor.
                /// </summary>
                public unsafe Box_A(ConstBox_A _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(120);
                    *(MR.CS.MatchingLayout.A *)_UnderlyingPtr = *(MR.CS.MatchingLayout.A *)_other._UnderlyingPtr;
                }

                /// <summary>
                /// Generated copy assignment.
                /// </summary>
                public void Assign(ConstBox_A _other) {_Ref = _other._Ref;}
            }

            /// <summary>
            /// Generated from class `MR::MatchingLayout::A`.
            /// This is the by-value version of the struct.
            /// </summary>
            [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
            public struct A
            {
                // first
                public int a;

                // second
                public short b;

                // third
                public float c;

                public long ll;

                public MR.CS.ArrayInt32T3 arr;

                public MR.CS.ArrayInt32T4_5 arr2d;

                /// <summary>
                /// Copy contents from a wrapper class to this struct.
                /// </summary>
                public static implicit operator A(ConstBox_A other) => other._Ref;

                /// <summary>
                /// Generated copy constructor.
                /// </summary>
                public A(A _other) {this = _other;}
            }

            /// <summary>
            /// This is used as a function parameter when passing `Box_A` by value with a default argument, since trying to use `?` instead seems to prevent us from taking its address.
            /// Usage:
            /// * Pass an instance of `Box_A`/`ConstBox_A` to copy it into the function.
            /// * Pass `null` to use the default argument
            /// </summary>
            public readonly ref struct _InOpt_A
            {
                public readonly bool HasValue;
                internal readonly A Object;
                public A Value{
                    get
                    {
                        System.Diagnostics.Trace.Assert(HasValue);
                        return Object;
                    }
                }

                public _InOpt_A() {HasValue = false;}
                public _InOpt_A(A new_value) {HasValue = true; Object = new_value;}
                public static implicit operator _InOpt_A(A new_value) {return new(new_value);}
                public _InOpt_A(ConstBox_A new_value) {HasValue = true; Object = new_value._Ref;}
                public static implicit operator _InOpt_A(ConstBox_A new_value) {return new(new_value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_A` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_A`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_A`/`ConstBox_A` directly.
            /// * Pass `new(ref ...)` to pass a reference to `A`.
            /// </summary>
            public class _InOptMut_A
            {
                public Box_A? Opt;

                public _InOptMut_A() {}
                public _InOptMut_A(Box_A value) {Opt = value;}
                public static implicit operator _InOptMut_A(Box_A value) {return new(value);}
                public unsafe _InOptMut_A(ref A value)
                {
                    fixed (A *value_ptr = &value)
                    {
                        Opt = new((ConstBox_A._Underlying *)value_ptr, is_owning: false);
                    }
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_A` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_A`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_A`/`ConstBox_A` to pass it to the function.
            /// * Pass `new(ref ...)` to pass a reference to `A`.
            /// </summary>
            public class _InOptConst_A
            {
                public ConstBox_A? Opt;

                public _InOptConst_A() {}
                public _InOptConst_A(ConstBox_A value) {Opt = value;}
                public static implicit operator _InOptConst_A(ConstBox_A value) {return new(value);}
                public unsafe _InOptConst_A(ref readonly A value)
                {
                    fixed (A *value_ptr = &value)
                    {
                        Opt = new((ConstBox_A._Underlying *)value_ptr, is_owning: false);
                    }
                }
            }

            /// <summary>
            /// Generated from class `MR::MatchingLayout::B`.
            /// This is the const reference to the struct.
            /// </summary>
            public class ConstBox_B : MR.CS.Misc.Object<ConstBox_B>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                /// <summary>
                /// Get the underlying struct.
                /// </summary>
                public unsafe ref readonly B _Ref => ref *(B *)_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    MR.CS.Misc._Free((void *)_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~ConstBox_B() {Dispose(false);}

                public ref readonly short x => ref _Ref.x;

                public ref readonly MR.CS.MatchingLayout.A a => ref _Ref.a;

                public ref readonly byte y => ref _Ref.y;

                /// <summary>
                /// Make a copy of a struct. (Even though we initially pass `is_owning: false`, we then use the copy constructor to produce an owning instance.)
                /// </summary>
                public unsafe ConstBox_B(B other) : this(new ConstBox_B((_Underlying *)&other, is_owning: false)) {}
                /// <summary>
                /// Convert from a struct by copying it. Note that only `ConstBox_B` has this conversion, `Box_B` intentionally doesn&apos;t.
                /// </summary>
                public static implicit operator ConstBox_B(B other) {return new(other);}

                internal unsafe ConstBox_B(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Generated copy constructor.
                /// </summary>
                public unsafe ConstBox_B(ConstBox_B _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(136);
                    *(MR.CS.MatchingLayout.B *)_UnderlyingPtr = *(MR.CS.MatchingLayout.B *)_other._UnderlyingPtr;
                }

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe ConstBox_B() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(136);
                    *(MR.CS.MatchingLayout.B *)_UnderlyingPtr = __MR_MatchingLayout_B_DefaultConstruct();
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_B_DefaultConstruct", ExactSpelling = true)]
                extern static MR.CS.MatchingLayout.B __MR_MatchingLayout_B_DefaultConstruct();
            }

            /// <summary>
            /// Generated from class `MR::MatchingLayout::B`.
            /// This is the non-const reference to the struct.
            /// </summary>
            public class Box_B : ConstBox_B
            {
                /// <summary>
                /// Get the underlying struct.
                /// </summary>
                public unsafe new ref B _Ref => ref *(B *)_UnderlyingPtr;

                public new ref short x => ref _Ref.x;

                public new ref MR.CS.MatchingLayout.A a => ref _Ref.a;

                public new ref byte y => ref _Ref.y;

                /// <summary>
                /// Make a copy of a struct. (Even though we initially pass `is_owning: false`, we then use the copy constructor to produce an owning instance.)
                /// </summary>
                public unsafe Box_B(B other) : this(new ConstBox_B((_Underlying *)&other, is_owning: false)) {}

                internal unsafe Box_B(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Generated copy constructor.
                /// </summary>
                public unsafe Box_B(ConstBox_B _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(136);
                    *(MR.CS.MatchingLayout.B *)_UnderlyingPtr = *(MR.CS.MatchingLayout.B *)_other._UnderlyingPtr;
                }

                /// <summary>
                /// Generated copy assignment.
                /// </summary>
                public void Assign(ConstBox_B _other) {_Ref = _other._Ref;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Box_B() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(136);
                    *(MR.CS.MatchingLayout.B *)_UnderlyingPtr = __MR_MatchingLayout_B_DefaultConstruct();
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_B_DefaultConstruct", ExactSpelling = true)]
                extern static MR.CS.MatchingLayout.B __MR_MatchingLayout_B_DefaultConstruct();
            }

            /// <summary>
            /// Generated from class `MR::MatchingLayout::B`.
            /// This is the by-value version of the struct.
            /// </summary>
            [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
            public struct B
            {
                public short x;

                public MR.CS.MatchingLayout.A a;

                public byte y;

                /// <summary>
                /// Copy contents from a wrapper class to this struct.
                /// </summary>
                public static implicit operator B(ConstBox_B other) => other._Ref;

                /// <summary>
                /// Generated copy constructor.
                /// </summary>
                public B(B _other) {this = _other;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe B()
                {
                    this = __MR_MatchingLayout_B_DefaultConstruct();
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_B_DefaultConstruct", ExactSpelling = true)]
                extern static MR.CS.MatchingLayout.B __MR_MatchingLayout_B_DefaultConstruct();
            }

            /// <summary>
            /// This is used as a function parameter when passing `Box_B` by value with a default argument, since trying to use `?` instead seems to prevent us from taking its address.
            /// Usage:
            /// * Pass an instance of `Box_B`/`ConstBox_B` to copy it into the function.
            /// * Pass `null` to use the default argument
            /// </summary>
            public readonly ref struct _InOpt_B
            {
                public readonly bool HasValue;
                internal readonly B Object;
                public B Value{
                    get
                    {
                        System.Diagnostics.Trace.Assert(HasValue);
                        return Object;
                    }
                }

                public _InOpt_B() {HasValue = false;}
                public _InOpt_B(B new_value) {HasValue = true; Object = new_value;}
                public static implicit operator _InOpt_B(B new_value) {return new(new_value);}
                public _InOpt_B(ConstBox_B new_value) {HasValue = true; Object = new_value._Ref;}
                public static implicit operator _InOpt_B(ConstBox_B new_value) {return new(new_value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_B` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_B`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_B`/`ConstBox_B` directly.
            /// * Pass `new(ref ...)` to pass a reference to `B`.
            /// </summary>
            public class _InOptMut_B
            {
                public Box_B? Opt;

                public _InOptMut_B() {}
                public _InOptMut_B(Box_B value) {Opt = value;}
                public static implicit operator _InOptMut_B(Box_B value) {return new(value);}
                public unsafe _InOptMut_B(ref B value)
                {
                    fixed (B *value_ptr = &value)
                    {
                        Opt = new((ConstBox_B._Underlying *)value_ptr, is_owning: false);
                    }
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_B` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_B`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_B`/`ConstBox_B` to pass it to the function.
            /// * Pass `new(ref ...)` to pass a reference to `B`.
            /// </summary>
            public class _InOptConst_B
            {
                public ConstBox_B? Opt;

                public _InOptConst_B() {}
                public _InOptConst_B(ConstBox_B value) {Opt = value;}
                public static implicit operator _InOptConst_B(ConstBox_B value) {return new(value);}
                public unsafe _InOptConst_B(ref readonly B value)
                {
                    fixed (B *value_ptr = &value)
                    {
                        Opt = new((ConstBox_B._Underlying *)value_ptr, is_owning: false);
                    }
                }
            }

            // Private fields in an exposed struct are exposed the same way as the public ones.
            /// <summary>
            /// Generated from class `MR::MatchingLayout::C`.
            /// This is the const reference to the struct.
            /// </summary>
            public class ConstBox_C : MR.CS.Misc.Object<ConstBox_C>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                /// <summary>
                /// Get the underlying struct.
                /// </summary>
                public unsafe ref readonly C _Ref => ref *(C *)_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    MR.CS.Misc._Free((void *)_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~ConstBox_C() {Dispose(false);}

                public ref readonly int x => ref _Ref.x;

                // second
                public ref readonly float y => ref _Ref.y;

                /// <summary>
                /// Make a copy of a struct. (Even though we initially pass `is_owning: false`, we then use the copy constructor to produce an owning instance.)
                /// </summary>
                public unsafe ConstBox_C(C other) : this(new ConstBox_C((_Underlying *)&other, is_owning: false)) {}
                /// <summary>
                /// Convert from a struct by copying it. Note that only `ConstBox_C` has this conversion, `Box_C` intentionally doesn&apos;t.
                /// </summary>
                public static implicit operator ConstBox_C(C other) {return new(other);}

                internal unsafe ConstBox_C(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Generated copy constructor.
                /// </summary>
                public unsafe ConstBox_C(ConstBox_C _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(8);
                    *(MR.CS.MatchingLayout.C *)_UnderlyingPtr = *(MR.CS.MatchingLayout.C *)_other._UnderlyingPtr;
                }

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe ConstBox_C() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(8);
                    *(MR.CS.MatchingLayout.C *)_UnderlyingPtr = __MR_MatchingLayout_C_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::MatchingLayout::C::C`.
                /// </summary>
                public unsafe ConstBox_C(int new_x, float new_y) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(8);
                    *(MR.CS.MatchingLayout.C *)_UnderlyingPtr = __MR_MatchingLayout_C_Construct(new_x, new_y);
                }

                /// <summary>
                /// Generated from method `MR::MatchingLayout::C::get_x`.
                /// </summary>
                public unsafe int getX()
                {
                    return __MR_MatchingLayout_C_get_x(_UnderlyingPtr);
                }

                /// <summary>
                /// Generated from method `MR::MatchingLayout::C::get_y`.
                /// </summary>
                public unsafe float getY()
                {
                    return __MR_MatchingLayout_C_get_y(_UnderlyingPtr);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_Construct", ExactSpelling = true)]
                extern static MR.CS.MatchingLayout.C __MR_MatchingLayout_C_Construct(int new_x, float new_y);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_DefaultConstruct", ExactSpelling = true)]
                extern static MR.CS.MatchingLayout.C __MR_MatchingLayout_C_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_get_x", ExactSpelling = true)]
                extern static unsafe int __MR_MatchingLayout_C_get_x(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_get_y", ExactSpelling = true)]
                extern static unsafe float __MR_MatchingLayout_C_get_y(_Underlying *_this);
            }

            // Private fields in an exposed struct are exposed the same way as the public ones.
            /// <summary>
            /// Generated from class `MR::MatchingLayout::C`.
            /// This is the non-const reference to the struct.
            /// </summary>
            public class Box_C : ConstBox_C
            {
                /// <summary>
                /// Get the underlying struct.
                /// </summary>
                public unsafe new ref C _Ref => ref *(C *)_UnderlyingPtr;

                public new ref int x => ref _Ref.x;

                // second
                public new ref float y => ref _Ref.y;

                /// <summary>
                /// Make a copy of a struct. (Even though we initially pass `is_owning: false`, we then use the copy constructor to produce an owning instance.)
                /// </summary>
                public unsafe Box_C(C other) : this(new ConstBox_C((_Underlying *)&other, is_owning: false)) {}

                internal unsafe Box_C(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Generated copy constructor.
                /// </summary>
                public unsafe Box_C(ConstBox_C _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(8);
                    *(MR.CS.MatchingLayout.C *)_UnderlyingPtr = *(MR.CS.MatchingLayout.C *)_other._UnderlyingPtr;
                }

                /// <summary>
                /// Generated copy assignment.
                /// </summary>
                public void Assign(ConstBox_C _other) {_Ref = _other._Ref;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Box_C() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(8);
                    *(MR.CS.MatchingLayout.C *)_UnderlyingPtr = __MR_MatchingLayout_C_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::MatchingLayout::C::C`.
                /// </summary>
                public unsafe Box_C(int new_x, float new_y) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = (_Underlying *)MR.CS.Misc._Alloc(8);
                    *(MR.CS.MatchingLayout.C *)_UnderlyingPtr = __MR_MatchingLayout_C_Construct(new_x, new_y);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_Construct", ExactSpelling = true)]
                extern static MR.CS.MatchingLayout.C __MR_MatchingLayout_C_Construct(int new_x, float new_y);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_DefaultConstruct", ExactSpelling = true)]
                extern static MR.CS.MatchingLayout.C __MR_MatchingLayout_C_DefaultConstruct();
            }

            // Private fields in an exposed struct are exposed the same way as the public ones.
            /// <summary>
            /// Generated from class `MR::MatchingLayout::C`.
            /// This is the by-value version of the struct.
            /// </summary>
            [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
            public struct C
            {
                public int x;

                // second
                public float y;

                /// <summary>
                /// Copy contents from a wrapper class to this struct.
                /// </summary>
                public static implicit operator C(ConstBox_C other) => other._Ref;

                /// <summary>
                /// Generated copy constructor.
                /// </summary>
                public C(C _other) {this = _other;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe C()
                {
                    this = __MR_MatchingLayout_C_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::MatchingLayout::C::C`.
                /// </summary>
                public unsafe C(int new_x, float new_y)
                {
                    this = __MR_MatchingLayout_C_Construct(new_x, new_y);
                }

                /// <summary>
                /// Generated from method `MR::MatchingLayout::C::get_x`.
                /// </summary>
                public readonly unsafe int getX()
                {
                    fixed (MR.CS.MatchingLayout.C *__ptr__this = &this)
                    {
                        return __MR_MatchingLayout_C_get_x(__ptr__this);
                    }
                }

                /// <summary>
                /// Generated from method `MR::MatchingLayout::C::get_y`.
                /// </summary>
                public readonly unsafe float getY()
                {
                    fixed (MR.CS.MatchingLayout.C *__ptr__this = &this)
                    {
                        return __MR_MatchingLayout_C_get_y(__ptr__this);
                    }
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_Construct", ExactSpelling = true)]
                extern static MR.CS.MatchingLayout.C __MR_MatchingLayout_C_Construct(int new_x, float new_y);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_DefaultConstruct", ExactSpelling = true)]
                extern static MR.CS.MatchingLayout.C __MR_MatchingLayout_C_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_get_x", ExactSpelling = true)]
                extern static unsafe int __MR_MatchingLayout_C_get_x(MR.CS.MatchingLayout.C *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_C_get_y", ExactSpelling = true)]
                extern static unsafe float __MR_MatchingLayout_C_get_y(MR.CS.MatchingLayout.C *_this);
            }

            /// <summary>
            /// This is used as a function parameter when passing `Box_C` by value with a default argument, since trying to use `?` instead seems to prevent us from taking its address.
            /// Usage:
            /// * Pass an instance of `Box_C`/`ConstBox_C` to copy it into the function.
            /// * Pass `null` to use the default argument
            /// </summary>
            public readonly ref struct _InOpt_C
            {
                public readonly bool HasValue;
                internal readonly C Object;
                public C Value{
                    get
                    {
                        System.Diagnostics.Trace.Assert(HasValue);
                        return Object;
                    }
                }

                public _InOpt_C() {HasValue = false;}
                public _InOpt_C(C new_value) {HasValue = true; Object = new_value;}
                public static implicit operator _InOpt_C(C new_value) {return new(new_value);}
                public _InOpt_C(ConstBox_C new_value) {HasValue = true; Object = new_value._Ref;}
                public static implicit operator _InOpt_C(ConstBox_C new_value) {return new(new_value);}
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_C` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_C`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_C`/`ConstBox_C` directly.
            /// * Pass `new(ref ...)` to pass a reference to `C`.
            /// </summary>
            public class _InOptMut_C
            {
                public Box_C? Opt;

                public _InOptMut_C() {}
                public _InOptMut_C(Box_C value) {Opt = value;}
                public static implicit operator _InOptMut_C(Box_C value) {return new(value);}
                public unsafe _InOptMut_C(ref C value)
                {
                    fixed (C *value_ptr = &value)
                    {
                        Opt = new((ConstBox_C._Underlying *)value_ptr, is_owning: false);
                    }
                }
            }

            /// <summary>
            /// This is used for optional parameters of class `Box_C` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_C`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `Box_C`/`ConstBox_C` to pass it to the function.
            /// * Pass `new(ref ...)` to pass a reference to `C`.
            /// </summary>
            public class _InOptConst_C
            {
                public ConstBox_C? Opt;

                public _InOptConst_C() {}
                public _InOptConst_C(ConstBox_C value) {Opt = value;}
                public static implicit operator _InOptConst_C(ConstBox_C value) {return new(value);}
                public unsafe _InOptConst_C(ref readonly C value)
                {
                    fixed (C *value_ptr = &value)
                    {
                        Opt = new((ConstBox_C._Underlying *)value_ptr, is_owning: false);
                    }
                }
            }

            // Same, but not exposed. Here the private field gets no accessors.
            /// <summary>
            /// Generated from class `MR::MatchingLayout::D`.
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
                    __MR_MatchingLayout_D_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_D() {Dispose(false);}

                internal unsafe Const_D(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe Const_D() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_MatchingLayout_D_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::MatchingLayout::D::D`.
                /// </summary>
                public unsafe Const_D(MR.CS.MatchingLayout.Const_D _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_MatchingLayout_D_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::MatchingLayout::D::D`.
                /// </summary>
                public Const_D(D _other) : this((Const_D)_other) {}

                /// <summary>
                /// Generated from method `MR::MatchingLayout::D::get_x`.
                /// </summary>
                public unsafe int getX()
                {
                    return __MR_MatchingLayout_D_get_x(_UnderlyingPtr);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_D_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.MatchingLayout.D._Underlying *__MR_MatchingLayout_D_ConstructFromAnother(MR.CS.MatchingLayout.D._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_D_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.MatchingLayout.D._Underlying *__MR_MatchingLayout_D_DefaultConstruct();

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_D_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_MatchingLayout_D_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_D_get_x", ExactSpelling = true)]
                extern static unsafe int __MR_MatchingLayout_D_get_x(_Underlying *_this);
            }

            // Same, but not exposed. Here the private field gets no accessors.
            /// <summary>
            /// Generated from class `MR::MatchingLayout::D`.
            /// This is the non-const half of the class.
            /// </summary>
            public class D : Const_D
            {
                internal unsafe D(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// <summary>
                /// Constructs an empty (default-constructed) instance.
                /// </summary>
                public unsafe D() : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_MatchingLayout_D_DefaultConstruct();
                }

                /// <summary>
                /// Generated from constructor `MR::MatchingLayout::D::D`.
                /// </summary>
                public unsafe D(MR.CS.MatchingLayout.Const_D _other) : this(null, is_owning: true)
                {
                    _UnderlyingPtr = __MR_MatchingLayout_D_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                }

                /// <summary>
                /// Generated from constructor `MR::MatchingLayout::D::D`.
                /// </summary>
                public D(D _other) : this((Const_D)_other) {}

                /// <summary>
                /// Generated from method `MR::MatchingLayout::D::operator=`.
                /// </summary>
                public unsafe MR.CS.MatchingLayout.D assign(MR.CS.MatchingLayout.Const_D _other)
                {
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    return new(__MR_MatchingLayout_D_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr), is_owning: false);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_D_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.MatchingLayout.D._Underlying *__MR_MatchingLayout_D_AssignFromAnother(_Underlying *_this, MR.CS.MatchingLayout.D._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_D_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.MatchingLayout.D._Underlying *__MR_MatchingLayout_D_ConstructFromAnother(MR.CS.MatchingLayout.D._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_D_DefaultConstruct", ExactSpelling = true)]
                extern static unsafe MR.CS.MatchingLayout.D._Underlying *__MR_MatchingLayout_D_DefaultConstruct();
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
            /// Generated from function `MR::MatchingLayout::foo`.
            /// </summary>
            public static MR.CS.MatchingLayout.B foo()
            {
                return __MR_MatchingLayout_foo();
            }

            /// <summary>
            /// Generated from function `MR::MatchingLayout::bar`.
            /// </summary>
            public static void bar(MR.CS.MatchingLayout.B _1)
            {
                __MR_MatchingLayout_bar(_1);
            }

            /// <summary>
            /// Generated from function `MR::MatchingLayout::qux`.
            /// </summary>
            public static MR.CS.MatchingLayout.C qux(MR.CS.MatchingLayout.C _1)
            {
                return __MR_MatchingLayout_qux(_1);
            }

            /// <summary>
            /// Generated from function `MR::MatchingLayout::quux`.
            /// </summary>
            public static unsafe MR.CS.MatchingLayout.D quux(MR.CS.MatchingLayout.Const_D _1)
            {
                return new(__MR_MatchingLayout_quux(_1._UnderlyingPtr), is_owning: true);
            }

            /// <summary>
            /// Generated from function `MR::MatchingLayout::baz`.
            /// Parameter `_1` defaults to `MR::MatchingLayout::B{}`.
            /// </summary>
            public static unsafe void baz(MR.CS.MatchingLayout._InOpt_B _1 = default)
            {
                __MR_MatchingLayout_baz(_1.HasValue ? &_1.Object : null);
            }

            /// <summary>
            /// Generated from function `MR::MatchingLayout::bleh`.
            /// </summary>
            public static unsafe MR.CS.Misc.Ref<MR.CS.MatchingLayout.B>? bleh(MR.CS.Misc.InOut<MR.CS.MatchingLayout.B>? _1)
            {
                MR.CS.MatchingLayout.B __value__1 = _1 is not null ? _1.Value : default(MR.CS.MatchingLayout.B);
                var __c_ret = __MR_MatchingLayout_bleh(_1 is not null ? &__value__1 : null);
                if (_1 is not null) _1.Value = __value__1;
                return __c_ret is not null ? new MR.CS.Misc.Ref<MR.CS.MatchingLayout.B>(__c_ret) : null;
            }

            // DllImport:

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_bar", ExactSpelling = true)]
            extern static void __MR_MatchingLayout_bar(MR.CS.MatchingLayout.B _1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_baz", ExactSpelling = true)]
            extern static unsafe void __MR_MatchingLayout_baz(MR.CS.MatchingLayout.B *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_bleh", ExactSpelling = true)]
            extern static unsafe MR.CS.MatchingLayout.B *__MR_MatchingLayout_bleh(MR.CS.MatchingLayout.B *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_foo", ExactSpelling = true)]
            extern static MR.CS.MatchingLayout.B __MR_MatchingLayout_foo();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_quux", ExactSpelling = true)]
            extern static unsafe MR.CS.MatchingLayout.D._Underlying *__MR_MatchingLayout_quux(MR.CS.MatchingLayout.D._Underlying *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_MatchingLayout_qux", ExactSpelling = true)]
            extern static MR.CS.MatchingLayout.C __MR_MatchingLayout_qux(MR.CS.MatchingLayout.C _1);
        }
    }
}
