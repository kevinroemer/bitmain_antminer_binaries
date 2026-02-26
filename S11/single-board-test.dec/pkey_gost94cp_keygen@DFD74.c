int __fastcall pkey_gost94cp_keygen(int a1, _DWORD *a2)
{
  _DWORD *data; // r4
  int v4; // r6
  int v5; // r0

  data = (_DWORD *)EVP_PKEY_CTX_get_data(a1);
  if ( *data )
  {
    v4 = DSA_new();
    if ( fill_GOST94_params(v4, *data) )
    {
      EVP_PKEY_assign(a2, 812, v4);
      v5 = EVP_PKEY_get0((int)a2);
      gost_sign_keygen(v5);
      return 1;
    }
    else
    {
      DSA_free(v4);
      return 0;
    }
  }
  else
  {
    ERR_GOST_error(139, 119, "gost_pmeth.c", 261);
    return 0;
  }
}
