int X509_PURPOSE_get_count()
{
  if ( xptable )
  {
    return sk_num(xptable) + 9;
  }
  else
  {
    return 9;
  }
}
