void __fastcall Curl_ssl_kill_session(int a1)
{
  if ( *(_DWORD *)(a1 + 4) )
  {
    Curl_ossl_session_free();
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 12) = 0;
    Curl_free_ssl_config(a1 + 20);
    Curl_cfree(*(void **)a1);
    *(_DWORD *)a1 = 0;
  }
}
