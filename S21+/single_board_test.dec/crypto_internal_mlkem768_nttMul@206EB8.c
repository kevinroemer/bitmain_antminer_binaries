// crypto/internal/mlkem768.nttMul
crypto_internal_mlkem768_nttElement __gostk crypto_internal_mlkem768_nttMul(
        crypto_internal_mlkem768_nttElement f,
        crypto_internal_mlkem768_nttElement g)
{
  int v2; // r10
  int v3; // r1
  unsigned int *v4; // r1
  crypto_internal_mlkem768_fieldElement *v5; // r1
  int i; // r0
  int v7; // r1
  int v8; // r7
  crypto_internal_mlkem768_fieldElement *v9; // r2
  crypto_internal_mlkem768_fieldElement *v10; // r4
  int v11; // r6
  int v12; // r7
  int v13; // r7
  int v14; // r6
  int v15; // r8
  int v16; // r12
  int v17; // r12
  unsigned int *v18; // r2
  crypto_internal_mlkem768_fieldElement *v19; // r1
  __int16 v20; // t1
  crypto_internal_mlkem768_nttElement h; // [sp+Eh] [bp-202h] BYREF
  __int16 v22; // [sp+20Eh] [bp-2h]
  crypto_internal_mlkem768_nttElement result; // [sp+614h] [bp+404h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = &STACK[0x614];
  do
  {
    *(_WORD *)v4 = 0;
    v4 = (unsigned int *)((char *)v4 + 2);
  }
  while ( (int)v4 <= (int)&STACK[0x812] );

  v5 = h;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&h[255] );

  for ( i = 0; i < 256; i += 2 )
  {
    v14 = f[i + 1];
    v15 = g[i + 1];
    v16 = v15 * v14 - 3329 * ((5039LL * (unsigned int)(v15 * v14)) >> 24);
    v17 = v16 + 3329 * (((unsigned int)(v16 - 3329) >> 15) & 1);
    if ( (unsigned int)(i / 2) >= 128 )
    {
      runtime_panicIndex();
    }

    v22 = v17;
    v7 = f[i];
    v8 = g[i];
    v9 = &h[i];
    v10 = &h[i + 1];
    v11 = v8 * v14 + v7 * v15 - 3329 * ((5039LL * (unsigned int)(v8 * v14 + v7 * v15)) >> 24);
    v12 = v8 * v7 + (unsigned __int16)(v17 - 3329) * crypto_internal_mlkem768_gammas[i / 2];
    v13 = v12 - 3329 * ((5039LL * (unsigned int)v12) >> 24);
    *v9 = v13 + 3329 * (((unsigned int)(v13 - 3329) >> 15) & 1) - 3329;
    *v10 = v11 + 3329 * (((unsigned int)(v11 - 3329) >> 15) & 1) - 3329;
  }

  v18 = &STACK[0x614];
  v19 = h;
  do
  {
    v20 = *v19++;
    *(_WORD *)v18 = v20;
    v18 = (unsigned int *)((char *)v18 + 2);
  }
  while ( (int)v19 <= (int)&h[255] );

  return result;
}
