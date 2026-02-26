_BYTE *__fastcall EC_KEY_new_by_curve_name(int a1)
{
  _BYTE *v2; // r4
  int *v3; // r5
  void *v5; // r0
  void *v6; // r0
  int v7; // r0
  void *v8; // r0

  v2 = CRYPTO_malloc(36, (int)"ec_key.c", 75);
  if ( v2 )
  {
    *(_DWORD *)v2 = 1;
    *((_DWORD *)v2 + 6) = 1;
    *((_DWORD *)v2 + 7) = 0;
    *((_DWORD *)v2 + 1) = 0;
    *((_DWORD *)v2 + 2) = 0;
    *((_DWORD *)v2 + 3) = 0;
    *((_DWORD *)v2 + 4) = 0;
    *((_DWORD *)v2 + 8) = 0;
    *((_DWORD *)v2 + 5) = 4;
    v3 = EC_GROUP_new_by_curve_name(a1);
    *((_DWORD *)v2 + 1) = v3;
    if ( !v3 )
    {
      if ( CRYPTO_add_lock((_DWORD *)v2 + 6, -1, 33, (int)"ec_key.c", 113) <= 0 )
      {
        v5 = *((void **)v2 + 1);
        if ( v5 )
        {
          EC_GROUP_free(v5);
        }

        v6 = *((void **)v2 + 2);
        if ( v6 )
        {
          EC_POINT_free(v6);
        }

        v7 = *((_DWORD *)v2 + 3);
        if ( v7 )
        {
          BN_clear_free(v7);
        }

        EC_EX_DATA_free_all_data((void **)v2 + 8);
        OPENSSL_cleanse(v2, 36u);
        v8 = v2;
        v2 = nullptr;
        CRYPTO_free(v8);
      }
      else
      {
        return nullptr;
      }
    }
  }
  else
  {
    ERR_put_error(16, 182, 65, "ec_key.c", 77);
  }

  return v2;
}
