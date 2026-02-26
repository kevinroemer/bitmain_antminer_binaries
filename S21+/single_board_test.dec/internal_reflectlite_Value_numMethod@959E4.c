// internal/reflectlite.Value.numMethod
int __gostk internal_reflectlite_Value_numMethod(internal_reflectlite_Value v)
{
  int v1; // r10
  int v2; // r1
  interface__0 typ; // [sp+4h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !v.typ_ )
  {
    typ.data = runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
    *((_DWORD *)typ.data + 1) = 27;
    *(_DWORD *)typ.data = "reflectlite.Value.NumMethod";
    *((_BYTE *)typ.data + 8) = 0;
    typ._type = &RTYPE__ptr_internal_reflectlite_ValueError;
    runtime_gopanic(typ);
  }

  return internal_abi__ptr_Type_NumMethod(v.typ_);
}
