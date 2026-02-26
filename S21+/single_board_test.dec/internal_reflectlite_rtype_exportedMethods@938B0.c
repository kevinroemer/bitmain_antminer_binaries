// internal/reflectlite.rtype.exportedMethods
_slice_internal_abi_Method __gostk internal_reflectlite_rtype_exportedMethods(internal_reflectlite_rtype t)
{
  int v1; // r10
  int v2; // r1
  _ptr_internal_abi_Type v3; // r0
  unsigned int v4; // r1
  int PtrBytes_high; // r2
  internal_abi_Method *v6; // r0
  _slice_internal_abi_Method result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t.Type->TFlag & 1) == 0 )
  {
    v3 = nullptr;
    goto LABEL_x970;
  }

  v4 = t.Type->Kind_ & 0x1F;
  if ( v4 > 20 )
  {
    if ( v4 > 22 )
    {
      if ( v4 == 23 )
      {
        v3 = (_ptr_internal_abi_Type)((char *)t.Type + 36);
        goto LABEL_x970;
      }

      if ( v4 == 25 )
      {
        v3 = (_ptr_internal_abi_Type)((char *)t.Type + 48);
        goto LABEL_x970;
      }

      goto LABEL_x96C;
    }

    if ( v4 == 21 )
    {
      v3 = (_ptr_internal_abi_Type)((char *)t.Type + 56);
    }
    else
    {
      v3 = (_ptr_internal_abi_Type)((char *)t.Type + 36);
    }
  }
  else
  {
    if ( v4 <= 18 )
    {
      if ( v4 == 17 )
      {
        v3 = (_ptr_internal_abi_Type)((char *)t.Type + 44);
        goto LABEL_x970;
      }

      if ( v4 == 18 )
      {
        v3 = (_ptr_internal_abi_Type)((char *)t.Type + 40);
        goto LABEL_x970;
      }

LABEL_x96C:
      v3 = t.Type + 1;
      goto LABEL_x970;
    }

    if ( v4 == 19 )
    {
      v3 = (_ptr_internal_abi_Type)((char *)t.Type + 36);
    }
    else
    {
      v3 = (_ptr_internal_abi_Type)((char *)t.Type + 48);
    }
  }

LABEL_x970:
  if ( v3 )
  {
    if ( HIWORD(v3->PtrBytes) )
    {
      PtrBytes_high = HIWORD(v3->PtrBytes);
      v6 = (internal_abi_Method *)((char *)v3 + v3->Hash);
    }
    else
    {
      PtrBytes_high = 0;
      v6 = nullptr;
    }

    result.array = v6;
    result.len = PtrBytes_high;
    result.cap = PtrBytes_high;
  }
  else
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }

  return result;
}
