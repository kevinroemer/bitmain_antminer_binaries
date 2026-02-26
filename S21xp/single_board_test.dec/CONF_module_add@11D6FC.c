int __fastcall CONF_module_add(int a1, int a2, int a3)
{
  _DWORD *v6; // r4
  int v7; // r0

  if ( supported_modules || (supported_modules = OPENSSL_sk_new_null(a1)) != 0 )
  {
    v6 = (_DWORD *)CRYPTO_zalloc(24, "crypto/conf/conf_mod.c", 238);
    if ( v6 )
    {
      *v6 = 0;
      v7 = CRYPTO_strdup(a1, "crypto/conf/conf_mod.c", 244);
      v6[2] = a2;
      v6[1] = v7;
      v6[3] = a3;
      if ( v7 )
      {
        if ( OPENSSL_sk_push(supported_modules, v6) )
        {
          return 1;
        }

        CRYPTO_free(v6[1], "crypto/conf/conf_mod.c", 253);
        CRYPTO_free(v6, "crypto/conf/conf_mod.c", 254);
      }
      else
      {
        CRYPTO_free(v6, "crypto/conf/conf_mod.c", 248);
      }
    }
    else
    {
      ERR_put_error(14, 122, 65, "crypto/conf/conf_mod.c", 239);
    }
  }

  return 0;
}
