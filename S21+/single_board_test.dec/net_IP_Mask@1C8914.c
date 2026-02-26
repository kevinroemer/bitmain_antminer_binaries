// net.IP.Mask
net_IP __gostk net_IP_Mask(net_IP ip, net_IPMask mask)
{
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r2
  unsigned __int32 len; // r1
  int i; // r0
  uint8 *array; // r0
  int v8; // r3
  uint8 *v9; // r3
  uint8 *v10; // r0
  signed __int32 j; // r4
  unsigned __int8 v12; // [sp+10h] [bp-14h]
  signed __int32 out_len; // [sp+14h] [bp-10h]
  uint8 *ip_array_0; // [sp+1Ch] [bp-8h]
  uint8 *mask_array_0; // [sp+20h] [bp-4h]
  net_IP result; // [sp+40h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = mask.len;
  if ( mask.len == 16 )
  {
    len = ip.len;
    if ( ip.len == 4 )
    {
      for ( i = 0; i < 12; ++i )
      {
        if ( mask.array[i] != 255 )
        {
          array = mask.array;
          goto LABEL_x958;
        }
      }

      array = mask.array + 12;
      v4 = 4;
    }
    else
    {
      array = mask.array;
    }
  }
  else
  {
    len = ip.len;
    array = mask.array;
  }

LABEL_x958:
  mask_array_0 = array;
  if ( v4 == 4 )
  {
    if ( len == 16 )
    {
      if ( net_v4InV6Prefix.len == 12 )
      {
        runtime_memequal();
        len = ip.len;
        v4 = 4;
        v8 = v12;
      }
      else
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = 0;
    }
  }
  else
  {
    v8 = 0;
  }

  if ( v8 )
  {
    if ( len < 12 )
    {
      runtime_panicSliceB();
    }

    v9 = &ip.array[((12 - ip.cap) >> 31) & 0xC];
    len -= 12;
  }
  else
  {
    v9 = ip.array;
  }

  if ( len == v4 )
  {
    ip_array_0 = v9;
    out_len = len;
    v10 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, len, len);
    for ( j = 0; j < out_len; ++j )
    {
      v10[j] = ip_array_0[j] & mask_array_0[j];
    }

    result.array = v10;
    result.len = out_len;
    result.cap = out_len;
  }
  else
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }

  return result;
}
