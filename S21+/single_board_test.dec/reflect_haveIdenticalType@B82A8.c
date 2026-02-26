// reflect.haveIdenticalType
bool __gostk reflect_haveIdenticalType(internal_abi_Type *T, internal_abi_Type *V, bool cmpTags)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  __int32 len; // [sp+Ch] [bp-18h]
  __int32 v8; // [sp+Ch] [bp-18h]
  unsigned __int8 v9; // [sp+10h] [bp-14h]
  bool result; // [sp+34h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( cmpTags )
  {
    return V == T;
  }

  len = reflect__ptr_rtype_Name((reflect_rtype *)T).len;
  if ( reflect__ptr_rtype_Name((reflect_rtype *)V).len == len )
  {
    runtime_memequal();
    v5 = v9 ^ 1;
  }
  else
  {
    v5 = 1;
  }

  result = !v5
        && (V->Kind_ & 0x1F) == (T->Kind_ & 0x1F)
        && ((v8 = reflect__ptr_rtype_PkgPath((reflect_rtype *)T).len,
             reflect__ptr_rtype_PkgPath((reflect_rtype *)V).len == v8)
          ? (runtime_memequal(), v6 = v9 ^ 1)
          : (v6 = 1),
            !v6)
        && reflect_haveIdenticalUnderlyingType(T, V, 0);
  return result;
}
