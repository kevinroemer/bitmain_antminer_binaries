int __fastcall ssl2_new(_DWORD *a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  int v4; // r0
  int v5; // r6
  int v6; // r7
  void *v8; // r0
  void *v9; // r0

  v2 = (_DWORD *)CRYPTO_malloc(288, "s2_lib.c", 323);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 288u);
    v4 = CRYPTO_malloc(32769, "s2_lib.c", 332);
    v3[12] = v4;
    if ( v4 )
    {
      v5 = CRYPTO_malloc(32770, "s2_lib.c", 339);
      v3[13] = v5;
      if ( v5 )
      {
        v6 = v3[12];
        a1[21] = v3;
        memset(v3, 0, 288u);
        v3[12] = v6;
        v3[13] = v5;
        v3[1] = 1;
        a1[19] = v6;
        *a1 = 2;
        a1[20] = 0;
        return 1;
      }
    }
    else
    {
      v8 = (void *)v3[13];
      if ( v8 )
      {
        CRYPTO_free(v8);
      }
    }

    v9 = (void *)v3[12];
    if ( v9 )
    {
      CRYPTO_free(v9);
    }

    CRYPTO_free(v3);
  }

  return 0;
}
