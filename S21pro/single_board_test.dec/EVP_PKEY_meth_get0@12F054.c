int __fastcall EVP_PKEY_meth_get0(unsigned int a1, int a2, int a3)
{
  unsigned int v3; // r4

  if ( a1 <= 17 )
  {
    return (int)*(&standard_methods_0 + a1);
  }

  if ( app_pkey_methods )
  {
    v3 = a1 - 18;
    if ( a1 - 18 < OPENSSL_sk_num(app_pkey_methods, a2, a3) )
    {
      return OPENSSL_sk_value(app_pkey_methods, v3);
    }
  }

  return 0;
}
