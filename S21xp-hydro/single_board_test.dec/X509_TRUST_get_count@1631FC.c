int X509_TRUST_get_count()
{
  if ( trtable )
  {
    return sk_num(trtable) + 8;
  }
  else
  {
    return 8;
  }
}
