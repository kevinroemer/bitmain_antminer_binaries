char *__fastcall setup_url(pool *pool, char *arg)
{
  char *proxy; // r5
  char *v5; // r6

  proxy = get_proxy(arg, pool);
  if ( !detect_stratum(pool, proxy) )
  {
    opt_set_charp(proxy, &pool->rpc_url);
    if ( strncmp(proxy, "http://", 7u) )
    {
      if ( strncmp(proxy, "https://", 8u) )
      {
        v5 = (char *)cgmalloc(256u, "cgminer.c", "setup_url", 1007);
        strcpy(v5, "stratum+tcp://");
        strncat(v5, proxy, 242u);
        detect_stratum(pool, v5);
      }
    }
  }

  return pool->rpc_url;
}
