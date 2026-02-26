int __fastcall cms_ri_cb(int a1, int **a2)
{
  int *v3; // r2
  int v4; // r3
  _DWORD *v5; // r4
  _DWORD *v6; // r0
  int v7; // r0
  _DWORD *v8; // r0
  int v9; // r4
  unsigned __int8 *v10; // r0

  if ( a1 != 2 )
  {
    return 1;
  }

  v3 = *a2;
  v4 = **a2;
  if ( v4 )
  {
    if ( v4 == 2 || v4 == 3 )
    {
      v9 = v3[1];
      v10 = *(unsigned __int8 **)(v9 + 16);
      if ( v10 )
      {
        OPENSSL_cleanse(v10, *(_DWORD *)(v9 + 20));
        CRYPTO_free(*(void **)(v9 + 16));
      }
    }

    return 1;
  }

  v5 = (_DWORD *)v3[1];
  v6 = (_DWORD *)v5[5];
  if ( v6 )
  {
    EVP_PKEY_free(v6);
  }

  v7 = v5[4];
  if ( v7 )
  {
    X509_free(v7);
  }

  v8 = (_DWORD *)v5[6];
  if ( !v8 )
  {
    return 1;
  }

  EVP_PKEY_CTX_free(v8);
  return 1;
}
