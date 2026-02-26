_BYTE *__fastcall EC_POINT_new(int *a1)
{
  _BYTE *v2; // r5
  _BYTE *v3; // r0
  int v4; // r3
  void *v6; // r0

  if ( a1 )
  {
    v2 = *(_BYTE **)(*a1 + 40);
    if ( v2 )
    {
      v3 = CRYPTO_malloc(68, (int)"ec_lib.c", 715);
      v2 = v3;
      if ( v3 )
      {
        v4 = *a1;
        *(_DWORD *)v3 = *a1;
        if ( !(*(int (**)(void))(v4 + 40))() )
        {
          v6 = v2;
          v2 = nullptr;
          CRYPTO_free(v6);
        }
      }
      else
      {
        ERR_put_error(16, 121, 65, "ec_lib.c", 717);
      }
    }
    else
    {
      ERR_put_error(16, 121, 66, "ec_lib.c", 711);
    }
  }
  else
  {
    v2 = nullptr;
    ERR_put_error(16, 121, 67, "ec_lib.c", 707);
  }

  return v2;
}
