// internal/reflectlite.rtype.Elem
internal_reflectlite_Type_0 __gostk internal_reflectlite_rtype_Elem(internal_reflectlite_rtype t)
{
  int v1; // r10
  int v2; // r1
  internal_abi_Type *v3; // r0
  internal_abi_ITab *v4; // r1
  internal_reflectlite_Type_0 result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = internal_reflectlite_elem(t.Type);
  if ( v3 )
  {
    v4 = (internal_abi_ITab *)go_itab_internal_reflectlite_rtype_comma_internal_reflectlite_Type;
  }
  else
  {
    v4 = nullptr;
    v3 = nullptr;
  }

  result.tab = v4;
  result.data = v3;
  return result;
}
