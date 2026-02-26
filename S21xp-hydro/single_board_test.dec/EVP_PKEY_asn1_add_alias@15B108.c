int __fastcall EVP_PKEY_asn1_add_alias(int a1, int a2)
{
  _BYTE *v4; // r0
  _DWORD *v5; // r4
  int *v6; // r0
  void *v7; // r0
  void *v8; // r0

  v4 = CRYPTO_malloc(108, (int)"ameth_lib.c", 289);
  v5 = v4;
  if ( !v4 )
  {
    return 0;
  }

  memset(v4, 0, 108u);
  v6 = (int *)app_methods;
  *v5 = a2;
  v5[1] = a1;
  v5[2] = 3;
  v5[4] = 0;
  v5[3] = 0;
  v5[5] = 0;
  v5[6] = 0;
  v5[7] = 0;
  v5[8] = 0;
  v5[9] = 0;
  v5[10] = 0;
  v5[11] = 0;
  v5[24] = 0;
  v5[23] = 0;
  v5[25] = 0;
  v5[26] = 0;
  v5[12] = 0;
  v5[13] = 0;
  v5[14] = 0;
  v5[15] = 0;
  v5[16] = 0;
  v5[17] = 0;
  v5[18] = 0;
  v5[19] = 0;
  v5[21] = 0;
  v5[22] = 0;
  if ( !v6 && (v6 = sk_new((int)ameth_cmp), (app_methods = (int)v6) == 0) || !sk_push(v6, (int)v5) )
  {
    if ( (v5[2] & 2) != 0 )
    {
      v7 = (void *)v5[3];
      if ( v7 )
      {
        CRYPTO_free(v7);
      }

      v8 = (void *)v5[4];
      if ( v8 )
      {
        CRYPTO_free(v8);
      }

      CRYPTO_free(v5);
    }

    return 0;
  }

  sk_sort(app_methods);
  return 1;
}
