int __fastcall Curl_MD5_final(void **a1, int a2)
{
  (*((void (__fastcall **)(int, void *))*a1 + 2))(a2, a1[1]);
  Curl_cfree(a1[1]);
  Curl_cfree(a1);
  return 0;
}
