int __fastcall EVP_PKEY_asn1_get_count(int a1, int a2, int a3)
{
  if ( app_methods )
  {
    return OPENSSL_sk_num(app_methods, a2, a3) + 20;
  }
  else
  {
    return 20;
  }
}
