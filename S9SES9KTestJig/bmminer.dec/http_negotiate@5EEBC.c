bool __cdecl http_negotiate(pool *pool, int sockd, bool http0)
{
  size_t v3; // r0
  char v5; // r0
  char tmp42[2048]; // [sp+20h] [bp+10h] BYREF
  char buf[1024]; // [sp+820h] [bp+810h] BYREF
  int len; // [sp+C20h] [bp+C10h]
  int i; // [sp+C24h] [bp+C14h]

  if ( http0 )
  {
    snprintf(buf, 1024u, "CONNECT %s:%s HTTP/1.0\r\n\r\n", pool->sockaddr_url, pool->stratum_port);
  }
  else
  {
    snprintf(
      buf,
      1024u,
      "CONNECT %s:%s HTTP/1.1\r\nHost: %s:%s\r\n\r\n",
      pool->sockaddr_url,
      pool->stratum_port,
      pool->sockaddr_url,
      pool->stratum_port);
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Sending proxy %s:%s - %s", pool->sockaddr_proxy_url, pool->sockaddr_proxy_port, buf);
    applog(7, tmp42, 0);
  }

  v3 = strlen(buf);
  send(sockd, buf, v3, 0);
  len = recv(sockd, buf, 12u, 0);
  if ( len > 0 )
  {
    buf[len] = 0;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Received from proxy %s:%s - %s", pool->sockaddr_proxy_url, pool->sockaddr_proxy_port, buf);
      applog(7, tmp42, 0);
    }

    if ( !strcmp(buf, "HTTP/1.1 200") || !strcmp(buf, "HTTP/1.0 200") )
    {
      for ( i = 0; i <= 3; ++i )
      {
        v5 = recv_byte(sockd);
        buf[i] = v5;
        if ( (unsigned __int8)buf[i] == 255 )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            snprintf(
              tmp42,
              2048u,
              "Couldn't read HTTP byte from proxy %s:%s",
              pool->sockaddr_proxy_url,
              pool->sockaddr_proxy_port);
            applog(4, tmp42, 0);
          }

          return 0;
        }
      }

      do
      {
        if ( !strncmp(buf, "\r\n\r\n", 4u) )
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(
              tmp42,
              2048u,
              "Success negotiating with %s:%s HTTP proxy",
              pool->sockaddr_proxy_url,
              pool->sockaddr_proxy_port);
            applog(7, tmp42, 0);
          }

          return 1;
        }

        for ( i = 0; i <= 2; ++i )
        {
          buf[i] = buf[i + 1];
        }

        buf[3] = recv_byte(sockd);
      }
      while ( (unsigned __int8)buf[3] != 255 );

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(
          tmp42,
          2048u,
          "Couldn't read HTTP byte from proxy %s:%s",
          pool->sockaddr_proxy_url,
          pool->sockaddr_proxy_port);
        applog(4, tmp42, 0);
      }

      return 0;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(
          tmp42,
          2048u,
          "HTTP Error from proxy %s:%s - %s",
          pool->sockaddr_proxy_url,
          pool->sockaddr_proxy_port,
          buf);
        applog(4, tmp42, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(
        tmp42,
        2048u,
        "Couldn't read from proxy %s:%s after sending CONNECT",
        pool->sockaddr_proxy_url,
        pool->sockaddr_proxy_port);
      applog(4, tmp42, 0);
    }

    return 0;
  }
}
