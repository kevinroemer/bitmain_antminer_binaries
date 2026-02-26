int __fastcall X509_get_pathlen(int a1)
{
  if ( X509_check_purpose(a1, -1, -1) == 1 && (*(_DWORD *)(a1 + 128) & 1) != 0 )
  {
    return *(_DWORD *)(a1 + 120);
  }
  else
  {
    return -1;
  }
}
