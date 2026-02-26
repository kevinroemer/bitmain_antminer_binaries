int X509_TRUST_get_count()
{
  if ( trtable )
  {
    return OPENSSL_sk_num(trtable) + 8;
  }
  else
  {
    return 8;
  }
}
