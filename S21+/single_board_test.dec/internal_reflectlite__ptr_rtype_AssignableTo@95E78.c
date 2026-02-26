// internal/reflectlite.(*rtype).AssignableTo
bool __gostk internal_reflectlite__ptr_rtype_AssignableTo(internal_reflectlite_rtype *t, internal_reflectlite_Type_0 u)
{
  int v2; // r10
  int v3; // r1
  internal_reflectlite_rtype **v4; // r1
  internal_reflectlite_rtype v5; // [sp+4h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(internal_reflectlite_rtype ***)(v2 + 16);
  if ( v4 )
  {
    if ( &t == (internal_reflectlite_rtype **)*v4 )
    {
      *v4 = &v5;
    }
  }

  if ( !t )
  {
    runtime_panicwrap();
  }

  return internal_reflectlite_rtype_AssignableTo((internal_reflectlite_rtype)t->Type, u);
}
