// crypto/internal/mlkem768.ntt
crypto_internal_mlkem768_nttElement __gostk crypto_internal_mlkem768_ntt(crypto_internal_mlkem768_ringElement f)
{
  int v1; // r10
  int v2; // r1
  crypto_internal_mlkem768_fieldElement *v3; // r1
  int v4; // r0
  unsigned int v5; // r1
  int v6; // r2
  crypto_internal_mlkem768_fieldElement *v7; // r2
  unsigned __int16 *v8; // r1
  crypto_internal_mlkem768_fieldElement v9; // t1
  unsigned int v10; // r3
  int v11; // r5
  char *v12; // r3
  int v13; // r7
  char *v14; // r9
  int v15; // r12
  _WORD *v16; // r5
  int v17; // r12
  int v18; // r12
  unsigned __int16 zeta; // [sp+Eh] [bp-6h]
  int k; // [sp+10h] [bp-4h]
  crypto_internal_mlkem768_nttElement result; // [sp+218h] [bp+204h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = result;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&STACK[0x416] );

  v4 = 128;
  v5 = 1;
  while ( v4 >= 2 )
  {
    v6 = 0;
    while ( v6 < 256 )
    {
      if ( v5 >= 128 )
      {
        runtime_panicIndex();
      }

      v10 = v4 + v6;
      if ( (unsigned int)(v4 + v6) > 256 )
      {
        runtime_panicSliceAlen();
      }

      if ( v6 > v10 )
      {
        runtime_panicSliceB();
      }

      if ( v10 + v4 > 256 )
      {
        runtime_panicSliceAlen();
      }

      if ( v10 + v4 < v10 )
      {
        runtime_panicSliceB();
      }

      k = v5;
      v11 = crypto_internal_mlkem768_zetas[v5];
      zeta = crypto_internal_mlkem768_zetas[v5];
      v12 = (char *)f + (((int)(v10 - 256) >> 31) & (2 * v10));
      v13 = 0;
      while ( v13 < v4 )
      {
        v14 = &v12[2 * v13];
        v15 = v11 * *(unsigned __int16 *)v14;
        v16 = (unsigned __int16 *)((char *)&f[v13] + (((v6 - 256) >> 31) & (2 * v6)));
        v17 = v15 - 3329 * ((5039LL * (unsigned int)v15) >> 24);
        v18 = v17 + 3329 * (((unsigned int)(v17 - 3329) >> 15) & 1);
        ++v13;
        *(_WORD *)v14 = *v16 - v18 + 3329 * ((((unsigned int)(unsigned __int16)*v16 - v18 + 3329) >> 15) & 1) + 3329;
        *v16 = v18 + *v16 + 3329 * (((v18 + (unsigned int)(unsigned __int16)*v16 - 6658) >> 15) & 1) - 6658;
        v11 = zeta;
        v5 = k;
      }

      v6 += 2 * v4;
      ++v5;
    }

    v4 /= 2;
  }

  v7 = result;
  v8 = f;
  do
  {
    v9 = *v8++;
    *v7++ = v9;
  }
  while ( (int)v8 <= (int)&f[255] );

  return result;
}
