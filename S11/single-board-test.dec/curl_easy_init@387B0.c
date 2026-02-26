int curl_easy_init()
{
  int v1; // [sp+4h] [bp-8h] BYREF

  if ( !initialized && curl_global_init((void *(*)(void *, size_t))3) || Curl_open(&v1) )
  {
    return 0;
  }
  else
  {
    return v1;
  }
}
