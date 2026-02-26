// internal/reflectlite.haveIdenticalType
bool __gostk internal_reflectlite_haveIdenticalType(internal_abi_Type *T, internal_abi_Type *V, bool cmpTags)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  __int32 len; // [sp+Ch] [bp-10h]
  unsigned __int8 v7; // [sp+10h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( cmpTags )
  {
    return V == T;
  }

  len = internal_reflectlite_rtype_Name((internal_reflectlite_rtype)T).len;
  if ( internal_reflectlite_rtype_Name((internal_reflectlite_rtype)V).len == len )
  {
    runtime_memequal();
    v5 = v7 ^ 1;
  }
  else
  {
    v5 = 1;
  }

  return !v5 && (T->Kind_ & 0x1F) == (V->Kind_ & 0x1F) && internal_reflectlite_haveIdenticalUnderlyingType(T, V, 0);
}
