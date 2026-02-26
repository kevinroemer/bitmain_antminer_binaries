// vendor/golang.org/x/net/idna.info.appendMapping
_slice_uint8 __gostk vendor_golang_org_x_net_idna_info_appendMapping(unsigned __int16 c, _slice_uint8 b, string s)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 v5; // r0
  unsigned __int32 v6; // r1
  unsigned __int32 v7; // r0
  int num; // r1
  int v9; // r3
  signed __int32 v10; // r4
  uint8 *v11; // r5
  unsigned int len; // r4
  signed __int32 cap; // r5
  uint8 *array; // r6
  int v15; // r0
  signed __int32 v16; // r1
  unsigned int i; // r2
  uint8 *v18; // r2
  runtime_slice v19; // [sp+18h] [bp-1Ch]
  runtime_slice v20; // [sp+18h] [bp-1Ch]
  unsigned __int32 p; // [sp+24h] [bp-10h]
  signed __int32 b_len_0; // [sp+28h] [bp-Ch]
  _slice_uint8 result; // [sp+50h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = c >> 3;
  if ( (c & 4) != 0 )
  {
    p = c >> 3;
    len = s.len + b.len;
    cap = b.cap;
    if ( b.cap < (unsigned int)(s.len + b.len) )
    {
      v20 = runtime_growslice(b.array, s.len + b.len, b.cap, s.len, (internal_abi_Type *)&RTYPE_uint8);
      len = v20.len;
      array = (uint8 *)v20.array;
      cap = v20.cap;
    }
    else
    {
      array = b.array;
    }

    runtime_memmove();
    if ( (c & 0xE000) == 57344 )
    {
      v16 = len;
      if ( len < len - 1 )
      {
        runtime_panicIndex();
      }

      v18 = array;
      array[len - 1] ^= p;
    }
    else
    {
      v15 = c >> 3;
      if ( p >= vendor_golang_org_x_net_idna_xorData.len )
      {
        runtime_panicIndex();
      }

      v16 = len;
      for ( i = len - vendor_golang_org_x_net_idna_xorData.str[p]; (int)i < (int)len; ++i )
      {
        if ( i >= len )
        {
          runtime_panicIndex();
        }

        if ( vendor_golang_org_x_net_idna_xorData.len <= (unsigned int)++v15 )
        {
          runtime_panicIndex();
        }

        array[i] ^= vendor_golang_org_x_net_idna_xorData.str[v15];
      }

      v18 = array;
    }

    result.array = v18;
    result.len = v16;
    result.cap = cap;
  }
  else
  {
    if ( v5 >= vendor_golang_org_x_net_idna_mappingIndex.len )
    {
      runtime_panicIndex();
    }

    if ( vendor_golang_org_x_net_idna_mappingIndex.len <= v5 + 1 )
    {
      runtime_panicIndex();
    }

    v6 = vendor_golang_org_x_net_idna_mappingIndex.array[v5 + 1];
    if ( v6 > vendor_golang_org_x_net_idna_mappings.len )
    {
      runtime_panicSliceAlen();
    }

    v7 = vendor_golang_org_x_net_idna_mappingIndex.array[v5];
    if ( v7 > v6 )
    {
      runtime_panicSliceB();
    }

    num = v6 - v7;
    v9 = b.len + num;
    v10 = b.cap;
    if ( b.cap < (unsigned int)(b.len + num) )
    {
      v19 = runtime_growslice(b.array, b.len + num, b.cap, num, (internal_abi_Type *)&RTYPE_uint8);
      v9 = v19.len;
      v11 = (uint8 *)v19.array;
      v10 = v19.cap;
    }
    else
    {
      v11 = b.array;
    }

    b_len_0 = v9;
    runtime_memmove();
    result.array = v11;
    result.len = b_len_0;
    result.cap = v10;
  }

  return result;
}
