bool __fastcall Curl_str_key_compare(const void *a1, size_t n, void *s2, int a4)
{
  return n == a4 && memcmp(a1, s2, n) == 0;
}
