int X509_VERIFY_PARAM_get_count()
{
  if ( param_table )
  {
    return OPENSSL_sk_num(param_table) + 5;
  }
  else
  {
    return 5;
  }
}
