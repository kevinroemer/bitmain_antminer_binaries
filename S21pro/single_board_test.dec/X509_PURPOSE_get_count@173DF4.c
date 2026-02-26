int X509_PURPOSE_get_count()
{
  if ( xptable )
  {
    return OPENSSL_sk_num(xptable) + 9;
  }
  else
  {
    return 9;
  }
}
