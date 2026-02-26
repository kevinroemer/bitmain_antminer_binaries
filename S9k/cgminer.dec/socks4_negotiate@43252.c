bool __cdecl socks4_negotiate(pool *pool, int sockd, bool socks4a)
{
  in_addr_t v3; // r0
  int v5; // r3
  addrinfo servinfobase; // [sp+1Ch] [bp+14h] BYREF
  char tmp42[2048]; // [sp+3Ch] [bp+34h] BYREF
  addrinfo *servinfo; // [sp+83Ch] [bp+834h] BYREF
  char buf[516]; // [sp+840h] [bp+838h] BYREF
  sockaddr_in *saddr_in; // [sp+A44h] [bp+A3Ch]
  unsigned __int16 port; // [sp+A4Ah] [bp+A42h]
  int len; // [sp+A4Ch] [bp+A44h]
  int i; // [sp+A50h] [bp+A48h]
  in_addr_t inp; // [sp+A54h] [bp+A4Ch]

  buf[0] = 4;
  buf[1] = 1;
  port = atoi(pool->stratum_port);
  buf[2] = HIBYTE(port);
  buf[3] = port;
  strcpy(&buf[8], "CGMINER");
  v3 = inet_addr(pool->sockaddr_url);
  inp = ntohl(v3);
  if ( inp == -1 )
  {
    servinfo = &servinfobase;
    memset(tmp42, 0, 32u);
    *(_DWORD *)&tmp42[4] = 2;
    if ( !getaddrinfo(pool->sockaddr_url, nullptr, (const struct addrinfo *)tmp42, &servinfo) )
    {
      saddr_in = (sockaddr_in *)servinfo->ai_addr;
      inp = ntohl(saddr_in->sin_addr.s_addr);
      socks4a = 0;
      freeaddrinfo(servinfo);
    }
  }
  else
  {
    socks4a = 0;
  }

  if ( !socks4a )
  {
    if ( inp == -1 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "Invalid IP address specified for socks4 proxy: %s", pool->sockaddr_url);
        applog(4, tmp42, 0);
      }

      return 0;
    }

    buf[4] = HIBYTE(inp);
    buf[5] = BYTE2(inp);
    buf[6] = BYTE1(inp);
    buf[7] = inp;
    send(sockd, buf, 16u, 0);
  }
  else
  {
    buf[4] = 0;
    buf[5] = 0;
    buf[6] = 0;
    buf[7] = 1;
    len = strlen(pool->sockaddr_url);
    if ( len > 255 )
    {
      len = 255;
    }

    cg_memcpy(&buf[16], pool->sockaddr_url, len, "util.c", "socks4_negotiate", 2924);
    len += 16;
    v5 = len++;
    buf[v5] = 0;
    send(sockd, buf, len, 0);
  }

  if ( !recv_byte(sockd) && recv_byte(sockd) == 90 )
  {
    for ( i = 0; i <= 5; ++i )
    {
      recv_byte(sockd);
    }

    return 1;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(
        tmp42,
        2048u,
        "Bad response from %s:%s SOCKS4 server",
        pool->sockaddr_proxy_url,
        pool->sockaddr_proxy_port);
      applog(4, tmp42, 0);
    }

    return 0;
  }
}
