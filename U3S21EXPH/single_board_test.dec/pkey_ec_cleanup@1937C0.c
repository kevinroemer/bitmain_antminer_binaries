void __fastcall pkey_ec_cleanup(int a1)
{
  int v1; // r4
  int v2; // r0
  void *v3; // r0

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 )
  {
    if ( *(_DWORD *)v1 )
    {
      EC_GROUP_free(*(void **)v1);
    }

    v2 = *(_DWORD *)(v1 + 8);
    if ( v2 )
    {
      EC_KEY_free(v2);
    }

    v3 = *(void **)(v1 + 20);
    if ( v3 )
    {
      CRYPTO_free(v3);
    }

    CRYPTO_free((void *)v1);
  }
}
