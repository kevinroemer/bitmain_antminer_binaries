int __fastcall Curl_ssl_shutdown(int a1, int a2)
{
  int result; // r0
  int v5; // r2

  result = Curl_ossl_shutdown();
  if ( result )
  {
    return 80;
  }

  v5 = a1 + 24 * a2;
  *(_BYTE *)(v5 + 376) = 0;
  *(_DWORD *)(v5 + 380) = 0;
  *(_DWORD *)(a1 + 4 * (a2 + 90)) = Curl_recv_plain;
  *(_DWORD *)(a1 + 4 * (a2 + 92)) = Curl_send_plain;
  return result;
}
