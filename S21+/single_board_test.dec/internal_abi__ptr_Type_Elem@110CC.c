// internal/abi.(*Type).Elem
internal_abi_Type *__gostk internal_abi__ptr_Type_Elem(internal_abi_Type *t)
{
  unsigned int v1; // r1

  v1 = t->Kind_ & 0x1F;
  if ( v1 <= 18 )
  {
    if ( v1 == 17 )
    {
      return (internal_abi_Type *)t[1].Size_;
    }

    if ( v1 == 18 )
    {
      return (internal_abi_Type *)t[1].Size_;
    }

    return nullptr;
  }

  if ( v1 == 21 )
  {
    return (internal_abi_Type *)t[1].PtrBytes;
  }

  if ( v1 == 22 )
  {
    return (internal_abi_Type *)t[1].Size_;
  }

  if ( v1 != 23 )
  {
    return nullptr;
  }

  return (internal_abi_Type *)t[1].Size_;
}
