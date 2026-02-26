int __fastcall old_ec_priv_decode(_DWORD *a1, char **a2, int a3)
{
  _DWORD *v4; // r4

  v4 = d2i_ECPrivateKey(nullptr, a2, a3);
  if ( v4 )
  {
    EVP_PKEY_assign(a1, 408, (int)v4);
    return 1;
  }
  else
  {
    ERR_put_error(16, 222, 142, (int)"ec_ameth.c", 541);
    return 0;
  }
}
