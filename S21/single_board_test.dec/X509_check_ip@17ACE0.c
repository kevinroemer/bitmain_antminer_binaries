int __fastcall X509_check_ip(int a1, char *a2, unsigned int a3, int a4)
{
  if ( a2 )
  {
    return do_x509_check(a1, a2, a3, a4, 7, nullptr);
  }
  else
  {
    return -2;
  }
}
