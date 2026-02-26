int __fastcall curl_unescape(char *a1, int a2)
{
  return curl_easy_unescape(0, a1, a2, nullptr);
}
