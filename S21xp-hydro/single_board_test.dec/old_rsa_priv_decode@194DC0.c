int __fastcall old_rsa_priv_decode(_DWORD *a1, int a2, int a3)
{
  int v4; // r4

  v4 = d2i_RSAPrivateKey(0, a2, a3);
  if ( v4 )
  {
    EVP_PKEY_assign(a1, 6, v4);
    return 1;
  }
  else
  {
    ERR_put_error(4, 147, 4, (int)"rsa_ameth.c", 119);
    return 0;
  }
}
