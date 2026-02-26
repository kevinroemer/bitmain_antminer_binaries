char **__fastcall UI_create_method(char *a1)
{
  char **v2; // r4
  char *v3; // r0

  v2 = (char **)CRYPTO_zalloc((void *)40);
  if ( v2 )
  {
    v3 = CRYPTO_strdup(a1);
    *v2 = v3;
    if ( v3 )
    {
      if ( CRYPTO_new_ex_data(14u, (int)v2, v2 + 9) )
      {
        return v2;
      }

      v3 = *v2;
    }

    CRYPTO_free(v3);
  }

  CRYPTO_free(v2);
  ERR_put_error(40, 112, 65, (int)"crypto/ui/ui_lib.c", 608);
  return nullptr;
}
