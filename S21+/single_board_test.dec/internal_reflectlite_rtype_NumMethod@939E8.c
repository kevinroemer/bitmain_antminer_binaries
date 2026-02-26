// internal/reflectlite.rtype.NumMethod
int __gostk internal_reflectlite_rtype_NumMethod(internal_reflectlite_rtype t)
{
  int v1; // r10
  int v2; // r1
  _ptr_internal_abi_Type Type; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t.Type->Kind_ & 0x1F) == 20 )
  {
    Type = t.Type;
  }
  else
  {
    Type = nullptr;
  }

  if ( Type )
  {
    return Type[1].Hash;
  }
  else
  {
    return internal_reflectlite_rtype_exportedMethods(t).len;
  }
}
