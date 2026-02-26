bool __fastcall detect_stratum(pool *pool, char *url)
{
  char *sockaddr; // r0
  char *sockaddr_url; // r2

  sockaddr = (char *)extract_sockaddr(url, &pool->sockaddr_url, &pool->stratum_port);
  if ( sockaddr )
  {
    if ( !strncasecmp(url, "stratum+tcp://", 14u) )
    {
      sockaddr = _strdup(url);
      sockaddr_url = pool->sockaddr_url;
      pool->rpc_url = sockaddr;
      pool->has_stratum = 1;
      pool->stratum_url = sockaddr_url;
      LOBYTE(sockaddr) = 1;
    }
    else
    {
      LOBYTE(sockaddr) = 0;
    }
  }

  return (char)sockaddr;
}
