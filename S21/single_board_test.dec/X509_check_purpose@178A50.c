int __fastcall X509_check_purpose(int a1, int a2, int a3)
{
  int v6; // r0
  char *v7; // r0

  x509v3_cache_extensions(a1);
  if ( (*(_DWORD *)(a1 + 128) & 0x80) == 0 )
  {
    if ( a2 == -1 )
    {
      return 1;
    }

    v6 = X509_PURPOSE_get_by_id(a2);
    if ( v6 != -1 )
    {
      v7 = X509_PURPOSE_get0(v6);
      return (*((int (__fastcall **)(char *, int, int))v7 + 3))(v7, a1, a3);
    }
  }

  return -1;
}
