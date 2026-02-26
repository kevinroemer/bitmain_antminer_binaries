void __fastcall pkey_ec_cleanup(int a1)
{
  int v1; // r4

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 )
  {
    EC_GROUP_free(*(_DWORD *)v1);
    EC_KEY_free(*(_DWORD *)(v1 + 8));
    CRYPTO_free(*(void **)(v1 + 20));
    CRYPTO_free((void *)v1);
    *(_DWORD *)(a1 + 20) = 0;
  }
}
