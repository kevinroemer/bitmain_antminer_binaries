// crypto/aes.decryptBlockGo
void __gostk crypto_aes_decryptBlockGo(_slice_uint32 xk, _slice_uint8 dst, _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r3
  unsigned int v6; // r4
  unsigned int v7; // r5
  unsigned int v8; // r2
  uint32 v9; // r3
  uint32 v10; // r4
  uint32 v11; // r5
  uint32 v12; // r2
  signed __int32 v13; // r7
  uint32 v14; // r0
  uint32 v15; // r8
  uint32 v16; // r9
  uint32 v17; // r12
  unsigned __int32 v18; // lr
  unsigned __int32 v19; // r0
  uint32 v20; // r8
  unsigned __int32 v21; // lr
  uint32 v22; // r9
  uint32 v23; // lr
  uint32 v24; // r3
  uint32 v25; // r4
  uint32 v26; // r5
  uint32 v27; // r2
  uint32 t1; // [sp+1Ch] [bp-1Ch]
  uint32 t0; // [sp+20h] [bp-18h]
  int k; // [sp+28h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( src.len <= 15u )
  {
    runtime_panicIndex();
  }

  v5 = _byteswap_ulong(*(_DWORD *)src.array);
  v6 = _byteswap_ulong(*((_DWORD *)src.array + 1));
  v7 = _byteswap_ulong(*((_DWORD *)src.array + 2));
  v8 = _byteswap_ulong(*((_DWORD *)src.array + 3));
  if ( !xk.len )
  {
    runtime_panicIndex();
  }

  v9 = *xk.array ^ v5;
  if ( xk.len <= 1u )
  {
    runtime_panicIndex();
  }

  v10 = xk.array[1] ^ v6;
  if ( xk.len <= 2u )
  {
    runtime_panicIndex();
  }

  v11 = xk.array[2] ^ v7;
  if ( xk.len <= 3u )
  {
    runtime_panicIndex();
  }

  v12 = xk.array[3] ^ v8;
  v13 = ((unsigned __int32)xk.len >> 2) - 2;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 4;
  while ( v13 > 0 )
  {
    if ( xk.len <= v18 )
    {
      runtime_panicIndex();
    }

    v19 = v18 + 1;
    v20 = crypto_aes_td3[(unsigned __int8)v10]
        ^ xk.array[v18]
        ^ crypto_aes_td0[HIBYTE(v9)]
        ^ crypto_aes_td1[BYTE2(v12)]
        ^ crypto_aes_td2[BYTE1(v11)];
    if ( xk.len <= v18 + 1 )
    {
      runtime_panicIndex();
    }

    t0 = crypto_aes_td3[(unsigned __int8)v10]
       ^ xk.array[v18]
       ^ crypto_aes_td0[HIBYTE(v9)]
       ^ crypto_aes_td1[BYTE2(v12)]
       ^ crypto_aes_td2[BYTE1(v11)];
    k = v18;
    v21 = v18 + 2;
    if ( xk.len <= v21 )
    {
      runtime_panicIndex();
    }

    v22 = crypto_aes_td3[(unsigned __int8)v11]
        ^ xk.array[v19]
        ^ crypto_aes_td0[HIBYTE(v10)]
        ^ crypto_aes_td1[BYTE2(v9)]
        ^ crypto_aes_td2[BYTE1(v12)];
    t1 = v22;
    v23 = crypto_aes_td3[(unsigned __int8)v12]
        ^ xk.array[v21]
        ^ crypto_aes_td0[HIBYTE(v11)]
        ^ crypto_aes_td1[BYTE2(v10)]
        ^ crypto_aes_td2[BYTE1(v9)];
    if ( xk.len <= (unsigned int)(k + 3) )
    {
      runtime_panicIndex();
    }

    v12 = crypto_aes_td3[(unsigned __int8)v9]
        ^ xk.array[k + 3]
        ^ crypto_aes_td0[HIBYTE(v12)]
        ^ crypto_aes_td1[BYTE2(v11)]
        ^ crypto_aes_td2[BYTE1(v10)];
    --v13;
    v9 = v20;
    v11 = v23;
    v10 = v22;
    v15 = v12;
    v16 = v23;
    v17 = t1;
    v18 = k + 4;
    v14 = t0;
  }

  if ( xk.len <= v18 )
  {
    runtime_panicIndex();
  }

  v24 = (crypto_aes_sbox1[(unsigned __int8)v17]
       | (crypto_aes_sbox1[HIBYTE(v14)] << 24)
       | (crypto_aes_sbox1[BYTE2(v15)] << 16)
       | (crypto_aes_sbox1[BYTE1(v16)] << 8))
      ^ xk.array[v18];
  if ( xk.len <= v18 + 1 )
  {
    runtime_panicIndex();
  }

  v25 = (crypto_aes_sbox1[(unsigned __int8)v16]
       | (crypto_aes_sbox1[HIBYTE(v17)] << 24)
       | (crypto_aes_sbox1[BYTE2(v14)] << 16)
       | (crypto_aes_sbox1[BYTE1(v15)] << 8))
      ^ xk.array[v18 + 1];
  if ( xk.len <= v18 + 2 )
  {
    runtime_panicIndex();
  }

  v26 = (crypto_aes_sbox1[(unsigned __int8)v15]
       | (crypto_aes_sbox1[HIBYTE(v16)] << 24)
       | (crypto_aes_sbox1[BYTE2(v17)] << 16)
       | (crypto_aes_sbox1[BYTE1(v14)] << 8))
      ^ xk.array[v18 + 2];
  if ( xk.len <= v18 + 3 )
  {
    runtime_panicIndex();
  }

  v27 = (crypto_aes_sbox1[(unsigned __int8)v14]
       | (crypto_aes_sbox1[HIBYTE(v15)] << 24)
       | (crypto_aes_sbox1[BYTE2(v16)] << 16)
       | (crypto_aes_sbox1[BYTE1(v17)] << 8))
      ^ xk.array[v18 + 3];
  if ( dst.len <= 15u )
  {
    runtime_panicIndex();
  }

  *dst.array = HIBYTE(v24);
  dst.array[1] = BYTE2(v24);
  dst.array[2] = BYTE1(v24);
  dst.array[3] = v24;
  dst.array[4] = HIBYTE(v25);
  dst.array[5] = BYTE2(v25);
  dst.array[6] = BYTE1(v25);
  dst.array[7] = v25;
  dst.array[8] = HIBYTE(v26);
  dst.array[9] = BYTE2(v26);
  dst.array[10] = BYTE1(v26);
  dst.array[11] = v26;
  dst.array[12] = HIBYTE(v27);
  dst.array[13] = BYTE2(v27);
  dst.array[14] = BYTE1(v27);
  dst.array[15] = v27;
}
