bool __cdecl setup_stratum_socket(pool *pool)
{
  bool v1; // r3
  int v2; // r3
  int v3; // r3
  fd_set rw; // [sp+14h] [bp+Ch] BYREF
  char tmp42[2048]; // [sp+94h] [bp+8Ch] BYREF
  int err; // [sp+894h] [bp+88Ch] BYREF
  socklen_t len; // [sp+898h] [bp+890h] BYREF
  timeval tv_timeout; // [sp+89Ch] [bp+894h] BYREF
  addrinfo hints; // [sp+8A4h] [bp+89Ch] BYREF
  addrinfo *servinfo; // [sp+8C4h] [bp+8BCh] BYREF
  int n; // [sp+8C8h] [bp+8C0h]
  int selret; // [sp+8CCh] [bp+8C4h]
  fd_set *__arr; // [sp+8D0h] [bp+8C8h]
  unsigned int __i; // [sp+8D4h] [bp+8CCh]
  int sockd; // [sp+8D8h] [bp+8D0h]
  char *sockaddr_port; // [sp+8DCh] [bp+8D4h]
  char *sockaddr_url; // [sp+8E0h] [bp+8D8h]
  addrinfo *p; // [sp+8E4h] [bp+8DCh]

  mutex_lock_0(&pool->stratum_lock, "util.c", "setup_stratum_socket", 2971);
  pool->stratum_active = 0;
  if ( pool->sock )
  {
    close(pool->sock);
  }

  pool->sock = 0;
  mutex_unlock_0(&pool->stratum_lock, "util.c", "setup_stratum_socket", 2976);
  memset(&hints, 0, sizeof(hints));
  hints.ai_family = 0;
  hints.ai_socktype = 1;
  if ( !pool->rpc_proxy )
  {
    if ( opt_socks_proxy )
    {
      pool->rpc_proxy = opt_socks_proxy;
      extract_sockaddr(pool->rpc_proxy, &pool->sockaddr_proxy_url, &pool->sockaddr_proxy_port);
      pool->rpc_proxytype = 3;
    }
  }

  if ( pool->rpc_proxy )
  {
    sockaddr_url = pool->sockaddr_proxy_url;
    sockaddr_port = pool->sockaddr_proxy_port;
  }
  else
  {
    sockaddr_url = pool->sockaddr_url;
    sockaddr_port = pool->stratum_port;
  }

  if ( getaddrinfo(sockaddr_url, sockaddr_port, &hints, &servinfo) )
  {
    if ( !pool->probed )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "Failed to resolve (?wrong URL) %s:%s", sockaddr_url, sockaddr_port);
        applog(4, tmp42, 0);
      }

      pool->probed = 1;
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "Failed to getaddrinfo for %s:%s", sockaddr_url, sockaddr_port);
      applog(6, tmp42, 0);
    }

    return 0;
  }
  else
  {
    for ( p = servinfo; p; p = p->ai_next )
    {
      sockd = socket(p->ai_family, p->ai_socktype, p->ai_protocol);
      if ( sockd == -1 )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "Failed socket");
          applog(7, tmp42, 0);
        }
      }
      else
      {
        noblock_socket(sockd);
        if ( connect(sockd, p->ai_addr, p->ai_addrlen) != -1 )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            strcpy(tmp42, "Succeeded immediate connect");
            applog(4, tmp42, 0);
          }

LABEL_x3B82:
          block_socket(sockd);
          break;
        }

        tv_timeout.tv_sec = 1;
        tv_timeout.tv_usec = 0;
        if ( !sock_connecting() )
        {
          close(sockd);
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            strcpy(tmp42, "Failed sock connect");
            applog(7, tmp42, 0);
          }
        }
        else
        {
          do
          {
            __arr = &rw;
            for ( __i = 0; __i <= 31; ++__i )
            {
              __arr->fds_bits[__i] = 0;
            }

            LOBYTE(v2) = sockd & 0x1F;
            if ( sockd <= 0 )
            {
              v2 = -(-sockd & 0x1F);
            }

            rw.fds_bits[sockd / 32] |= 1 << v2;
            selret = select(sockd + 1, nullptr, &rw, nullptr, &tv_timeout);
            if ( selret > 0 )
            {
              LOBYTE(v3) = sockd & 0x1F;
              if ( sockd <= 0 )
              {
                v3 = -(-sockd & 0x1F);
              }

              if ( ((1 << v3) & rw.fds_bits[sockd / 32]) != 0 )
              {
                len = 4;
                n = getsockopt(sockd, 1, 4, &err, &len);
                if ( !n && !err )
                {
                  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
                  {
                    strcpy(tmp42, "Succeeded delayed connect");
                    applog(7, tmp42, 0);
                  }

                  goto LABEL_x3B82;
                }
              }
            }
          }
          while ( selret < 0 && interrupted() );

          close(sockd);
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            strcpy(tmp42, "Select timeout/failed connect");
            applog(7, tmp42, 0);
          }
        }
      }
    }

    if ( p )
    {
      freeaddrinfo(servinfo);
      if ( pool->rpc_proxy )
      {
        switch ( pool->rpc_proxytype )
        {
          case 0:
            if ( http_negotiate(pool, sockd, 0) )
            {
              goto LABEL_x3D66;
            }

            v1 = 0;
            break;

          case 1:
            if ( http_negotiate(pool, sockd, 1) )
            {
              goto LABEL_x3D66;
            }

            v1 = 0;
            break;

          case 2:
            if ( socks4_negotiate(pool, sockd, 0) )
            {
              goto LABEL_x3D66;
            }

            v1 = 0;
            break;

          case 3:
          case 5:
            if ( socks5_negotiate(pool, sockd) )
            {
              goto LABEL_x3D66;
            }

            v1 = 0;
            break;

          case 4:
            if ( socks4_negotiate(pool, sockd, 1) )
            {
              goto LABEL_x3D66;
            }

            v1 = 0;
            break;

          default:
            if ( use_syslog || opt_log_output || opt_log_level > 3 )
            {
              snprintf(
                tmp42,
                2048u,
                "Unsupported proxy type for %s:%s",
                pool->sockaddr_proxy_url,
                pool->sockaddr_proxy_port);
              applog(4, tmp42, 0);
            }

            v1 = 0;
            break;
        }
      }
      else
      {
LABEL_x3D66:
        if ( !pool->sockbuf )
        {
          pool->sockbuf = (char *)cgcalloc(8192, 1u, "util.c", "setup_stratum_socket", 3113);
          pool->sockbuf_size = 8192;
        }

        pool->sock = sockd;
        keep_sockalive(sockd);
        return 1;
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "Failed to connect to stratum on %s:%s", sockaddr_url, sockaddr_port);
        applog(6, tmp42, 0);
      }

      freeaddrinfo(servinfo);
      return 0;
    }
  }

  return v1;
}
