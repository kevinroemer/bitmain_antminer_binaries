int __fastcall Curl_ossl_random(_DWORD *a1, int a2, int a3)
{
  int v5; // r0

  if ( a1 )
  {
    Curl_ossl_seed(a1);
  }

  v5 = curlx_uztosi(a3);
  RAND_bytes(a2, v5);
  return 0;
}
