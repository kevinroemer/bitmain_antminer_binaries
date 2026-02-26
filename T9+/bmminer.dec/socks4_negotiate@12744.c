bool __fastcall socks4_negotiate(pool *pool, int sockd, bool socks4a)
{
  _BOOL4 v5; // r7
  char *stratum_port; // r0
  __int16 v7; // kr00_2
  unsigned int v8; // r5
  int v10; // r4
  char *sockaddr_url; // r0
  char *v12; // r9
  signed int v13; // r0
  unsigned int v14; // r7
  unsigned int v15; // r5
  addrinfo *servinfo; // [sp+8h] [bp-A2Ch] BYREF
  addrinfo servinfobase; // [sp+Ch] [bp-A28h] BYREF
  char buf[516]; // [sp+2Ch] [bp-A08h] BYREF
  struct addrinfo tmp42; // [sp+230h] [bp-804h] BYREF

  v5 = socks4a;
  stratum_port = pool->stratum_port;
  buf[0] = 4;
  buf[1] = 1;
  v7 = strtol(stratum_port, nullptr, 10);
  buf[2] = HIBYTE(v7);
  buf[3] = v7;
  strcpy(&buf[8], "CGMINER");
  v8 = bswap32(inet_addr(pool->sockaddr_url));
  if ( v8 != -1 )
  {
    goto LABEL_x2790;
  }

  sockaddr_url = pool->sockaddr_url;
  memset(&tmp42.ai_socktype, 0, 24);
  tmp42.ai_flags = 0;
  tmp42.ai_family = 2;
  servinfo = &servinfobase;
  if ( !getaddrinfo(sockaddr_url, nullptr, &tmp42, &servinfo) )
  {
    v15 = *(_DWORD *)&servinfo->ai_addr->sa_data[2];
    freeaddrinfo(servinfo);
    v8 = bswap32(v15);
    if ( v8 != -1 )
    {
LABEL_x2790:
      buf[7] = v8;
      buf[4] = HIBYTE(v8);
      buf[5] = BYTE2(v8);
      buf[6] = BYTE1(v8);
      send(sockd, buf, 16u, 0);
      goto LABEL_x27B4;
    }

LABEL_x28B2:
    if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
    {
      return 0;
    }

    snprintf((char *)&tmp42, 2048u, "Invalid IP address specified for socks4 proxy: %s", pool->sockaddr_url);
    goto LABEL_x27E6;
  }

  if ( !v5 )
  {
    goto LABEL_x28B2;
  }

  v12 = pool->sockaddr_url;
  buf[4] = 0;
  buf[5] = 0;
  buf[6] = 0;
  buf[7] = 1;
  v13 = strlen(v12);
  if ( v13 >= 255 )
  {
    v14 = 255;
  }
  else
  {
    v14 = v13;
  }

  cg_memcpy(&buf[16], v12, v14, "util.c", "socks4_negotiate", 2738);
  buf[v14 + 16] = 0;
  send(sockd, buf, v14 + 17, 0);

LABEL_x27B4:
  if ( recv_byte(sockd) || recv_byte(sockd) != 90 )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
    {
      return 0;
    }

    snprintf(
      (char *)&tmp42,
      2048u,
      "Bad response from %s:%s SOCKS4 server",
      pool->sockaddr_proxy_url,
      pool->sockaddr_proxy_port);

LABEL_x27E6:
    applog(4, (const char *)&tmp42, 0);
    return 0;
  }

  v10 = 6;
  do
  {
    recv_byte(sockd);
    --v10;
  }
  while ( v10 );

  return 1;
}
