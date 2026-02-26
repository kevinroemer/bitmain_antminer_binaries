// internal/reflectlite.(*rtype).Len
int __gostk internal_reflectlite__ptr_rtype_Len(internal_reflectlite_rtype *t)
{
  int v1; // r10
  int v2; // r1
  interface__0 **v3; // r1
  _ptr_internal_abi_Type Type; // r0
  interface__0 e; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(interface__0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &t == (internal_reflectlite_rtype **)*v3 )
    {
      *v3 = &e;
    }
  }

  if ( !t )
  {
LABEL_x100:
    runtime_panicwrap();
  }

  Type = t->Type;
  if ( (t->Type->Kind_ & 0x1F) != 17 )
  {
    Type = nullptr;
  }

  if ( !Type )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sReflectLenOfNo;
    runtime_gopanic(e);
    goto LABEL_x100;
  }

  return Type[1].Hash;
}
