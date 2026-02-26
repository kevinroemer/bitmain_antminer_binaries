int __fastcall Curl_wildcard_init(int a1)
{
  int v2; // r0

  v2 = Curl_llist_alloc(Curl_fileinfo_dtor);
  *(_DWORD *)(a1 + 12) = v2;
  if ( v2 )
  {
    return 0;
  }
  else
  {
    return 27;
  }
}
