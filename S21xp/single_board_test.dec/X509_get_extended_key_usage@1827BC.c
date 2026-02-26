int __fastcall X509_get_extended_key_usage(int a1)
{
  if ( X509_check_purpose(a1, -1, -1) != 1 )
  {
    return 0;
  }

  if ( (*(_DWORD *)(a1 + 128) & 4) != 0 )
  {
    return *(_DWORD *)(a1 + 136);
  }

  return -1;
}
