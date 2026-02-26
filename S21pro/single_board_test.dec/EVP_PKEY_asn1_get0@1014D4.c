int __fastcall EVP_PKEY_asn1_get0(int a1)
{
  if ( a1 < 0 )
  {
    return 0;
  }

  if ( a1 > 19 )
  {
    return OPENSSL_sk_value(app_methods, a1 - 20);
  }

  return (int)*(&standard_methods + a1);
}
