// crypto/aes.expandKeyGo
void __gostk crypto_aes_expandKeyGo(_slice_uint8 key, _slice_uint32 enc, _slice_uint32 dec)
{
  int v3; // r10
  int v4; // r1
  uint32 *array; // r2
  signed __int32 len; // r3
  signed __int32 i; // r0
  unsigned int v8; // r7
  unsigned int v9; // r5
  signed __int32 v10; // r8
  int v11; // r0
  int v12; // r1
  unsigned __int32 v13; // r0
  unsigned int v14; // t2
  int v15; // r2
  int v16; // r2
  unsigned __int32 v17; // r0
  uint32 v18; // r2
  int j; // r0
  int k; // r6
  unsigned int v21; // r7
  uint32 v22; // r7

  v4 = *(_DWORD *)(v3 + 8);
  array = enc.array;
  len = enc.len;
  for ( i = 0; i < (signed __int32)((unsigned __int32)key.len >> 2); ++i )
  {
    if ( key.len < (unsigned int)(4 * i) )
    {
      runtime_panicSliceB();
    }

    if ( (unsigned int)(key.len - 4 * i) <= 3 )
    {
      runtime_panicIndex();
    }

    v8 = _byteswap_ulong(*(_DWORD *)&key.array[((4 * i - key.cap) >> 31) & (4 * i)]);
    if ( enc.len <= (unsigned int)i )
    {
      runtime_panicIndex();
    }

    enc.array[i] = v8;
  }

  while ( len > i )
  {
    if ( len <= (unsigned int)(i - 1) )
    {
      runtime_panicIndex();
    }

    v9 = array[i - 1];
    if ( !((unsigned __int32)key.len >> 2) )
    {
      runtime_panicdivide();
    }

    v10 = i;
    runtime_udiv();
    if ( (v12 ^ (v10 >> 31)) == v10 >> 31 )
    {
      v13 = (v11 ^ ((signed __int32)(v10 ^ ((unsigned __int32)key.len >> 2)) >> 31))
          - ((signed __int32)(v10 ^ ((unsigned __int32)key.len >> 2)) >> 31)
          - 1;
      v14 = __ROR4__(v9, 24);
      v15 = crypto_aes_sbox0[(unsigned __int8)v14]
          | (crypto_aes_sbox0[HIBYTE(v14)] << 24)
          | (crypto_aes_sbox0[BYTE2(v14)] << 16)
          | (crypto_aes_sbox0[BYTE1(v14)] << 8);
      if ( v13 >= 16 )
      {
        runtime_panicIndex();
      }

      v16 = v15 ^ (crypto_aes_powx[v13] << 24);
    }
    else
    {
      if ( (unsigned __int32)key.len >> 2 > 6 && (v12 ^ (v10 >> 31)) - (v10 >> 31) == 4 )
      {
        v9 = crypto_aes_sbox0[(unsigned __int8)v9]
           | (crypto_aes_sbox0[HIBYTE(v9)] << 24)
           | (crypto_aes_sbox0[BYTE2(v9)] << 16)
           | (crypto_aes_sbox0[BYTE1(v9)] << 8);
      }

      v16 = v9;
    }

    v17 = v10 - ((unsigned __int32)key.len >> 2);
    if ( enc.len <= v17 )
    {
      runtime_panicIndex();
    }

    v18 = v16 ^ enc.array[v17];
    if ( enc.len <= (unsigned int)v10 )
    {
      runtime_panicIndex();
    }

    enc.array[v10] = v18;
    i = v10 + 1;
    array = enc.array;
    len = enc.len;
  }

  if ( dec.array )
  {
    for ( j = 0; len > j; j += 4 )
    {
      for ( k = 0; k < 4; ++k )
      {
        v21 = k + len - j - 4;
        if ( len <= v21 )
        {
          runtime_panicIndex();
        }

        v22 = array[v21];
        if ( j > 0 && len > j + 4 )
        {
          v22 = crypto_aes_td3[crypto_aes_sbox0[(unsigned __int8)v22]]
              ^ crypto_aes_td0[crypto_aes_sbox0[HIBYTE(v22)]]
              ^ crypto_aes_td1[crypto_aes_sbox0[BYTE2(v22)]]
              ^ crypto_aes_td2[crypto_aes_sbox0[BYTE1(v22)]];
        }

        if ( dec.len <= (unsigned int)(k + j) )
        {
          runtime_panicIndex();
        }

        dec.array[k + j] = v22;
      }
    }
  }
}
