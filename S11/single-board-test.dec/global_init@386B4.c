int __fastcall global_init(void *(*a1)(void *ptr, size_t size), int a2)
{
  int v2; // r5

  v2 = (int)a1;
  if ( initialized++ )
  {
    return 0;
  }

  if ( a2 )
  {
    a1 = realloc;
    Curl_cmalloc = malloc;
    Curl_cfree = free;
    Curl_crealloc = realloc;
    Curl_cstrdup = strdup;
    Curl_ccalloc = calloc;
  }

  if ( (v2 & 1) != 0 && !Curl_ssl_init(a1) )
  {
    return 2;
  }

  if ( (v2 & 4) != 0 )
  {
    Curl_ack_eintr = 1;
  }

  init_flags = v2;
  Curl_version_init();
  return 0;
}
