int __fastcall Curl_hmac_md5(char *a1, unsigned int a2, int a3, int a4, int a5)
{
  int *v5; // r0
  int *v6; // r6

  v5 = Curl_HMAC_init((int)&Curl_HMAC_MD5, a1, a2);
  v6 = v5;
  if ( !v5 )
  {
    return 27;
  }

  Curl_HMAC_update(v5);
  Curl_HMAC_final(v6, a5);
  return 0;
}
