int __fastcall Curl_ossl_data_pending(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 24 * a2 + 392);
  if ( result )
  {
    return SSL_pending() != 0;
  }

  return result;
}
