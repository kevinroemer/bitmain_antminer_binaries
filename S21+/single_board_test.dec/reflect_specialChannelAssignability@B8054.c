// reflect.specialChannelAssignability
bool __gostk reflect_specialChannelAssignability(internal_abi_Type *T, internal_abi_Type *V)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *v4; // r0
  uintptr PtrBytes; // r1
  _BOOL4 v6; // r1
  _BOOL4 v7; // r0
  unsigned int v8; // r2
  internal_abi_Type *Size; // r1
  unsigned int v10; // r2
  internal_abi_Type *v11; // r0

  v3 = *(_DWORD *)(v2 + 8);
  v4 = V;
  if ( (V->Kind_ & 0x1F) == 18 )
  {
    PtrBytes = V[1].PtrBytes;
  }
  else
  {
    PtrBytes = 0;
  }

  if ( PtrBytes == 3 )
  {
    if ( reflect__ptr_rtype_Name((reflect_rtype *)T).len )
    {
      v7 = reflect__ptr_rtype_Name((reflect_rtype *)V).len == 0;
    }
    else
    {
      v7 = 1;
    }

    v6 = v7;
    v4 = V;
  }
  else
  {
    v6 = 0;
  }

  if ( !v6 )
  {
    return 0;
  }

  v8 = T->Kind_ & 0x1F;
  if ( v8 > 18 )
  {
    switch ( v8 )
    {
      case 21u:
        Size = (internal_abi_Type *)T[1].PtrBytes;
        goto LABEL_x148;

      case 22u:
        Size = (internal_abi_Type *)T[1].Size_;
        goto LABEL_x148;

      case 23u:
        Size = (internal_abi_Type *)T[1].Size_;
        goto LABEL_x148;
    }
  }
  else
  {
    if ( v8 == 17 )
    {
      Size = (internal_abi_Type *)T[1].Size_;
      goto LABEL_x148;
    }

    if ( v8 == 18 )
    {
      Size = (internal_abi_Type *)T[1].Size_;
      goto LABEL_x148;
    }
  }

  Size = nullptr;

LABEL_x148:
  v10 = v4->Kind_ & 0x1F;
  if ( v10 > 18 )
  {
    switch ( v10 )
    {
      case 21u:
        v11 = (internal_abi_Type *)v4[1].PtrBytes;
        return reflect_haveIdenticalType(Size, v11, 1);

      case 22u:
        v11 = (internal_abi_Type *)v4[1].Size_;
        return reflect_haveIdenticalType(Size, v11, 1);

      case 23u:
        v11 = (internal_abi_Type *)v4[1].Size_;
        return reflect_haveIdenticalType(Size, v11, 1);
    }

    goto LABEL_x1A8;
  }

  if ( v10 != 17 )
  {
    if ( v10 == 18 )
    {
      v11 = (internal_abi_Type *)v4[1].Size_;
      return reflect_haveIdenticalType(Size, v11, 1);
    }

LABEL_x1A8:
    v11 = nullptr;
    return reflect_haveIdenticalType(Size, v11, 1);
  }

  v11 = (internal_abi_Type *)v4[1].Size_;
  return reflect_haveIdenticalType(Size, v11, 1);
}
