int __fastcall pkey_gost01cp_keygen(int a1, _DWORD *a2)
{
  _DWORD *data; // r4
  _DWORD *v4; // r6
  int v5; // r0

  data = (_DWORD *)EVP_PKEY_CTX_get_data(a1);
  if ( *data )
  {
    v4 = EC_KEY_new();
    if ( fill_GOST2001_params(v4, *data) )
    {
      EVP_PKEY_assign(a2, 811, (int)v4);
      v5 = EVP_PKEY_get0((int)a2);
      gost2001_keygen(v5);
      return 1;
    }
    else
    {
      EC_KEY_free((int)v4);
      return 0;
    }
  }
  else
  {
    ERR_GOST_error(138, 119, "gost_pmeth.c", 279);
    return 0;
  }
}
