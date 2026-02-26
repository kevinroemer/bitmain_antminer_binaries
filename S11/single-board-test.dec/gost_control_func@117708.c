int __fastcall gost_control_func(int a1, int a2, int a3, const char *a4)
{
  char *v5; // r0
  _BYTE *v6; // r0
  int v7; // r3

  if ( a2 != 200 )
  {
    return -1;
  }

  v5 = getenv("CRYPT_PARAMS");
  if ( v5 )
  {
    a4 = v5;
  }

  if ( gost_params )
  {
    CRYPTO_free((void *)gost_params);
  }

  v6 = BUF_strdup(a4);
  v7 = 1;
  gost_params = (int)v6;
  return v7;
}
