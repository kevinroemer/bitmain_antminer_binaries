int __fastcall Curl_ossl_close(int a1, int a2)
{
  int v2; // r1
  int v3; // r4
  int result; // r0

  v2 = 3 * a2;
  v3 = a1 + 8 * v2 + 376;
  if ( *(_DWORD *)(a1 + 8 * v2 + 392) )
  {
    SSL_shutdown();
    SSL_set_connect_state(*(_DWORD *)(v3 + 16));
    SSL_free(*(_DWORD *)(v3 + 16));
    *(_DWORD *)(v3 + 16) = 0;
  }

  result = *(_DWORD *)(v3 + 12);
  if ( result )
  {
    result = SSL_CTX_free();
    *(_DWORD *)(v3 + 12) = 0;
  }

  return result;
}
