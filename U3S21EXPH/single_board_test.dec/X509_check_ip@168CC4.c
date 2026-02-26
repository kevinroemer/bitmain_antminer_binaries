int __fastcall X509_check_ip(int a1, char *a2, size_t a3, int a4)
{
  if ( a2 )
  {
    return do_x509_check_constprop_4(a1, a2, a3, a4);
  }
  else
  {
    return -2;
  }
}
