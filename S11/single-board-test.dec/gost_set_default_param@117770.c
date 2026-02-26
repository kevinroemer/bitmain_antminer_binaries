int __fastcall gost_set_default_param(int a1, const char *a2)
{
  char *v4; // r0

  if ( a1 )
  {
    return 0;
  }

  v4 = getenv("CRYPT_PARAMS");
  if ( v4 )
  {
    a2 = v4;
  }

  if ( gost_params )
  {
    CRYPTO_free((void *)gost_params);
  }

  gost_params = (int)BUF_strdup(a2);
  return 1;
}
