int __fastcall X509_PURPOSE_get_by_sname(const char *a1)
{
  int i; // r4
  char *v3; // r0

  for ( i = 0; ; ++i )
  {
    if ( i >= X509_PURPOSE_get_count() )
    {
      return -1;
    }

    v3 = X509_PURPOSE_get0(i);
    if ( !strcmp(*((const char **)v3 + 5), a1) )
    {
      break;
    }
  }

  return i;
}
