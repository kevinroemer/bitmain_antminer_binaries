int __fastcall X509_get_key_usage(int a1)
{
  if ( X509_check_purpose(a1, -1, -1) != 1 )
  {
    return 0;
  }

  if ( (*(_DWORD *)(a1 + 128) & 2) != 0 )
  {
    return *(_DWORD *)(a1 + 132);
  }

  return -1;
}
