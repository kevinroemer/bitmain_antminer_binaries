_DWORD *ECDH_DATA_new_method_constprop_0()
{
  _BYTE *v0; // r0
  _DWORD *v1; // r4
  int v2; // r0
  int default_ECDH; // r0
  int ECDH; // r5
  void *v6; // r0

  v0 = CRYPTO_malloc(24, (int)"ech_lib.c", 140);
  v1 = v0;
  if ( v0 )
  {
    *(_DWORD *)v0 = 0;
    v2 = default_ECDH_method;
    if ( !default_ECDH_method )
    {
      v2 = ECDH_OpenSSL();
      default_ECDH_method = v2;
    }

    v1[3] = v2;
    v1[1] = 0;
    default_ECDH = ENGINE_get_default_ECDH();
    v1[1] = default_ECDH;
    if ( default_ECDH )
    {
      ECDH = ENGINE_get_ECDH(default_ECDH);
      v1[3] = ECDH;
      if ( !ECDH )
      {
        ERR_put_error(43, 101, 38, (int)"ech_lib.c", 156);
        ENGINE_finish((_DWORD *)v1[1]);
        v6 = v1;
        v1 = nullptr;
        CRYPTO_free(v6);
        return v1;
      }
    }
    else
    {
      ECDH = v1[3];
    }

    v1[2] = *(_DWORD *)(ECDH + 8);
    CRYPTO_new_ex_data(13, (int)v1, (int)(v1 + 4));
  }
  else
  {
    ERR_put_error(43, 101, 65, (int)"ech_lib.c", 142);
  }

  return v1;
}
