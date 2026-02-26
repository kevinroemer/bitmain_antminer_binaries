int __fastcall X509_check_ip_asc(int a1, char *a2, int a3)
{
  unsigned int v5; // r0
  _DWORD v7[5]; // [sp+8h] [bp-14h] BYREF

  if ( !a2 )
  {
    return -2;
  }

  v5 = a2i_ipadd(v7, a2);
  if ( v5 )
  {
    return do_x509_check(a1, (char *)v7, v5, a3, 7, nullptr);
  }
  else
  {
    return -2;
  }
}
