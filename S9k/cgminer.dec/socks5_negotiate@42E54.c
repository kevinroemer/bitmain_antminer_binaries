bool __cdecl socks5_negotiate(pool *pool, int sockd)
{
  int v2; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  char buf[515]; // [sp+810h] [bp+808h] BYREF
  unsigned __int8 atyp; // [sp+A13h] [bp+A0Bh]
  unsigned __int16 port; // [sp+A14h] [bp+A0Ch]
  unsigned __int8 uclen; // [sp+A17h] [bp+A0Fh]
  int len; // [sp+A18h] [bp+A10h]
  int i; // [sp+A1Ch] [bp+A14h]

  buf[0] = 5;
  buf[1] = 1;
  buf[2] = 0;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "Attempting to negotiate with %s:%s SOCKS5 proxy",
      pool->sockaddr_proxy_url,
      pool->sockaddr_proxy_port);
    applog(7, tmp42, 0);
  }

  send(sockd, buf, 3u, 0);
  if ( recv_byte(sockd) != 5 || (v2 = recv_byte(sockd), v2 != (unsigned __int8)buf[2]) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(
        tmp42,
        2048u,
        "Bad response from %s:%s SOCKS5 server",
        pool->sockaddr_proxy_url,
        pool->sockaddr_proxy_port);
      applog(4, tmp42, 0);
    }

    return 0;
  }

  buf[0] = 5;
  buf[1] = 1;
  buf[2] = 0;
  buf[3] = 3;
  len = strlen(pool->sockaddr_url);
  if ( len > 255 )
  {
    len = 255;
  }

  uclen = len;
  buf[4] = len;
  cg_memcpy(&buf[5], pool->sockaddr_url, len, "util.c", "socks5_negotiate", 2822);
  port = atoi(pool->stratum_port);
  buf[len + 5] = HIBYTE(port);
  buf[len + 6] = port;
  send(sockd, buf, len + 7, 0);
  if ( recv_byte(sockd) != 5 || recv_byte(sockd) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(
        tmp42,
        2048u,
        "Bad response from %s:%s SOCKS5 server",
        pool->sockaddr_proxy_url,
        pool->sockaddr_proxy_port);
      applog(4, tmp42, 0);
    }

    return 0;
  }

  recv_byte(sockd);
  atyp = recv_byte(sockd);
  if ( atyp == 1 )
  {
    for ( i = 0; i <= 3; ++i )
    {
      recv_byte(sockd);
    }

LABEL_x31B6:
    for ( i = 0; i <= 1; ++i )
    {
      recv_byte(sockd);
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "Success negotiating with %s:%s SOCKS5 proxy",
        pool->sockaddr_proxy_url,
        pool->sockaddr_proxy_port);
      applog(7, tmp42, 0);
    }

    return 1;
  }

  if ( atyp == 3 )
  {
    len = recv_byte(sockd);
    for ( i = 0; i < len; ++i )
    {
      recv_byte(sockd);
    }

    goto LABEL_x31B6;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Bad response from %s:%s SOCKS5 server", pool->sockaddr_proxy_url, pool->sockaddr_proxy_port);
    applog(4, tmp42, 0);
  }

  return 0;
}
