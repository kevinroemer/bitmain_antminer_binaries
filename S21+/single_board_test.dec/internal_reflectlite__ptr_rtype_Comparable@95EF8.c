// internal/reflectlite.(*rtype).Comparable
bool __gostk internal_reflectlite__ptr_rtype_Comparable(internal_reflectlite_rtype *t)
{
  int v1; // r10
  int v2; // r1
  internal_reflectlite_rtype ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_reflectlite_rtype ****)(v1 + 16);
  if ( v3 )
  {
    if ( &t == *v3 )
    {
      *v3 = (internal_reflectlite_rtype **)&v4;
    }
  }

  if ( !t )
  {
    runtime_panicwrap();
  }

  return t->Type->Equal != nullptr;
}
