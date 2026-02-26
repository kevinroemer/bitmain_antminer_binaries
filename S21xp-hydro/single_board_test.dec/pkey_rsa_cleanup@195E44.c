void __fastcall pkey_rsa_cleanup(int a1)
{
  _DWORD *v1; // r4
  void **v2; // r0
  void *v3; // r0
  void *v4; // r0

  v1 = *(_DWORD **)(a1 + 20);
  if ( v1 )
  {
    v2 = (void **)v1[1];
    if ( v2 )
    {
      BN_free(v2);
    }

    v3 = (void *)v1[8];
    if ( v3 )
    {
      CRYPTO_free(v3);
    }

    v4 = (void *)v1[9];
    if ( v4 )
    {
      CRYPTO_free(v4);
    }

    CRYPTO_free(v1);
  }
}
