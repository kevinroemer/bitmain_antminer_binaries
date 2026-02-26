int __fastcall pkey_rsa_copy(_DWORD *a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r4
  _DWORD *v6; // r5
  void **v7; // r0
  _BYTE *v8; // r0
  const void *v9; // r0
  int v10; // r2
  int v11; // r3
  void *v12; // r0

  v4 = CRYPTO_malloc(44, (int)"rsa_pmeth.c", 103);
  v5 = v4;
  if ( !v4 )
  {
    return 0;
  }

  *v4 = 1024;
  v4[1] = 0;
  v4[5] = 0;
  v4[6] = 0;
  v4[8] = 0;
  v4[9] = 0;
  v4[10] = 0;
  v4[7] = -2;
  v4[4] = 1;
  a1[5] = v4;
  v6 = *(_DWORD **)(a2 + 20);
  a1[8] = v4 + 2;
  a1[9] = 2;
  v7 = (void **)v6[1];
  *v5 = *v6;
  if ( v7 )
  {
    v8 = BN_dup(v7);
    v5[1] = v8;
    if ( !v8 )
    {
      return 0;
    }
  }

  v9 = (const void *)v6[9];
  v10 = v6[5];
  v11 = v6[6];
  v5[4] = v6[4];
  v5[5] = v10;
  v5[6] = v11;
  if ( v9 )
  {
    if ( v5[9] )
    {
      CRYPTO_free((void *)v5[9]);
      v9 = (const void *)v6[9];
    }

    v12 = BUF_memdup(v9, v6[10]);
    v5[9] = v12;
    if ( v12 )
    {
      v5[10] = v6[10];
      return 1;
    }

    return 0;
  }

  return 1;
}
