char *__cdecl get_proxy(char *url, pool *pool)
{
  char *split; // [sp+Ch] [bp+Ch]
  int plen; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  pool->rpc_proxy = nullptr;
  for ( i = 0; proxynames[i].name; ++i )
  {
    plen = strlen(proxynames[i].name);
    if ( !strncmp(url, proxynames[i].name, plen) )
    {
      split = strchr(url, 124);
      if ( !split )
      {
        return url;
      }

      *split = 0;
      pool->rpc_proxy = (char *)cgmalloc(split - url - plen + 1, "util.c", "get_proxy", 758);
      strcpy(pool->rpc_proxy, &url[plen]);
      extract_sockaddr(pool->rpc_proxy, &pool->sockaddr_proxy_url, &pool->sockaddr_proxy_port);
      pool->rpc_proxytype = proxynames[i].proxytype;
      return split + 1;
    }
  }

  return url;
}
