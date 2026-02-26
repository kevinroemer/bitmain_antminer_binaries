// net.commonPrefixLen
int __gostk net_commonPrefixLen(net_netip_Addr a, net_IP b)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r0
  int i; // r1
  signed __int32 v6; // r1
  uint8 *array; // r2
  signed __int32 cap; // r3
  signed __int32 v9; // r0
  int v10; // r3
  uint8 *v11; // r4
  signed __int32 v12; // r5
  uint8 *v13; // r2
  signed __int32 v14; // r6
  int v15; // r1
  uint8 v16; // r7
  uint8 v17; // r9
  int v18; // r0
  net_netip_Addr v19; // [sp+4h] [bp-2Ch]
  _slice_uint8 v20; // [sp+18h] [bp-18h]
  signed __int32 b_cap_0; // [sp+24h] [bp-Ch]
  signed __int32 b_len_0; // [sp+28h] [bp-8h]
  uint8 *b_array_0; // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = b.len;
  if ( b.len == 4 )
  {
    v6 = 4;
    array = b.array;
    cap = b.cap;
  }
  else
  {
    if ( b.len != 16 )
    {
      goto LABEL_x2DC;
    }

    for ( i = 0; i < 10; ++i )
    {
      if ( b.array[i] )
      {
        goto LABEL_x2DC;
      }
    }

    if ( b.array[10] == 255 && b.array[11] == 255 )
    {
      array = b.array + 12;
      v6 = b.len;
      len = 4;
      cap = b.cap - 12;
    }
    else
    {
LABEL_x2DC:
      v6 = b.len;
      array = nullptr;
      len = 0;
      cap = 0;
    }
  }

  if ( !array )
  {
    len = v6;
    cap = b.cap;
    array = b.array;
  }

  b_len_0 = len;
  b_cap_0 = cap;
  b_array_0 = array;
  ((void (*)(void))loc_8F0AC)();
  v20 = net_netip_Addr_AsSlice(v19);
  v9 = v20.len;
  v10 = b_len_0;
  if ( b_len_0 != v20.len )
  {
    return 0;
  }

  if ( v20.len > 8 )
  {
    v9 = 8;
    v10 = 8;
  }

  v11 = v20.array;
  v12 = v20.cap;
  v13 = b_array_0;
  v14 = b_cap_0;
  v15 = 0;
  while ( 1 )
  {
    if ( !v9 )
    {
      return v15;
    }

    if ( !v10 )
    {
      runtime_panicIndex();
    }

    v16 = *v11;
    v17 = *v13;
    if ( *v11 != *v13 )
    {
      break;
    }

    v15 += 8;
    v11 += ((1 - v12--) >> 31) & 1;
    --v9;
    v13 += ((1 - v14--) >> 31) & 1;
    --v10;
  }

  v18 = 8;
  while ( v16 >> 1 != v17 >> 1 )
  {
    --v18;
    v16 >>= 1;
    v17 >>= 1;
  }

  return v18 + v15 - 1;
}
