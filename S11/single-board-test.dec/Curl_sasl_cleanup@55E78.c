void __fastcall Curl_sasl_cleanup(int a1, int a2)
{
  if ( a2 == 64 )
  {
    Curl_cfree(*(void **)(a1 + 644));
    *(_DWORD *)(a1 + 644) = 0;
    *(_DWORD *)(a1 + 648) = 0;
  }
}
