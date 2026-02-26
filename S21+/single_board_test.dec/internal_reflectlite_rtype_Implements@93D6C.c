// internal/reflectlite.rtype.Implements
bool __gostk internal_reflectlite_rtype_Implements(internal_reflectlite_rtype t, internal_reflectlite_Type_0 u)
{
  int v2; // r10
  int v3; // r1
  interface__0 e; // [sp+4h] [bp-Ch]
  interface__0 ea; // [sp+4h] [bp-Ch]
  internal_abi_Type *e_4; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !u.tab )
  {
LABEL_xDEC:
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = "Sy1";
    runtime_gopanic(ea);
  }

  if ( ((unsigned __int8 (__gostk *)(void *))u.tab[1].Fun[0])(u.data) != 20 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sReflectNonInte;
    runtime_gopanic(e);
    goto LABEL_xDEC;
  }

  e_4 = (internal_abi_Type *)((int (__gostk *)(void *))u.tab[3].Inter)(u.data);
  return internal_reflectlite_implements(e_4, t.Type);
}
