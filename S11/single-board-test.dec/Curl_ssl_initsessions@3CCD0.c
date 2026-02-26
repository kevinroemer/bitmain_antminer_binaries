int __fastcall Curl_ssl_initsessions(int a1, size_t nmemb)
{
  int v2; // r4
  void *v6; // r0

  v2 = a1 + 34048;
  if ( *(_DWORD *)(a1 + 34224) )
  {
    return 0;
  }

  v6 = Curl_ccalloc(nmemb, 88u);
  if ( !v6 )
  {
    return 27;
  }

  *(_DWORD *)(v2 + 176) = v6;
  *(_DWORD *)(a1 + 680) = nmemb;
  *(_DWORD *)(v2 + 180) = 1;
  return 0;
}
