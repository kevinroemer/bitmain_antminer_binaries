char *__cdecl setup_url(pool *pool, char *arg)
{
  char *arga; // [sp+0h] [bp-14h]
  char *httpinput; // [sp+Ch] [bp-8h]

  arga = get_proxy(arg, pool);
  if ( !detect_stratum(pool, arga) )
  {
    opt_set_charp(arga, &pool->rpc_url);
    if ( strncmp(arga, "http://", 7u) )
    {
      if ( strncmp(arga, "https://", 8u) )
      {
        httpinput = (char *)cgmalloc(256u, "cgminer.c", "setup_url", 1020);
        strcpy(httpinput, "stratum+tcp://");
        strncat(httpinput, arga, 242u);
        detect_stratum(pool, httpinput);
      }
    }
  }

  return pool->rpc_url;
}
