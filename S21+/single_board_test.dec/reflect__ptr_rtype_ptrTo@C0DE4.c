// reflect.(*rtype).ptrTo
internal_abi_Type *__gostk reflect__ptr_rtype_ptrTo(reflect_rtype *t)
{
  reflect_rtype **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_TypeOff PtrToThis; // r1
  string v5; // kr00_8
  signed __int32 i; // r3
  int v7; // r11
  reflect_rtype **v8; // r4
  int v9; // r11
  char Size; // t1
  reflect_ptrType *v11; // r3
  reflect_rtype *v12; // r0
  uint32 Hash; // r4
  int j; // r1
  int v15; // r11
  interface__0 keya; // [sp+8h] [bp-54h]
  interface__0 keyb; // [sp+8h] [bp-54h]
  interface__0 keyc; // [sp+8h] [bp-54h]
  reflect_ptrType *key; // [sp+8h] [bp-54h]
  internal_abi_NameOff keyd; // [sp+8h] [bp-54h]
  interface__0 keye; // [sp+8h] [bp-54h]
  _slice__ptr_internal_abi_Type key_4; // [sp+Ch] [bp-50h]
  retval_97268 a1; // [sp+10h] [bp-4Ch]
  string a1a; // [sp+10h] [bp-4Ch]
  string a1b; // [sp+10h] [bp-4Ch]
  internal_abi_Name v26; // [sp+18h] [bp-44h]
  runtime_tmpBuf buf; // [sp+24h] [bp-38h] BYREF
  __int32 len; // [sp+44h] [bp-18h]
  uint8 *s_str; // [sp+48h] [bp-14h]
  reflect_ptrType *prototype; // [sp+4Ch] [bp-10h]
  interface__0 iptr; // [sp+50h] [bp-Ch]
  reflect_ptrType *v34; // [sp+58h] [bp-4h]
  interface__0 actual; // 0:^18.8
  interface__0 v37; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  PtrToThis = t->t.PtrToThis;
  if ( PtrToThis )
  {
    return (internal_abi_Type *)reflect_resolveTypeOff(t, PtrToThis);
  }

  keya._type = &RTYPE__ptr_reflect_rtype;
  keya.data = t;
  a1 = sync__ptr_Map_Load(&reflect_ptrMap, keya);
  if ( a1.ok )
  {
    if ( a1.value._type != &RTYPE__ptr_reflect_ptrType )
    {
      runtime_panicdottypeE(
        a1.value._type,
        (internal_abi_Type *)&RTYPE__ptr_reflect_ptrType,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v7 = *(char *)a1.value.data;
    return (internal_abi_Type *)a1.value.data;
  }
  else
  {
    keyb = (interface__0)reflect__ptr_rtype_String(t);
    v5 = runtime_concatstring2((runtime_tmpBuf *)buf, (string)(*(unsigned int *)"t" | 0x100000000LL), (string)keyb);
    len = v5.len;
    s_str = v5.str;
    key_4 = reflect_typesByString(v5);
    for ( i = 0; i < key_4.len; ++i )
    {
      v8 = (reflect_rtype **)key_4.array[i];
      if ( t == v8[8] )
      {
        keyc._type = &RTYPE__ptr_reflect_rtype;
        keyc.data = t;
        a1a.str = (uint8 *)&RTYPE__ptr_reflect_ptrType;
        a1a.len = (__int32)v8;
        actual = sync__ptr_Map_LoadOrStore(&reflect_ptrMap, keyc, (interface__0)a1a).actual;
        if ( actual._type != &RTYPE__ptr_reflect_ptrType )
        {
          runtime_panicdottypeE(
            actual._type,
            (internal_abi_Type *)&RTYPE__ptr_reflect_ptrType,
            (internal_abi_Type *)&RTYPE_interface_);
        }

        v9 = *(char *)actual.data;
        return (internal_abi_Type *)actual.data;
      }
    }

    iptr._type = &RTYPE__ptr_unsafe_Pointer;
    iptr.data = nullptr;
    prototype = (reflect_ptrType *)&RTYPE__ptr_unsafe_Pointer;
    key = (reflect_ptrType *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ptrType);
    Size = prototype->PtrType.Type.Size_;
    v34 = key;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_reflect_ptrType, key, prototype);
    }

    ((void (*)(void))loc_8F08C)();
    v26.Bytes = internal_abi_NewName((string)__PAIR64__(len, (unsigned int)s_str), 0, 0, 0).Bytes;
    keyd = reflect_addReflectOff(v26.Bytes);
    v11 = v34;
    v34->PtrType.Type.Str = keyd;
    v11->PtrType.Type.PtrToThis = 0;
    v12 = t;
    Hash = t->t.Hash;
    for ( j = 0; j <= 0; j = 1 )
    {
      Hash = (16777619 * Hash) ^ 0x2A;
    }

    v11->PtrType.Type.Hash = Hash;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v12;
      v1[1] = (reflect_rtype *)v11->PtrType.Elem;
    }

    v11->PtrType.Elem = &v12->t;
    keye._type = &RTYPE__ptr_reflect_rtype;
    keye.data = v12;
    a1b.str = (uint8 *)&RTYPE__ptr_reflect_ptrType;
    a1b.len = (__int32)v11;
    v37 = sync__ptr_Map_LoadOrStore(&reflect_ptrMap, keye, (interface__0)a1b).actual;
    if ( v37._type != &RTYPE__ptr_reflect_ptrType )
    {
      runtime_panicdottypeE(
        v37._type,
        (internal_abi_Type *)&RTYPE__ptr_reflect_ptrType,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v15 = *(char *)v37.data;
    return (internal_abi_Type *)v37.data;
  }
}
