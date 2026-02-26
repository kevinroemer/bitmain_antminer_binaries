int __fastcall EVP_PKEY_meth_get_count(int a1, int a2, int a3)
{
  if ( app_pkey_methods )
  {
    return OPENSSL_sk_num(app_pkey_methods, a2, a3) + 18;
  }
  else
  {
    return 18;
  }
}
