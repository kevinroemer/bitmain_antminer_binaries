// reflect.(*rtype).exportedMethods
_slice_internal_abi_Method __gostk reflect__ptr_rtype_exportedMethods(reflect_rtype *t)
{
  int v1; // r10
  int v2; // r1
  reflect_rtype *v3; // r0
  unsigned int v4; // r1
  int PtrBytes_high; // r2
  internal_abi_Method *v6; // r0
  _slice_internal_abi_Method result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t->t.TFlag & 1) == 0 )
  {
    v3 = nullptr;
    goto LABEL_x3F0;
  }

  v4 = t->t.Kind_ & 0x1F;
  if ( v4 > 20 )
  {
    if ( v4 > 22 )
    {
      if ( v4 == 23 )
      {
        v3 = (reflect_rtype *)((char *)t + 36);
        goto LABEL_x3F0;
      }

      if ( v4 == 25 )
      {
        v3 = (reflect_rtype *)((char *)t + 48);
        goto LABEL_x3F0;
      }

      goto LABEL_x3EC;
    }

    if ( v4 == 21 )
    {
      v3 = (reflect_rtype *)((char *)t + 56);
    }
    else
    {
      v3 = (reflect_rtype *)((char *)t + 36);
    }
  }
  else
  {
    if ( v4 <= 18 )
    {
      if ( v4 == 17 )
      {
        v3 = (reflect_rtype *)((char *)t + 44);
        goto LABEL_x3F0;
      }

      if ( v4 == 18 )
      {
        v3 = (reflect_rtype *)((char *)t + 40);
        goto LABEL_x3F0;
      }

LABEL_x3EC:
      v3 = t + 1;
      goto LABEL_x3F0;
    }

    if ( v4 == 19 )
    {
      v3 = (reflect_rtype *)((char *)t + 36);
    }
    else
    {
      v3 = (reflect_rtype *)((char *)t + 48);
    }
  }

LABEL_x3F0:
  if ( v3 )
  {
    if ( HIWORD(v3->t.PtrBytes) )
    {
      PtrBytes_high = HIWORD(v3->t.PtrBytes);
      v6 = (internal_abi_Method *)((char *)v3 + v3->t.Hash);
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
