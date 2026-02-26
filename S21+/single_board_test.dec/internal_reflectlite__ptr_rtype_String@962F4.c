// internal/reflectlite.(*rtype).String
string __gostk internal_reflectlite__ptr_rtype_String(internal_reflectlite_rtype *t)
{
  int v1; // r10
  int v2; // r1
  internal_reflectlite_rtype **v3; // r1
  internal_reflectlite_rtype v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_reflectlite_rtype ***)(v1 + 16);
  if ( v3 )
  {
    if ( &t == (internal_reflectlite_rtype **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !t )
  {
    runtime_panicwrap();
  }

  return internal_reflectlite_rtype_String((internal_reflectlite_rtype)t->Type);
}
