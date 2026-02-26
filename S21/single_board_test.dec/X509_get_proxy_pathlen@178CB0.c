int __fastcall X509_get_proxy_pathlen(int a1)
{
  if ( X509_check_purpose(a1, -1, -1) == 1 && (*(_DWORD *)(a1 + 128) & 0x400) != 0 )
  {
    return *(_DWORD *)(a1 + 124);
  }
  else
  {
    return -1;
  }
}
