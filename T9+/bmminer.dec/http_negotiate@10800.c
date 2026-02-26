bool __fastcall http_negotiate(pool *pool, int sockd, bool http0)
{
  char *sockaddr_url; // r3
  char *stratum_port; // r6
  size_t v7; // r0
  ssize_t v8; // r0
  _BOOL4 v9; // r3
  char *v10; // r6
  unsigned __int8 v11; // r0
  char v13; // [sp+Fh] [bp-C05h] BYREF
  char buf[1024]; // [sp+10h] [bp-C04h] BYREF
  char tmp42[2052]; // [sp+410h] [bp-804h] BYREF

  sockaddr_url = pool->sockaddr_url;
  stratum_port = pool->stratum_port;
  if ( http0 )
  {
    snprintf(buf, 1024u, "CONNECT %s:%s HTTP/1.0\r\n\r\n", sockaddr_url, stratum_port);
  }
  else
  {
    snprintf(
      buf,
      1024u,
      "CONNECT %s:%s HTTP/1.1\r\nHost: %s:%s\r\n\r\n",
      sockaddr_url,
      stratum_port,
      sockaddr_url,
      stratum_port);
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Sending proxy %s:%s - %s", pool->sockaddr_proxy_url, pool->sockaddr_proxy_port, buf);
    applog(7, tmp42, 0);
  }

  v7 = strlen(buf);
  send(sockd, buf, v7, 0);
  v8 = recv(sockd, buf, 12u, 0);
  if ( v8 <= 0 )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
    {
      return 0;
    }

    snprintf(
      tmp42,
      2048u,
      "Couldn't read from proxy %s:%s after sending CONNECT",
      pool->sockaddr_proxy_url,
      pool->sockaddr_proxy_port);

LABEL_x94A:
    applog(4, tmp42, 0);
    return 0;
  }

  v9 = opt_debug;
  buf[v8] = 0;
  if ( v9 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Received from proxy %s:%s - %s", pool->sockaddr_proxy_url, pool->sockaddr_proxy_port, buf);
    applog(7, tmp42, 0);
  }

  if ( strcmp(buf, "HTTP/1.1 200") && strcmp(buf, "HTTP/1.0 200") )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
    {
      return 0;
    }

    snprintf(tmp42, 2048u, "HTTP Error from proxy %s:%s - %s", pool->sockaddr_proxy_url, pool->sockaddr_proxy_port, buf);
    goto LABEL_x94A;
  }

  v10 = &v13;
  while ( 1 )
  {
    v11 = recv_byte(sockd);
    *++v10 = v11;
    if ( v11 == 255 )
    {
      break;
    }

    if ( v10 == &buf[3] )
    {
      while ( strncmp(buf, "\r\n\r\n", 4u) )
      {
        buf[0] = buf[1];
        buf[1] = buf[2];
        buf[2] = buf[3];
        buf[3] = recv_byte(sockd);
        if ( (unsigned __int8)buf[3] == 255 )
        {
          goto LABEL_x91E;
        }
      }

      if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
        return 1;
      }

      snprintf(
        tmp42,
        2048u,
        "Success negotiating with %s:%s HTTP proxy",
        pool->sockaddr_proxy_url,
        pool->sockaddr_proxy_port);
      applog(7, tmp42, 0);
      return 1;
    }
  }

LABEL_x91E:
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(
      tmp42,
      2048u,
      "Couldn't read HTTP byte from proxy %s:%s",
      pool->sockaddr_proxy_url,
      pool->sockaddr_proxy_port);
    goto LABEL_x94A;
  }

  return 0;
}
