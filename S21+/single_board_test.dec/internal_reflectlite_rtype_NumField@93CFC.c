// internal/reflectlite.rtype.NumField
int __gostk internal_reflectlite_rtype_NumField(internal_reflectlite_rtype t)
{
  int v1; // r10
  int v2; // r1
  _ptr_internal_abi_Type Type; // r0
  interface__0 e; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  Type = t.Type;
  if ( (t.Type->Kind_ & 0x1F) != 25 )
  {
    Type = nullptr;
  }

  if ( !Type )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sReflectNumfiel;
    runtime_gopanic(e);
  }

  return Type[1].Hash;
}
