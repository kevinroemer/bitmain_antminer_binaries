bool __cdecl detect_stratum(pool *pool, char *url)
{
  if ( !extract_sockaddr(url, &pool->sockaddr_url, &pool->stratum_port) )
  {
    return 0;
  }

  if ( strncasecmp(url, "stratum+tcp://", 14u) )
  {
    return 0;
  }

  pool->rpc_url = strdup(url);
  pool->has_stratum = 1;
  pool->stratum_url = pool->sockaddr_url;
  return 1;
}
