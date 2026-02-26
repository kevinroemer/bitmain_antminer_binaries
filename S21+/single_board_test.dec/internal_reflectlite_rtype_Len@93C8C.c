// internal/reflectlite.rtype.Len
int __gostk internal_reflectlite_rtype_Len(internal_reflectlite_rtype t)
{
  int v1; // r10
  int v2; // r1
  _ptr_internal_abi_Type Type; // r0
  interface__0 e; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  Type = t.Type;
  if ( (t.Type->Kind_ & 0x1F) != 17 )
  {
    Type = nullptr;
  }

  if ( !Type )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sReflectLenOfNo;
    runtime_gopanic(e);
  }

  return Type[1].Hash;
}
