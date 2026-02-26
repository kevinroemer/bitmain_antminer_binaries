int __fastcall eckey_param_decode(_DWORD *a1, char **a2, int a3)
{
  _DWORD *v4; // r4

  v4 = d2i_ECParameters(nullptr, a2, a3);
  if ( v4 )
  {
    EVP_PKEY_assign(a1, 408, (int)v4);
    return 1;
  }
  else
  {
    ERR_put_error(16, 212, 16, (int)"ec_ameth.c", 506);
    return 0;
  }
}
