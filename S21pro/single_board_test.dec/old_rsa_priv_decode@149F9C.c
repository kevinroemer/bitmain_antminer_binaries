int __fastcall old_rsa_priv_decode(int a1, int a2)
{
  int v3; // r0

  v3 = d2i_RSAPrivateKey(0, a2);
  if ( v3 )
  {
    EVP_PKEY_assign((_DWORD *)a1, **(_DWORD **)(a1 + 12), v3);
    return 1;
  }
  else
  {
    ERR_put_error(4, 147, 4, (int)"crypto/rsa/rsa_ameth.c", 142);
    return 0;
  }
}
