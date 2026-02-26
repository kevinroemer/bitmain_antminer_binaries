void __fastcall Curl_sasl_ntlm_cleanup(int a1)
{
  Curl_cfree(*(void **)(a1 + 16));
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
}
