// internal/reflectlite.rtype.AssignableTo
bool __gostk internal_reflectlite_rtype_AssignableTo(internal_reflectlite_rtype t, internal_reflectlite_Type_0 u)
{
  int v2; // r10
  int v3; // r1
  interface__0 e; // [sp+4h] [bp-10h]
  internal_abi_Type *uu; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !u.tab )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sReflectNilType_0;
    runtime_gopanic(e);
  }

  uu = (internal_abi_Type *)((int (__gostk *)(void *))u.tab[3].Inter)(u.data);
  return internal_reflectlite_directlyAssignable(uu, t.Type) || internal_reflectlite_implements(uu, t.Type);
}
