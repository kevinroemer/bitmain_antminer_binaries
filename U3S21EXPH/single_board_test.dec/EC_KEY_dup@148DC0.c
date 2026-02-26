void **__fastcall EC_KEY_dup(int *a1)
{
  void **v2; // r0
  void **v3; // r4
  void *v5; // r0
  void *v6; // r0
  int v7; // r0
  void **v8; // r0

  v2 = (void **)CRYPTO_malloc(36, (int)"ec_key.c", 75);
  v3 = v2;
  if ( v2 )
  {
    *v2 = (void *)1;
    v2[6] = (void *)1;
    v2[7] = nullptr;
    v2[1] = nullptr;
    v2[2] = nullptr;
    v2[3] = nullptr;
    v2[4] = nullptr;
    v2[8] = nullptr;
    v2[5] = (void *)4;
    if ( !EC_KEY_copy((int)v2, a1) )
    {
      if ( CRYPTO_add_lock(v3 + 6, -1, 33, (int)"ec_key.c", 113) <= 0 )
      {
        v5 = v3[1];
        if ( v5 )
        {
          EC_GROUP_free(v5);
        }

        v6 = v3[2];
        if ( v6 )
        {
          EC_POINT_free(v6);
        }

        v7 = (int)v3[3];
        if ( v7 )
        {
          BN_clear_free(v7);
        }

        EC_EX_DATA_free_all_data(v3 + 8);
        OPENSSL_cleanse((unsigned __int8 *)v3, 36u);
        v8 = v3;
        v3 = nullptr;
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

  return v3;
}
