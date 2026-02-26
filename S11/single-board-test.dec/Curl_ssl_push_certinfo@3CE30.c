int __fastcall Curl_ssl_push_certinfo(int a1, int a2, char *a3, char *s)
{
  size_t n; // r0

  n = strlen(s);
  return Curl_ssl_push_certinfo_len(a1, a2, a3, s, n);
}
