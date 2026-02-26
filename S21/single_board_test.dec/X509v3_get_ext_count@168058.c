int __fastcall X509v3_get_ext_count(int a1)
{
  if ( a1 )
  {
    return OPENSSL_sk_num(a1);
  }

  return a1;
}
