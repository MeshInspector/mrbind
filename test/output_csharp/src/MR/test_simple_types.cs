public static partial class MR
{
    public static partial class CS
    {
        public static partial class TestSimpleTypes
        {
            public enum E : int
            {
                E1 = 0,
            }

            // This enum has a custom underlying type.
            public enum E2 : short
            {
                E1 = 0,
            }

            // This enum has no constants.
            public enum E3 : int
            {
            }

            // This has multiple words in the underlying type. This has caused a bug at one point...
            public enum E4 : uint
            {
            }

            // This will use a custom typedef for the underlying type, if that's enabled!
            public enum E5 : long
            {
            }

            // Class templates.
            /// Generated from class `MR::TestSimpleTypes::ClassTemplate<unsigned long>`.
            /// This is the const half of the class.
            public class Const_ClassTemplate_UnsignedLong : MR.CS.Misc.Object<Const_ClassTemplate_UnsignedLong>, System.IDisposable
            {
                internal struct _Underlying {} // Represents the underlying C++ type.

                internal unsafe _Underlying *_UnderlyingPtr;

                protected virtual unsafe void Dispose(bool disposing)
                {
                    if (_UnderlyingPtr is null || !_IsOwningVal)
                        return;
                    __MR_TestSimpleTypes_ClassTemplate_unsigned_long_Destroy(_UnderlyingPtr);
                    _UnderlyingPtr = null;
                }
                public virtual void Dispose() {Dispose(true); GC.SuppressFinalize(this);}
                ~Const_ClassTemplate_UnsignedLong() {Dispose(false);}

                public static unsafe ref ulong Var_UnsignedLong
                {
                    get
                    {
                        MR.CS.Misc._Exceptions.Prepare();
                        var __c_ret = __MR_TestSimpleTypes_ClassTemplate_unsigned_long_GetMutable_var_unsigned_long();
                        MR.CS.Misc._Exceptions.ThrowIfNeeded();
                        return ref *__c_ret;
                    }
                }

                internal unsafe Const_ClassTemplate_UnsignedLong(_Underlying *ptr, bool is_owning) : base(is_owning) {_UnderlyingPtr = ptr;}

                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public unsafe Const_ClassTemplate_UnsignedLong(MR.CS.TestSimpleTypes.Const_ClassTemplate_UnsignedLong _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_TestSimpleTypes_ClassTemplate_unsigned_long_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public Const_ClassTemplate_UnsignedLong(ClassTemplate_UnsignedLong _other) : this((Const_ClassTemplate_UnsignedLong)_other) {}

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public unsafe Const_ClassTemplate_UnsignedLong(ulong _1) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_unsigned_long(_1);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public static unsafe implicit operator Const_ClassTemplate_UnsignedLong(ulong _1) {return new(_1);}

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public unsafe Const_ClassTemplate_UnsignedLong(int _1) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_int(_1);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public static unsafe implicit operator Const_ClassTemplate_UnsignedLong(int _1) {return new(_1);}

                // Enums.
                public enum Enum : int
                {
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *__MR_TestSimpleTypes_ClassTemplate_unsigned_long_ConstructFromAnother(MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_int", ExactSpelling = true)]
                extern static unsafe MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *__MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_int(int _1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_unsigned_long", ExactSpelling = true)]
                extern static unsafe MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *__MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_unsigned_long(ulong _1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_Destroy", ExactSpelling = true)]
                extern static unsafe void __MR_TestSimpleTypes_ClassTemplate_unsigned_long_Destroy(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_GetMutable_var_unsigned_long", ExactSpelling = true)]
                extern static unsafe ulong *__MR_TestSimpleTypes_ClassTemplate_unsigned_long_GetMutable_var_unsigned_long();
            }

            // Class templates.
            /// Generated from class `MR::TestSimpleTypes::ClassTemplate<unsigned long>`.
            /// This is the non-const half of the class.
            public class ClassTemplate_UnsignedLong : Const_ClassTemplate_UnsignedLong
            {
                internal unsafe ClassTemplate_UnsignedLong(_Underlying *ptr, bool is_owning) : base(ptr, is_owning) {}

                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public unsafe ClassTemplate_UnsignedLong(MR.CS.TestSimpleTypes.Const_ClassTemplate_UnsignedLong _other) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_TestSimpleTypes_ClassTemplate_unsigned_long_ConstructFromAnother(_other._UnderlyingPtr);
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public ClassTemplate_UnsignedLong(ClassTemplate_UnsignedLong _other) : this((Const_ClassTemplate_UnsignedLong)_other) {}

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public unsafe ClassTemplate_UnsignedLong(ulong _1) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_unsigned_long(_1);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public static unsafe implicit operator ClassTemplate_UnsignedLong(ulong _1) {return new(_1);}

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public unsafe ClassTemplate_UnsignedLong(int _1) : this(null, is_owning: true)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    _UnderlyingPtr = __MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_int(_1);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                }

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public static unsafe implicit operator ClassTemplate_UnsignedLong(int _1) {return new(_1);}

                /// Generated from method `MR::TestSimpleTypes::ClassTemplate<unsigned long>::operator=`.
                public unsafe MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong Assign(MR.CS.TestSimpleTypes.Const_ClassTemplate_UnsignedLong _other)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    var __c_ret = __MR_TestSimpleTypes_ClassTemplate_unsigned_long_AssignFromAnother(_UnderlyingPtr, _other._UnderlyingPtr);
                    _DiscardKeepAlive();
                    _KeepAlive(_other);
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    return new(__c_ret, is_owning: false);
                }

                // Methods.
                /// Generated from method `MR::TestSimpleTypes::ClassTemplate<unsigned long>::foo<unsigned long>`.
                public unsafe void Foo_UnsignedLong()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_TestSimpleTypes_ClassTemplate_unsigned_long_foo_unsigned_long(_UnderlyingPtr);
                }

                // Methods.
                /// Generated from method `MR::TestSimpleTypes::ClassTemplate<unsigned long>::foo<int>`.
                public unsafe void Foo_Int()
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_TestSimpleTypes_ClassTemplate_unsigned_long_foo_int(_UnderlyingPtr);
                }

                // DllImport:

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_AssignFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *__MR_TestSimpleTypes_ClassTemplate_unsigned_long_AssignFromAnother(_Underlying *_this, MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_ConstructFromAnother", ExactSpelling = true)]
                extern static unsafe MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *__MR_TestSimpleTypes_ClassTemplate_unsigned_long_ConstructFromAnother(MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *_other);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_int", ExactSpelling = true)]
                extern static unsafe MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *__MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_int(int _1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_unsigned_long", ExactSpelling = true)]
                extern static unsafe MR.CS.TestSimpleTypes.ClassTemplate_UnsignedLong._Underlying *__MR_TestSimpleTypes_ClassTemplate_unsigned_long_Construct_unsigned_long(ulong _1);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_foo_int", ExactSpelling = true)]
                extern static unsafe void __MR_TestSimpleTypes_ClassTemplate_unsigned_long_foo_int(_Underlying *_this);

                [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_ClassTemplate_unsigned_long_foo_unsigned_long", ExactSpelling = true)]
                extern static unsafe void __MR_TestSimpleTypes_ClassTemplate_unsigned_long_foo_unsigned_long(_Underlying *_this);
            }

            /// This is used for optional parameters of class `ClassTemplate_UnsignedLong` with default arguments.
            /// This is only used mutable parameters. For const ones we have `_InOptConst_ClassTemplate_UnsignedLong`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `ClassTemplate_UnsignedLong`/`Const_ClassTemplate_UnsignedLong` directly.
            public class _InOptMut_ClassTemplate_UnsignedLong
            {
                public ClassTemplate_UnsignedLong? Opt;

                public _InOptMut_ClassTemplate_UnsignedLong() {}
                public _InOptMut_ClassTemplate_UnsignedLong(ClassTemplate_UnsignedLong value) {Opt = value;}
                public static implicit operator _InOptMut_ClassTemplate_UnsignedLong(ClassTemplate_UnsignedLong value) {return new(value);}
            }

            /// This is used for optional parameters of class `ClassTemplate_UnsignedLong` with default arguments.
            /// This is only used const parameters. For non-const ones we have `_InOptMut_ClassTemplate_UnsignedLong`.
            /// Usage:
            /// * Pass `null` to use the default argument.
            /// * Pass `new()` to pass no object.
            /// * Pass an instance of `ClassTemplate_UnsignedLong`/`Const_ClassTemplate_UnsignedLong` to pass it to the function.
            public class _InOptConst_ClassTemplate_UnsignedLong
            {
                public Const_ClassTemplate_UnsignedLong? Opt;

                public _InOptConst_ClassTemplate_UnsignedLong() {}
                public _InOptConst_ClassTemplate_UnsignedLong(Const_ClassTemplate_UnsignedLong value) {Opt = value;}
                public static implicit operator _InOptConst_ClassTemplate_UnsignedLong(Const_ClassTemplate_UnsignedLong value) {return new(value);}

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public static unsafe implicit operator _InOptConst_ClassTemplate_UnsignedLong(ulong _1) {return new Const_ClassTemplate_UnsignedLong(_1);}

                // Constructors.
                /// Generated from constructor `MR::TestSimpleTypes::ClassTemplate<unsigned long>::ClassTemplate`.
                public static unsafe implicit operator _InOptConst_ClassTemplate_UnsignedLong(int _1) {return new Const_ClassTemplate_UnsignedLong(_1);}
            }

            /// Generated from function `MR::TestSimpleTypes::GetInt`.
            public static int GetInt()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetInt();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::SetInt`.
            public static void SetInt(int _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetInt(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::SetIntDef`.
            /// Parameter `_1` defaults to `42`.
            public static unsafe void SetIntDef(int? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                int __deref__1 = _1.GetValueOrDefault();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetIntDef(_1.HasValue ? &__deref__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::GetIntPtr`.
            public static unsafe MR.CS.Misc.Ref<int>? GetIntPtr()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetIntPtr();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret is not null ? new MR.CS.Misc.Ref<int>(__c_ret) : null;
            }

            /// Generated from function `MR::TestSimpleTypes::SetIntPtr`.
            public static unsafe void SetIntPtr(MR.CS.Misc.InOut<int>? _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                int __value__1 = _1 is not null ? _1.Value : default(int);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetIntPtr(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::SetIntPtrDef`.
            /// Parameter `_1` defaults to `&MR::TestSimpleTypes::global_int`.
            public static unsafe void SetIntPtrDef(MR.CS.Misc._InOutOpt<int>? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                int __value__1 = _1 is not null && _1.Opt is not null ? _1.Opt.Value : default(int);
                int *__valueptr__1 = _1 is not null && _1.Opt is not null ? &__value__1 : null;
                if (_1 is not null && _1.Opt is not null) _1.Opt.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetIntPtrDef(_1 is not null ? &__valueptr__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::SetIntPtrDefNull`.
            public static unsafe void SetIntPtrDefNull(MR.CS.Misc.InOut<int>? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                int __value__1 = _1 is not null ? _1.Value : default(int);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetIntPtrDefNull(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::GetIntRef`.
            public static unsafe ref int GetIntRef()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetIntRef();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return ref *__c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::SetIntRef`.
            public static unsafe void SetIntRef(ref int _1)
            {
                fixed (int *__ptr__1 = &_1)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_TestSimpleTypes_SetIntRef(__ptr__1);
                }
            }

            /// Generated from function `MR::TestSimpleTypes::SetIntRefDef`.
            /// Parameter `_1` defaults to `MR::TestSimpleTypes::global_int`.
            public static unsafe void SetIntRefDef(MR.CS.Misc.InOut<int>? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                int __value__1 = _1 is not null ? _1.Value : default(int);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetIntRefDef(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::GetVoidPtr`.
            /// Returns a mutable pointer.
            public static unsafe void *GetVoidPtr()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetVoidPtr();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::SetVoidPtr`.
            /// Parameter `_1` is a mutable pointer.
            public static unsafe void SetVoidPtr(void *_1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetVoidPtr(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::SetVoidPtrDef`.
            /// Parameter `_1` defaults to `&MR::TestSimpleTypes::global_int`.
            /// Parameter `_1` is a mutable pointer.
            public static unsafe void SetVoidPtrDef(void **_1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetVoidPtrDef(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::SetVoidPtrDefNull`.
            /// Parameter `_1` is a mutable pointer.
            public static unsafe void SetVoidPtrDefNull(void *_1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetVoidPtrDefNull(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::GetConstVoidPtr`.
            /// Returns a read-only pointer.
            public static unsafe void *GetConstVoidPtr()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetConstVoidPtr();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::SetConstVoidPtr`.
            /// Parameter `_1` is a read-only pointer.
            public static unsafe void SetConstVoidPtr(void *_1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetConstVoidPtr(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::SetConstVoidPtrDef`.
            /// Parameter `_1` defaults to `&MR::TestSimpleTypes::global_int`.
            /// Parameter `_1` is a read-only pointer.
            public static unsafe void SetConstVoidPtrDef(void **_1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetConstVoidPtrDef(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::SetConstVoidPtrDefNull`.
            /// Parameter `_1` is a read-only pointer.
            public static unsafe void SetConstVoidPtrDefNull(void *_1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetConstVoidPtrDefNull(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::GetVoidPtrPtr`.
            public static unsafe void **GetVoidPtrPtr()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetVoidPtrPtr();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::SetVoidPtrPtr`.
            public static unsafe void SetVoidPtrPtr(void **_1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetVoidPtrPtr(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::SetVoidPtrPtrDef`.
            /// Parameter `_1` defaults to `&MR::TestSimpleTypes::global_void_ptr`.
            public static unsafe void SetVoidPtrPtrDef(void ***_1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetVoidPtrPtrDef(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::SetVoidPtrPtrDefNull`.
            public static unsafe void SetVoidPtrPtrDefNull(void **_1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetVoidPtrPtrDefNull(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::GetEnum`.
            public static int GetEnum()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetEnum();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnum`.
            public static void SetEnum(MR.CS.TestSimpleTypes.E _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnum(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnumDef`.
            /// Parameter `_1` defaults to `MR::TestSimpleTypes::E::e1`.
            public static unsafe void SetEnumDef(MR.CS.TestSimpleTypes.E? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E __deref__1 = _1.GetValueOrDefault();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnumDef(_1.HasValue ? &__deref__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::GetEnumPtr`.
            public static unsafe MR.CS.Misc.Ref<MR.CS.TestSimpleTypes.E>? GetEnumPtr()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetEnumPtr();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret is not null ? new MR.CS.Misc.Ref<MR.CS.TestSimpleTypes.E>(__c_ret) : null;
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnumPtr`.
            public static unsafe void SetEnumPtr(MR.CS.Misc.InOut<MR.CS.TestSimpleTypes.E>? _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E __value__1 = _1 is not null ? _1.Value : default(MR.CS.TestSimpleTypes.E);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnumPtr(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnumPtrDef`.
            /// Parameter `_1` defaults to `&MR::TestSimpleTypes::global_enum`.
            public static unsafe void SetEnumPtrDef(MR.CS.Misc._InOutOpt<MR.CS.TestSimpleTypes.E>? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E __value__1 = _1 is not null && _1.Opt is not null ? _1.Opt.Value : default(MR.CS.TestSimpleTypes.E);
                MR.CS.TestSimpleTypes.E *__valueptr__1 = _1 is not null && _1.Opt is not null ? &__value__1 : null;
                if (_1 is not null && _1.Opt is not null) _1.Opt.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnumPtrDef(_1 is not null ? &__valueptr__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnumPtrDefNull`.
            public static unsafe void SetEnumPtrDefNull(MR.CS.Misc.InOut<MR.CS.TestSimpleTypes.E>? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E __value__1 = _1 is not null ? _1.Value : default(MR.CS.TestSimpleTypes.E);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnumPtrDefNull(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::GetEnumRef`.
            public static unsafe ref MR.CS.TestSimpleTypes.E GetEnumRef()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetEnumRef();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return ref *__c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnumRef`.
            public static unsafe void SetEnumRef(ref MR.CS.TestSimpleTypes.E _1)
            {
                fixed (MR.CS.TestSimpleTypes.E *__ptr__1 = &_1)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_TestSimpleTypes_SetEnumRef(__ptr__1);
                }
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnumRefDef`.
            /// Parameter `_1` defaults to `MR::TestSimpleTypes::global_enum`.
            public static unsafe void SetEnumRefDef(MR.CS.Misc.InOut<MR.CS.TestSimpleTypes.E>? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E __value__1 = _1 is not null ? _1.Value : default(MR.CS.TestSimpleTypes.E);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnumRefDef(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::GetEnum2`.
            public static int GetEnum2()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetEnum2();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnum2`.
            public static void SetEnum2(MR.CS.TestSimpleTypes.E2 _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnum2(_1);
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnum2Def`.
            /// Parameter `_1` defaults to `MR::TestSimpleTypes::E2::e1`.
            public static unsafe void SetEnum2Def(MR.CS.TestSimpleTypes.E2? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E2 __deref__1 = _1.GetValueOrDefault();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnum2Def(_1.HasValue ? &__deref__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::GetEnum2Ptr`.
            public static unsafe MR.CS.Misc.Ref<MR.CS.TestSimpleTypes.E2>? GetEnum2Ptr()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetEnum2Ptr();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret is not null ? new MR.CS.Misc.Ref<MR.CS.TestSimpleTypes.E2>(__c_ret) : null;
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnum2Ptr`.
            public static unsafe void SetEnum2Ptr(MR.CS.Misc.InOut<MR.CS.TestSimpleTypes.E2>? _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E2 __value__1 = _1 is not null ? _1.Value : default(MR.CS.TestSimpleTypes.E2);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnum2Ptr(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnum2PtrDef`.
            /// Parameter `_1` defaults to `&MR::TestSimpleTypes::global_enum2`.
            public static unsafe void SetEnum2PtrDef(MR.CS.Misc._InOutOpt<MR.CS.TestSimpleTypes.E2>? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E2 __value__1 = _1 is not null && _1.Opt is not null ? _1.Opt.Value : default(MR.CS.TestSimpleTypes.E2);
                MR.CS.TestSimpleTypes.E2 *__valueptr__1 = _1 is not null && _1.Opt is not null ? &__value__1 : null;
                if (_1 is not null && _1.Opt is not null) _1.Opt.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnum2PtrDef(_1 is not null ? &__valueptr__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnum2PtrDefNull`.
            public static unsafe void SetEnum2PtrDefNull(MR.CS.Misc.InOut<MR.CS.TestSimpleTypes.E2>? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E2 __value__1 = _1 is not null ? _1.Value : default(MR.CS.TestSimpleTypes.E2);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnum2PtrDefNull(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::GetEnum2Ref`.
            public static unsafe ref MR.CS.TestSimpleTypes.E2 GetEnum2Ref()
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_GetEnum2Ref();
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return ref *__c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnum2Ref`.
            public static unsafe void SetEnum2Ref(ref MR.CS.TestSimpleTypes.E2 _1)
            {
                fixed (MR.CS.TestSimpleTypes.E2 *__ptr__1 = &_1)
                {
                    MR.CS.Misc._Exceptions.Prepare();
                    MR.CS.Misc._Exceptions.ThrowIfNeeded();
                    __MR_TestSimpleTypes_SetEnum2Ref(__ptr__1);
                }
            }

            /// Generated from function `MR::TestSimpleTypes::SetEnum2RefDef`.
            /// Parameter `_1` defaults to `MR::TestSimpleTypes::global_enum2`.
            public static unsafe void SetEnum2RefDef(MR.CS.Misc.InOut<MR.CS.TestSimpleTypes.E2>? _1 = null)
            {
                MR.CS.Misc._Exceptions.Prepare();
                MR.CS.TestSimpleTypes.E2 __value__1 = _1 is not null ? _1.Value : default(MR.CS.TestSimpleTypes.E2);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_SetEnum2RefDef(_1 is not null ? &__value__1 : null);
            }

            // Test all kinds of `char`.
            /// Generated from function `MR::TestSimpleTypes::CheckCharMaybeUnsigned`.
            public static unsafe void CheckCharMaybeUnsigned(MR.CS.Misc.InOut<byte>? _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                byte __value__1 = _1 is not null ? _1.Value : default(byte);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_CheckCharMaybeUnsigned(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::CheckChar`.
            public static unsafe void CheckChar(MR.CS.Misc.InOut<byte>? _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                byte __value__1 = _1 is not null ? _1.Value : default(byte);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_CheckChar_unsigned_char_ptr(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::CheckChar`.
            public static unsafe void CheckChar(MR.CS.Misc.InOut<sbyte>? _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                sbyte __value__1 = _1 is not null ? _1.Value : default(sbyte);
                if (_1 is not null) _1.Value = __value__1;
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                __MR_TestSimpleTypes_CheckChar_signed_char_ptr(_1 is not null ? &__value__1 : null);
            }

            /// Generated from function `MR::TestSimpleTypes::LongLong`.
            public static long LongLong(long x)
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_LongLong(x);
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::blah`.
            public static ulong Blah(ulong x)
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_blah_unsigned_long(x);
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            /// Generated from function `MR::TestSimpleTypes::blah`.
            public static long Blah(long x)
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_blah_long(x);
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            // Function templates.
            /// Generated from function `MR::TestSimpleTypes::FuncTemplate<unsigned long>`.
            public static ulong FuncTemplate(ulong _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_FuncTemplate_unsigned_long(_1);
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            // Function templates.
            /// Generated from function `MR::TestSimpleTypes::FuncTemplate<int>`.
            public static int FuncTemplate(int _1)
            {
                MR.CS.Misc._Exceptions.Prepare();
                var __c_ret = __MR_TestSimpleTypes_FuncTemplate_int(_1);
                MR.CS.Misc._Exceptions.ThrowIfNeeded();
                return __c_ret;
            }

            // DllImport:

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_CheckCharMaybeUnsigned", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_CheckCharMaybeUnsigned(byte *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_CheckChar_signed_char_ptr", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_CheckChar_signed_char_ptr(sbyte *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_CheckChar_unsigned_char_ptr", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_CheckChar_unsigned_char_ptr(byte *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_FuncTemplate_int", ExactSpelling = true)]
            extern static int __MR_TestSimpleTypes_FuncTemplate_int(int _1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_FuncTemplate_unsigned_long", ExactSpelling = true)]
            extern static ulong __MR_TestSimpleTypes_FuncTemplate_unsigned_long(ulong _1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetConstVoidPtr", ExactSpelling = true)]
            extern static unsafe void *__MR_TestSimpleTypes_GetConstVoidPtr();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetEnum", ExactSpelling = true)]
            extern static int __MR_TestSimpleTypes_GetEnum();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetEnum2", ExactSpelling = true)]
            extern static int __MR_TestSimpleTypes_GetEnum2();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetEnum2Ptr", ExactSpelling = true)]
            extern static unsafe MR.CS.TestSimpleTypes.E2 *__MR_TestSimpleTypes_GetEnum2Ptr();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetEnum2Ref", ExactSpelling = true)]
            extern static unsafe MR.CS.TestSimpleTypes.E2 *__MR_TestSimpleTypes_GetEnum2Ref();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetEnumPtr", ExactSpelling = true)]
            extern static unsafe MR.CS.TestSimpleTypes.E *__MR_TestSimpleTypes_GetEnumPtr();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetEnumRef", ExactSpelling = true)]
            extern static unsafe MR.CS.TestSimpleTypes.E *__MR_TestSimpleTypes_GetEnumRef();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetInt", ExactSpelling = true)]
            extern static int __MR_TestSimpleTypes_GetInt();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetIntPtr", ExactSpelling = true)]
            extern static unsafe int *__MR_TestSimpleTypes_GetIntPtr();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetIntRef", ExactSpelling = true)]
            extern static unsafe int *__MR_TestSimpleTypes_GetIntRef();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetVoidPtr", ExactSpelling = true)]
            extern static unsafe void *__MR_TestSimpleTypes_GetVoidPtr();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_GetVoidPtrPtr", ExactSpelling = true)]
            extern static unsafe void **__MR_TestSimpleTypes_GetVoidPtrPtr();

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_LongLong", ExactSpelling = true)]
            extern static long __MR_TestSimpleTypes_LongLong(long x);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetConstVoidPtr", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetConstVoidPtr(void *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetConstVoidPtrDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetConstVoidPtrDef(void **_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetConstVoidPtrDefNull", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetConstVoidPtrDefNull(void *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnum", ExactSpelling = true)]
            extern static void __MR_TestSimpleTypes_SetEnum(MR.CS.TestSimpleTypes.E _1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnum2", ExactSpelling = true)]
            extern static void __MR_TestSimpleTypes_SetEnum2(MR.CS.TestSimpleTypes.E2 _1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnum2Def", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnum2Def(MR.CS.TestSimpleTypes.E2 *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnum2Ptr", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnum2Ptr(MR.CS.TestSimpleTypes.E2 *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnum2PtrDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnum2PtrDef(MR.CS.TestSimpleTypes.E2 **_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnum2PtrDefNull", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnum2PtrDefNull(MR.CS.TestSimpleTypes.E2 *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnum2Ref", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnum2Ref(MR.CS.TestSimpleTypes.E2 *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnum2RefDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnum2RefDef(MR.CS.TestSimpleTypes.E2 *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnumDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnumDef(MR.CS.TestSimpleTypes.E *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnumPtr", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnumPtr(MR.CS.TestSimpleTypes.E *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnumPtrDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnumPtrDef(MR.CS.TestSimpleTypes.E **_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnumPtrDefNull", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnumPtrDefNull(MR.CS.TestSimpleTypes.E *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnumRef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnumRef(MR.CS.TestSimpleTypes.E *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetEnumRefDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetEnumRefDef(MR.CS.TestSimpleTypes.E *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetInt", ExactSpelling = true)]
            extern static void __MR_TestSimpleTypes_SetInt(int _1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetIntDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetIntDef(int *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetIntPtr", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetIntPtr(int *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetIntPtrDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetIntPtrDef(int **_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetIntPtrDefNull", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetIntPtrDefNull(int *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetIntRef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetIntRef(int *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetIntRefDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetIntRefDef(int *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetVoidPtr", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetVoidPtr(void *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetVoidPtrDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetVoidPtrDef(void **_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetVoidPtrDefNull", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetVoidPtrDefNull(void *_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetVoidPtrPtr", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetVoidPtrPtr(void **_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetVoidPtrPtrDef", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetVoidPtrPtrDef(void ***_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_SetVoidPtrPtrDefNull", ExactSpelling = true)]
            extern static unsafe void __MR_TestSimpleTypes_SetVoidPtrPtrDefNull(void **_1);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_blah_long", ExactSpelling = true)]
            extern static long __MR_TestSimpleTypes_blah_long(long x);

            [System.Runtime.InteropServices.DllImport("bleh", EntryPoint = "MR_TestSimpleTypes_blah_unsigned_long", ExactSpelling = true)]
            extern static ulong __MR_TestSimpleTypes_blah_unsigned_long(ulong x);
        }
    }
}
