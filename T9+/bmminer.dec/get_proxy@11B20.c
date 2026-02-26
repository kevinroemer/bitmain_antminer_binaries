char *__fastcall get_proxy(char *url, pool *pool)
{
  const char *name; // r4
  int v4; // r5
  size_t v5; // r6
  char *v7; // r0
  char *v8; // r8
  char *v9; // r0
  const char *v10; // r1

  name = "http:";
  v4 = 0;
  v5 = 5;
  pool->rpc_proxy = nullptr;
  while ( strncmp(url, name, v5) )
  {
    name = proxynames[++v4].name;
    if ( !name )
    {
      return url;
    }

    v5 = strlen(name);
  }

  v7 = strchr(url, 124);
  v8 = v7;
  if ( v7 )
  {
    *v7 = 0;
    v9 = (char *)cgmalloc(1 - v5 + v7 - url, "util.c", &_func___10456.__size[16], 750);
    v10 = &url[v5];
    pool->rpc_proxy = v9;
    url = v8 + 1;
    strcpy(v9, v10);
    extract_sockaddr(pool->rpc_proxy, &pool->sockaddr_proxy_url, &pool->sockaddr_proxy_port);
    pool->rpc_proxytype = hex2bin_tbl[2 * v4 + 264];
  }

  return url;
}
