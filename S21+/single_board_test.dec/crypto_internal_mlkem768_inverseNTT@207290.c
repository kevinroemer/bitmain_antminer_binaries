// crypto/internal/mlkem768.inverseNTT
crypto_internal_mlkem768_ringElement __gostk crypto_internal_mlkem768_inverseNTT(crypto_internal_mlkem768_nttElement f)
{
  int v1; // r10
  int v2; // r1
  unsigned __int16 *v3; // r1
  int v4; // r0
  unsigned int v5; // r1
  int v6; // r2
  int i; // r0
  crypto_internal_mlkem768_fieldElement *v8; // r3
  int v9; // r4
  unsigned __int16 *v10; // r2
  crypto_internal_mlkem768_fieldElement *v11; // r1
  unsigned __int16 v12; // t1
  unsigned int v13; // r3
  int v14; // r5
  char *v15; // r3
  int v16; // r7
  unsigned __int16 *v17; // r9
  char *v18; // lr
  int v19; // r9
  int v20; // r9
  unsigned __int16 zeta; // [sp+Ch] [bp-4h]
  unsigned __int16 t; // [sp+Eh] [bp-2h]
  crypto_internal_mlkem768_ringElement result; // [sp+214h] [bp+204h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = result;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&STACK[0x412] );

  v4 = 2;
  v5 = 127;
  while ( v4 <= 128 )
  {
    v6 = 0;
    while ( v6 < 256 )
    {
      if ( v5 >= 128 )
      {
        runtime_panicIndex();
      }

      v13 = v4 + v6;
      if ( (unsigned int)(v4 + v6) > 256 )
      {
        runtime_panicSliceAlen();
      }

      if ( v6 > v13 )
      {
        runtime_panicSliceB();
      }

      if ( v13 + v4 > 256 )
      {
        runtime_panicSliceAlen();
      }

      if ( v13 + v4 < v13 )
      {
        runtime_panicSliceB();
      }

      v14 = crypto_internal_mlkem768_zetas[v5];
      zeta = crypto_internal_mlkem768_zetas[v5];
      v15 = (char *)f + (((int)(v13 - 256) >> 31) & (2 * v13));
      v16 = 0;
      while ( v16 < v4 )
      {
        v17 = (crypto_internal_mlkem768_fieldElement *)((char *)&f[v16] + (((v6 - 256) >> 31) & (2 * v6)));
        t = *v17;
        v18 = &v15[2 * v16++];
        *v17 = *v17 + *(_WORD *)v18 + 3329 * (((*v17 + (unsigned int)*(unsigned __int16 *)v18 - 3329) >> 15) & 1) - 3329;
        v19 = (unsigned __int16)(*(_WORD *)v18 - t + 3329) * v14;
        v20 = v19 - 3329 * ((5039LL * (unsigned int)v19) >> 24);
        *(_WORD *)v18 = v20 + 3329 * (((unsigned int)(v20 - 3329) >> 15) & 1) - 3329;
        v14 = zeta;
      }

      v6 += 2 * v4;
      --v5;
    }

    v4 *= 2;
  }

  for ( i = 0; i < 256; ++i )
  {
    v8 = &f[i];
    v9 = 3303 * *v8 - 3329 * ((16643817LL * *v8) >> 24);
    *v8 = v9 + 3329 * (((unsigned int)(v9 - 3329) >> 15) & 1) - 3329;
  }

  v10 = result;
  v11 = f;
  do
  {
    v12 = *v11++;
    *v10++ = v12;
  }
  while ( (int)v11 <= (int)&f[255] );

  return result;
}
