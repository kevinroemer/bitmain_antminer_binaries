void *__fastcall zalloc_cb(int a1, size_t nmemb, size_t size)
{
  return Curl_ccalloc(nmemb, size);
}
