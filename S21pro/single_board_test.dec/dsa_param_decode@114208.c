int __fastcall dsa_param_decode(int a1, int a2, int a3)
{
  int v4; // r0
  int v5; // r3

  v4 = d2i_DSAparams(0, a2, a3);
  if ( v4 )
  {
    EVP_PKEY_assign(a1, 116, v4, v5);
    return 1;
  }
  else
  {
    ERR_put_error(10, 119, 10, "crypto/dsa/dsa_ameth.c", 381);
    return 0;
  }
}
