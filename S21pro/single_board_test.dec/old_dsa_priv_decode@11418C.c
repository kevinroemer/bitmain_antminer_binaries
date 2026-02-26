int __fastcall old_dsa_priv_decode(int a1)
{
  int v2; // r0
  int v3; // r3

  v2 = d2i_DSAPrivateKey(0);
  if ( v2 )
  {
    EVP_PKEY_assign(a1, 116, v2, v3);
    return 1;
  }
  else
  {
    ERR_put_error(10, 122, 10, "crypto/dsa/dsa_ameth.c", 417);
    return 0;
  }
}
