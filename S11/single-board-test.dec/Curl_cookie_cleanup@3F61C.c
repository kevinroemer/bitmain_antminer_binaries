void __fastcall Curl_cookie_cleanup(int a1)
{
  if ( a1 )
  {
    Curl_cfree(*(void **)(a1 + 4));
    Curl_cookie_freelist(*(void ***)a1, 1);
    Curl_cfree((void *)a1);
  }
}
