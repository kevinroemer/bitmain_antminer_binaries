void __fastcall EC_KEY_free(int a1)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r0

  if ( a1 )
  {
    if ( CRYPTO_add_lock((_DWORD *)(a1 + 24), -1, 33, (int)"ec_key.c", 113) <= 0 )
    {
      v2 = *(void **)(a1 + 4);
      if ( v2 )
      {
        EC_GROUP_free(v2);
      }

      v3 = *(void **)(a1 + 8);
      if ( v3 )
      {
        EC_POINT_free(v3);
      }

      v4 = *(_DWORD *)(a1 + 12);
      if ( v4 )
      {
        BN_clear_free(v4);
      }

      EC_EX_DATA_free_all_data((void **)(a1 + 32));
      OPENSSL_cleanse((unsigned __int8 *)a1, 36u);
      CRYPTO_free((void *)a1);
    }
  }
}
