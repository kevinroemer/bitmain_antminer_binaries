// crypto/sha1.(*digest).constSum
// local variable allocation has failed, the output may be wrong!
retval_1E6440 __gostk crypto_sha1__ptr_digest_constSum(crypto_sha1_digest *d)
{
  int v1; // r10
  int v2; // r1
  retval_1E6440 *p_result; // r1
  char *v4; // r1
  unsigned int v5; // r5
  __int64 v6; // kr00_8
  unsigned int i; // r0
  unsigned int v8; // r7
  unsigned int v9; // r8
  unsigned int v10; // r9
  int v11; // r12
  unsigned int v12; // r6
  unsigned int v13; // lr
  signed __int32 nx; // r4
  int v15; // r0
  int v16; // r1
  int v17; // r7
  uint8 v18; // r8
  int v19; // r7
  unsigned int v20; // r6
  uint8 *v21; // r1
  uint8 v22; // r0
  int j; // r1
  int v24; // r3
  int v25; // r4
  unsigned int v26; // r4
  uint8 v27; // r3
  uint8 *v28; // r2
  uint8 v29; // r1
  unsigned __int8 k; // r3
  unsigned int v31; // r4
  uint8 v32; // r0
  int m; // r1
  int v34; // r3
  int v35; // r5
  char v36; // r9
  unsigned int v37; // r3
  retval_1E6440 *v38; // r2
  uint8 *v39; // r1
  uint8 v40; // t1
  uint8 *v41; // [sp+8h] [bp-44h]
  int v42; // [sp+14h] [bp-38h] OVERLAPPED BYREF
  int v43; // [sp+18h] [bp-34h]
  char v44; // [sp+1Eh] [bp-2Eh] BYREF
  uint8 digest[20]; // [sp+1Fh] [bp-2Dh] BYREF
  uint8 mask1b; // [sp+33h] [bp-19h]
  _DWORD v47[5]; // [sp+34h] [bp-18h]
  uint8 *x; // [sp+48h] [bp-4h]
  retval_1E6440 result; // [sp+54h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_1E6440 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[19] );

  v4 = (char *)&v42 + 3;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&v44 );

  v5 = (__int64)d->len >> 29;
  v6 = 8LL * LODWORD(d->len);
  for ( i = 0; i < 8; ++i )
  {
    v8 = 24 - 8 * i;
    v9 = v5 >> v8;
    v10 = 8 * i - 24;
    v11 = v5 << v10;
    v12 = 56 - 8 * i;
    v13 = (unsigned int)v6 >> v12;
    if ( v10 >= 256 )
    {
      LOBYTE(v11) = 0;
    }

    if ( v12 >= 256 )
    {
      LOBYTE(v13) = 0;
    }

    if ( v8 >= 256 )
    {
      LOBYTE(v9) = 0;
    }

    *((_BYTE *)&v42 + i + 3) = v11 | v13 | v9;
  }

  nx = d->nx;
  v15 = 0;
  v16 = -128;
  while ( (unsigned __int8)v15 < 64u )
  {
    v17 = (v15 - nx) << 24 >> 31;
    v18 = v16 & ~(_BYTE)v17 | d->x[(unsigned __int8)v15] & v17;
    d->x[(unsigned __int8)v15] = v18;
    v19 = v16 & v17;
    if ( (unsigned __int8)v15 >= 56u )
    {
      v20 = (unsigned __int8)(v15 - 56);
      if ( v20 >= 8 )
      {
        runtime_panicIndex();
      }

      d->x[(unsigned __int8)v15] = v18 | *((_BYTE *)&v42 + v20 + 3) & ((nx - 56) << 24 >> 31);
    }

    ++v15;
    v16 = v19;
  }

  mask1b = (nx - 56) << 24 >> 31;
  x = d->x;
  crypto_sha1_block();
  v21 = digest;
  do
  {
    *v21++ = 0;
  }
  while ( (int)v21 <= (int)&digest[19] );

  v42 = ((int (__gostk *)(crypto_sha1_digest *, uint8 *, int, int))loc_8F0AC)(d, d->x, 64, 64);
  v22 = mask1b;
  for ( j = 0; j < 5; ++j )
  {
    v24 = v47[j];
    v25 = 4 * j;
    if ( (unsigned int)(4 * j) >= 20 )
    {
      runtime_panicIndex();
    }

    digest[4 * j] = v22 & HIBYTE(v24);
    if ( (unsigned int)(v25 + 1) >= 20 )
    {
      runtime_panicIndex();
    }

    digest[v25 + 1] = v22 & BYTE2(v24);
    if ( (unsigned int)(v25 + 2) >= 20 )
    {
      runtime_panicIndex();
    }

    digest[v25 + 2] = v22 & BYTE1(v24);
    v26 = v25 + 3;
    v27 = v22 & v24;
    if ( v26 >= 20 )
    {
      runtime_panicIndex();
    }

    digest[v26] = v27;
  }

  v28 = x;
  v29 = BYTE2(v42);
  for ( k = 0; k < 64u; ++k )
  {
    if ( k >= 56u )
    {
      v31 = (unsigned __int8)(k - 56);
      if ( v31 >= 8 )
      {
        runtime_panicIndex();
      }

      v28[k] = *((_BYTE *)&v42 + v31 + 3);
    }
    else
    {
      v28[k] = v29;
      v29 = 0;
    }
  }

  v41 = v28;
  crypto_sha1_block();
  v43 = ((int (__gostk *)(crypto_sha1_digest *, uint8 *, int, int, int))loc_8F0AC)(d, v41, 64, 64, v42);
  v32 = mask1b;
  for ( m = 0; m < 5; ++m )
  {
    v34 = 4 * m;
    v35 = v47[m];
    if ( (unsigned int)(4 * m) >= 20 )
    {
      runtime_panicIndex();
    }

    v36 = ~v32;
    digest[4 * m] |= (unsigned __int8)~v32 & HIBYTE(v35);
    if ( (unsigned int)(v34 + 1) >= 20 )
    {
      runtime_panicIndex();
    }

    digest[v34 + 1] |= v36 & BYTE2(v35);
    if ( (unsigned int)(v34 + 2) >= 20 )
    {
      runtime_panicIndex();
    }

    digest[v34 + 2] |= v36 & BYTE1(v35);
    v37 = v34 + 3;
    if ( v37 >= 20 )
    {
      runtime_panicIndex();
    }

    digest[v37] |= (unsigned __int8)v35 & (unsigned __int8)~v32;
  }

  v38 = &result;
  v39 = digest;
  do
  {
    v40 = *v39++;
    v38->arr[0] = v40;
    v38 = (retval_1E6440 *)((char *)v38 + 1);
  }
  while ( (int)v39 <= (int)&digest[19] );

  return result;
}
