void __fastcall Curl_cookie_clearall(int a1)
{
  if ( a1 )
  {
    Curl_cookie_freelist(*(void ***)a1, 1);
    *(_DWORD *)a1 = 0;
    *(_DWORD *)(a1 + 12) = 0;
  }
}
