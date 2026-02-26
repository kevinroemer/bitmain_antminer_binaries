int __fastcall Curl_ossl_connect_nonblocking(int a1, int a2, _BYTE *a3)
{
  return ossl_connect_common(a1, a2, 1, a3);
}
