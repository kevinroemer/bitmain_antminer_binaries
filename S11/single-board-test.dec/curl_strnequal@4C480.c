bool __fastcall curl_strnequal(const char *a1, const char *a2, size_t a3)
{
  return strncasecmp(a1, a2, a3) == 0;
}
