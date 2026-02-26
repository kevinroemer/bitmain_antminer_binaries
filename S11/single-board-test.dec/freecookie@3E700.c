void __fastcall freecookie(void **a1)
{
  Curl_cfree(a1[8]);
  Curl_cfree(a1[5]);
  Curl_cfree(a1[3]);
  Curl_cfree(a1[4]);
  Curl_cfree(a1[1]);
  Curl_cfree(a1[2]);
  Curl_cfree(a1[11]);
  Curl_cfree(a1[10]);
  Curl_cfree(a1);
}
