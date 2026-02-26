bool __fastcall initiate_stratum(pool *pool)
{
  int i; // r0
  const char *v3; // r2
  int v4; // r3
  int v5; // r5
  const char *v6; // r2
  int v7; // r3
  size_t refcount; // r3
  size_t v9; // r3
  int sock; // r0
  char *rpc_proxy; // r2
  int v12; // r0
  struct addrinfo *v13; // r4
  int v14; // r0
  int v15; // r1
  int v16; // r2
  __int16 v17; // r3
  char *v18; // r5
  int v19; // r0
  int v20; // r8
  int v21; // r0
  unsigned int v22; // r6
  int *v23; // r10
  int v24; // r7
  int v25; // r0
  int v26; // r0
  char *sessionid; // r3
  int v28; // r2
  ssize_t v29; // r0
  char *v30; // r0
  char *v31; // r3
  int v32; // r2
  bool v33; // r4
  size_t v34; // r3
  size_t v35; // r3
  char *v37; // r0
  char *v38; // r5
  json_t *v39; // r5
  json_t *v40; // r0
  char *v41; // r6
  char *v42; // r0
  int v43; // r0
  char *sockaddr_url; // r9
  signed int v45; // r0
  unsigned int v46; // r7
  __int16 v47; // r0
  char *v48; // r4
  json_t *v49; // r0
  const json_t *v50; // r8
  signed int v51; // r7
  size_t v52; // r4
  json_t *v53; // r0
  json_t *v54; // r9
  _BOOL4 v55; // r3
  char *v56; // r7
  char *v57; // r6
  int v58; // r3
  char *v59; // r0
  json_t *v60; // r0
  unsigned int v61; // r0
  unsigned int v62; // r5
  char *v63; // r1
  const char *v64; // r2
  int v65; // r3
  size_t v66; // r3
  unsigned __int8 *nonce1bin; // r0
  unsigned __int8 *v68; // r0
  char *nonce1; // r1
  int v70; // r3
  _BOOL4 v71; // r3
  int *v72; // r0
  int *v73; // r0
  int v74; // r4
  char v75; // r0
  int v76; // r5
  int *v77; // r0
  int *v78; // r0
  int *v79; // r0
  int *v80; // r0
  json_t *val; // [sp+1Ch] [bp-2B58h]
  const char *name; // [sp+20h] [bp-2B54h]
  const char *service; // [sp+24h] [bp-2B50h]
  int noresume; // [sp+28h] [bp-2B4Ch]
  pthread_mutex_t *mutex; // [sp+2Ch] [bp-2B48h]
  int recvd; // [sp+30h] [bp-2B44h]
  struct addrinfo *pai; // [sp+38h] [bp-2B3Ch] BYREF
  int v88; // [sp+3Ch] [bp-2B38h] BYREF
  socklen_t optlen; // [sp+40h] [bp-2B34h] BYREF
  int optval; // [sp+44h] [bp-2B30h] BYREF
  struct timeval timeout; // [sp+48h] [bp-2B2Ch] BYREF
  struct addrinfo req; // [sp+50h] [bp-2B24h] BYREF
  json_error_t err; // [sp+70h] [bp-2B04h] BYREF
  fd_set writefds; // [sp+16Ch] [bp-2A08h] BYREF
  char tmp42[2048]; // [sp+370h] [bp-2804h] BYREF
  char s[8196]; // [sp+B70h] [bp-2004h] BYREF

  val = nullptr;
  mutex = &pool->stratum_lock;
  noresume = 0;
  recvd = 0;
  for ( i = pthread_mutex_lock(&pool->stratum_lock); ; i = pthread_mutex_lock(mutex) )
  {
    if ( i )
    {
      mutex_lock_0((pthread_mutex_t *)&_func___11107, (const char *)2785, v3, v4);
    }

    sock = pool->sock;
    pool->stratum_active = 0;
    if ( sock )
    {
      close(sock);
    }

    pool->sock = 0;
    if ( pthread_mutex_unlock(mutex) )
    {
      v79 = _errno_location();
      snprintf(
        tmp42,
        2048u,
        "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
        *v79,
        "util.c",
        (const char *)&_func___11107,
        2790);
      applog(3, tmp42, 1);
      quit(1);
    }

    selective_yield();
    rpc_proxy = pool->rpc_proxy;
    req.ai_flags = 0;
    req.ai_family = 0;
    memset(&req.ai_protocol, 0, 20);
    req.ai_socktype = 1;
    if ( rpc_proxy )
    {
      goto LABEL_x2A78;
    }

    v30 = opt_socks_proxy;
    if ( !opt_socks_proxy )
    {
      goto LABEL_x3110;
    }

    pool->rpc_proxy = opt_socks_proxy;
    extract_sockaddr(v30, &pool->sockaddr_proxy_url, &pool->sockaddr_proxy_port);
    v31 = pool->rpc_proxy;
    pool->rpc_proxytype = 3;
    if ( v31 )
    {
LABEL_x2A78:
      name = pool->sockaddr_proxy_url;
      service = pool->sockaddr_proxy_port;
      v12 = getaddrinfo(name, service, &req, &pai);
    }
    else
    {
LABEL_x3110:
      name = pool->sockaddr_url;
      service = pool->stratum_port;
      v12 = getaddrinfo(name, service, &req, &pai);
    }

    if ( v12 )
    {
      if ( pool->probed )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          snprintf(tmp42, 2048u, "Failed to getaddrinfo for %s:%s", name, service);
          applog(6, tmp42, 0);
        }
      }
      else
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(tmp42, 2048u, "Failed to resolve (?wrong URL) %s:%s", name, service);
          applog(4, tmp42, 0);
        }

        pool->probed = 1;
      }

      goto LABEL_x295C;
    }

    v13 = pai;
    if ( !pai )
    {
LABEL_x2C7E:
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "Failed to connect to stratum on %s:%s", name, service);
        applog(6, tmp42, 0);
      }

      freeaddrinfo(pai);
      goto LABEL_x295C;
    }

    while ( 1 )
    {
      while ( 1 )
      {
        v19 = socket(v13->ai_family, v13->ai_socktype, v13->ai_protocol);
        v20 = v19;
        if ( v19 != -1 )
        {
          break;
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          v14 = *(_DWORD *)"Failed socket";
          v15 = *(_DWORD *)"ed socket";
          v16 = *(_DWORD *)"ocket";
          v17 = *(_WORD *)"t";
          v18 = tmp42;
          goto LABEL_x2AFE;
        }

LABEL_x2B0C:
        v13 = v13->ai_next;
        if ( !v13 )
        {
          goto LABEL_x2C7E;
        }
      }

      v21 = fcntl(v19, 3, 0);
      fcntl(v20, 4, v21 | 0x800);
      if ( connect(v20, v13->ai_addr, v13->ai_addrlen) != -1 )
      {
        break;
      }

      v22 = 0;
      timeout.tv_usec = 0;
      timeout.tv_sec = 1;
      v23 = _errno_location();
      if ( *v23 == 115 )
      {
        v24 = v20 / 32;
        while ( 1 )
        {
          if ( v22 > 31 )
          {
            writefds.fds_bits[v24] |= 1 << (v20 % 32);
            v25 = select(v20 + 1, nullptr, &writefds, nullptr, &timeout);
            if ( v25 > 0 )
            {
              if ( ((writefds.fds_bits[v24] >> (v20 % 32)) & 1) != 0 )
              {
                optlen = 4;
                if ( !getsockopt(v20, 1, 4, &optval, &optlen) && !optval )
                {
                  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
                  {
                    strcpy(tmp42, "Succeeded delayed connect");
                    applog(7, tmp42, 0);
                  }

                  goto LABEL_x2D30;
                }
              }

LABEL_x2BCC:
              close(v20);
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                qmemcpy(tmp42, "Select timeout/f", 16);
                v18 = &tmp42[16];
                v14 = *(_DWORD *)"ailed connect";
                v15 = *(_DWORD *)"d connect";
                v16 = *(_DWORD *)"nnect";
                v17 = *(_WORD *)"t";

LABEL_x2AFE:
                *(_DWORD *)v18 = v14;
                *((_DWORD *)v18 + 1) = v15;
                *((_DWORD *)v18 + 2) = v16;
                *((_WORD *)v18 + 6) = v17;
                applog(7, tmp42, 0);
              }

              goto LABEL_x2B0C;
            }

            v22 = 0;
            if ( !v25 || *v23 != 4 )
            {
              goto LABEL_x2BCC;
            }
          }

          writefds.fds_bits[v22++] = 0;
        }
      }

      close(v20);
      if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
        goto LABEL_x2B0C;
      }

      strcpy(tmp42, "Failed sock connect");
      applog(7, tmp42, 0);
      v13 = v13->ai_next;
      if ( !v13 )
      {
        goto LABEL_x2C7E;
      }
    }

    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      strcpy(tmp42, "Succeeded immediate connect");
      applog(4, tmp42, 0);
    }

LABEL_x2D30:
    block_socket(v20);
    freeaddrinfo(pai);
    if ( pool->rpc_proxy )
    {
      switch ( pool->rpc_proxytype )
      {
        case 0:
          if ( !http_negotiate(pool, v20, 0) )
          {
            goto LABEL_x295C;
          }

          break;

        case 1:
          if ( !http_negotiate(pool, v20, 1) )
          {
            goto LABEL_x295C;
          }

          break;

        case 2:
          if ( !socks4_negotiate(pool, v20, 0) )
          {
            goto LABEL_x295C;
          }

          if ( !pool->sockbuf )
          {
            goto LABEL_x2FEC;
          }

          goto LABEL_x2E10;

        case 3:
        case 5:
          LOWORD(writefds.fds_bits[0]) = 261;
          BYTE2(writefds.fds_bits[0]) = 0;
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

          send(v20, &writefds, 3u, 0);
          if ( recv_byte(v20) != 5 )
          {
            goto LABEL_x2F94;
          }

          v43 = recv_byte(v20);
          if ( v43 != BYTE2(writefds.fds_bits[0]) )
          {
            goto LABEL_x2F94;
          }

          sockaddr_url = pool->sockaddr_url;
          writefds.fds_bits[0] = 50331909;
          v45 = strlen(sockaddr_url);
          if ( v45 >= 255 )
          {
            v46 = 255;
          }
          else
          {
            v46 = v45;
          }

          LOBYTE(writefds.fds_bits[1]) = v46;
          cg_memcpy((char *)&writefds.fds_bits[1] + 1, sockaddr_url, v46, "util.c", "socks5_negotiate", 2636);
          v47 = strtol(pool->stratum_port, nullptr, 10);
          v48 = (char *)&writefds + v46;
          v48[6] = v47;
          v48[5] = HIBYTE(v47);
          send(v20, &writefds, v46 + 7, 0);
          if ( recv_byte(v20) != 5 || (v74 = recv_byte(v20)) != 0 )
          {
            if ( use_syslog )
            {
              goto LABEL_x2FB0;
            }

            goto LABEL_x2FA0;
          }

          recv_byte(v20);
          v75 = recv_byte(v20);
          if ( v75 == 1 )
          {
            recv_byte(v20);
            recv_byte(v20);
            recv_byte(v20);
            recv_byte(v20);
          }
          else
          {
            if ( v75 != 3 )
            {
LABEL_x2F94:
              if ( use_syslog )
              {
                goto LABEL_x2FB0;
              }

LABEL_x2FA0:
              if ( opt_log_output || opt_log_level > 3 )
              {
LABEL_x2FB0:
                snprintf(
                  tmp42,
                  2048u,
                  "Bad response from %s:%s SOCKS5 server",
                  pool->sockaddr_proxy_url,
                  pool->sockaddr_proxy_port);
                applog(4, tmp42, 0);
              }

LABEL_x295C:
              v5 = 0;
              goto LABEL_x295E;
            }

            v76 = recv_byte(v20);
            if ( v76 > 0 )
            {
              do
              {
                ++v74;
                recv_byte(v20);
              }
              while ( v74 != v76 );
            }
          }

          recv_byte(v20);
          recv_byte(v20);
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

          break;

        case 4:
          if ( socks4_negotiate(pool, v20, 1) )
          {
            break;
          }

          goto LABEL_x295C;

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

          goto LABEL_x295C;
      }
    }

    if ( !pool->sockbuf )
    {
LABEL_x2FEC:
      pool->sockbuf = (char *)cgcalloc(8192, 1u, "util.c", (const char *)&_func___11107, 2927);
      pool->sockbuf_size = 8192;
    }

LABEL_x2E10:
    pool->sock = v20;
    optval = 30;
    v88 = 1;
    optlen = 45;
    v26 = fcntl(v20, 3, 0);
    fcntl(v20, 4, v26 | 0x800);
    setsockopt(v20, 1, 9, &v88, 4u);
    if ( !opt_delaynet )
    {
      fcntl(v20, 2, 1);
    }

    setsockopt(v20, 6, 1, &v88, 4u);
    setsockopt(v20, 6, 6, &v88, 4u);
    setsockopt(v20, 6, 4, &optlen, 4u);
    setsockopt(v20, 6, 5, &optval, 4u);
    if ( recvd )
    {
      clear_sock(pool);
      v32 = swork_id++;
      sprintf(s, "{\"id\": %d, \"method\": \"mining.subscribe\", \"params\": []}", v32);
    }
    else
    {
      sessionid = pool->sessionid;
      if ( sessionid )
      {
        v28 = swork_id++;
        sprintf(
          s,
          "{\"id\": %d, \"method\": \"mining.subscribe\", \"params\": [\"bmminer/2.0.0\", \"%s\"]}",
          v28,
          sessionid);
      }
      else
      {
        ++swork_id;
        sprintf(s, aIdDMethodMinin_5);
      }
    }

    v29 = strlen(s);
    if ( _stratum_send(pool, s, v29) )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        v5 = 1;
        strcpy(tmp42, "Failed to send s in initiate_stratum");
        applog(7, tmp42, 0);
        goto LABEL_x295E;
      }

LABEL_x30E0:
      v5 = 1;
      goto LABEL_x295E;
    }

    if ( socket_full(pool, 60) )
    {
      break;
    }

    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x30E0;
    }

    v5 = 1;
    strcpy(tmp42, "Timed out waiting for response in initiate_stratum");
    applog(7, tmp42, 0);

LABEL_x295E:
    if ( (recvd & (noresume ^ 1)) == 0 )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Initiate stratum failed");
        applog(7, tmp42, 0);
      }

      if ( v5 )
      {
        suspend_stratum(pool);
        if ( val )
        {
          goto LABEL_x3176;
        }
      }

      else if ( val )
      {
LABEL_x3176:
        v33 = 0;
        goto LABEL_x3178;
      }

      return (char)val;
    }

    if ( pthread_mutex_lock(&pool->data_lock.mutex) )
    {
      mutex_lock_0((pthread_mutex_t *)&_func___11187, (const char *)3114, v6, v7);
    }

    if ( pthread_rwlock_wrlock(&pool->data_lock.rwlock) )
    {
      v77 = _errno_location();
      snprintf(
        tmp42,
        2048u,
        "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
        *v77,
        "util.c",
        (const char *)&_func___11187,
        3114);
      applog(3, tmp42, 1);
      quit(1);
    }

    free(pool->sessionid);
    free(pool->nonce1);
    pool->nonce1 = nullptr;
    pool->sessionid = nullptr;
    if ( pthread_rwlock_unlock(&pool->data_lock.rwlock) )
    {
      v78 = _errno_location();
      snprintf(
        tmp42,
        2048u,
        "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
        *v78,
        "util.c",
        (const char *)&_func___11187,
        3118);
      applog(3, tmp42, 1);
      quit(1);
    }

    if ( pthread_mutex_unlock(&pool->data_lock.mutex) )
    {
      v80 = _errno_location();
      snprintf(
        tmp42,
        2048u,
        "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
        *v80,
        "util.c",
        (const char *)&_func___11187,
        3118);
      applog(3, tmp42, 1);
      quit(1);
    }

    selective_yield();
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Failed to resume stratum, trying afresh");
      applog(7, tmp42, 0);
    }

    if ( val )
    {
      refcount = val->refcount;
      if ( refcount != -1 )
      {
        v9 = refcount - 1;
        val->refcount = v9;
        if ( !v9 )
        {
          json_delete(val);
        }
      }
    }

    noresume = 1;
  }

  v37 = recv_line(pool);
  v38 = v37;
  if ( !v37 )
  {
    v5 = 1;
    goto LABEL_x295E;
  }

  val = json_loads(v37, 0, &err);
  free(v38);
  if ( !val )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v5 = 1;
      snprintf(tmp42, 2048u, "JSON decode failed(%d): %s", err.line, err.text);
      applog(6, tmp42, 0);
      recvd = 1;
    }
    else
    {
      recvd = 1;
      v5 = 1;
    }

    goto LABEL_x295E;
  }

  v39 = json_object_get(val, "result");
  v40 = json_object_get(val, "error");
  if ( !v39 || v39->type == JSON_NULL )
  {
    if ( v40 )
    {
LABEL_x3236:
      v41 = json_dumps(v40, 3u);
    }
    else
    {
      v41 = nullptr;
      v42 = (char *)malloc(17u);
      if ( v42 )
      {
        v41 = v42;
        strcpy(v42, "(unknown reason)");
      }
    }

    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "JSON-RPC decode failed: %s", v41);
      applog(6, tmp42, 0);
    }

    v5 = 1;
    free(v41);
    recvd = 1;
    goto LABEL_x295E;
  }

  if ( v40 && v40->type != JSON_NULL )
  {
    goto LABEL_x3236;
  }

  v49 = json_array_get(v39, 0);
  v50 = v49;
  if ( v49 )
  {
    if ( v49->type == JSON_ARRAY )
    {
      v51 = json_array_size(v49);
      if ( v51 > 0 )
      {
        v52 = 0;
        do
        {
          v53 = json_array_get(v50, v52);
          v54 = v53;
          if ( !v53 || v53->type != JSON_ARRAY )
          {
            break;
          }

          ++v52;
          v59 = _json_array_string(v53, 0);
          if ( v59 && !strncasecmp(v59, "mining.notify", 13u) )
          {
            v56 = json_array_string(v54, 1u);
            if ( v56 )
            {
              goto LABEL_x3454;
            }

            break;
          }
        }
        while ( v51 != v52 );
      }
    }
  }

  v55 = opt_debug;
  if ( opt_debug && (use_syslog || (v55 = opt_log_output) || opt_log_level > 6) )
  {
    v56 = nullptr;
    strcpy(tmp42, "Failed to get sessionid in initiate_stratum");
    applog(7, tmp42, 0);
  }
  else
  {
    v56 = (char *)v55;
  }

LABEL_x3454:
  v57 = json_array_string(v39, 1u);
  if ( !valid_hex(v57, (const char *)&_func___11187, (const char *)3056, v58) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      strcpy(tmp42, "Failed to get valid nonce1 in initiate_stratum");
      applog(6, tmp42, 0);
    }

    v5 = 1;
    free(v56);
    recvd = 1;
    goto LABEL_x295E;
  }

  v60 = json_array_get(v39, 2u);
  v61 = json_integer_value(v60);
  if ( v61 - 2 > 14 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      strcpy(tmp42, "Failed to get valid n2size in initiate_stratum");
      applog(6, tmp42, 0);
    }

    v5 = 1;
    free(v56);
    free(v57);
    recvd = 1;
    goto LABEL_x295E;
  }

  v62 = v61;
  if ( v56 )
  {
    v63 = pool->sessionid;
    if ( v63 )
    {
      if ( !strcmp(v56, v63) && (use_syslog || opt_log_output || opt_log_level > 4) )
      {
        snprintf(tmp42, 2048u, "Pool %d successfully negotiated resume with the same session ID", pool->pool_no);
        applog(5, tmp42, 0);
      }
    }
  }

  if ( pthread_mutex_lock(&pool->data_lock.mutex) )
  {
    mutex_lock_0((pthread_mutex_t *)&_func___11187, (const char *)3076, v64, v65);
  }

  if ( pthread_rwlock_wrlock(&pool->data_lock.rwlock) )
  {
    v72 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v72,
      "util.c",
      (const char *)&_func___11187,
      3076);
    applog(3, tmp42, 1);
    quit(1);
  }

  free(pool->nonce1);
  free(pool->sessionid);
  pool->nonce1 = v57;
  pool->sessionid = v56;
  v66 = strlen(v57) >> 1;
  nonce1bin = pool->nonce1bin;
  pool->n1_len = v66;
  free(nonce1bin);
  v68 = (unsigned __int8 *)cgcalloc(pool->n1_len, 1u, "util.c", (const char *)&_func___11187, 3083);
  nonce1 = pool->nonce1;
  pool->nonce1bin = v68;
  hex2bin(v68, nonce1, pool->n1_len);
  pool->n2size = v62;
  if ( pthread_rwlock_unlock(&pool->data_lock.rwlock) )
  {
    v73 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v73,
      "util.c",
      (const char *)&_func___11187,
      3086);
    applog(3, tmp42, 1);
    quit(1);
  }

  mutex_unlock_noyield_0(&pool->data_lock.mutex, (const char *)&_func___11187, (const char *)3086, v70);
  selective_yield();
  if ( v56 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Pool %d stratum session id: %s", pool->pool_no, pool->sessionid);
      applog(7, tmp42, 0);
    }
  }

  if ( !pool->stratum_url )
  {
    pool->stratum_url = pool->sockaddr_url;
  }

  v71 = opt_protocol;
  pool->next_diff = 0.0;
  pool->stratum_active = 1;
  pool->sdiff = 1.0;
  if ( v71 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "Pool %d confirmed mining.subscribe with extranonce1 %s extran2size %d",
      pool->pool_no,
      pool->nonce1,
      pool->n2size);
    applog(7, tmp42, 0);
  }

  v33 = 1;

LABEL_x3178:
  v34 = val->refcount;
  if ( v34 != -1 )
  {
    v35 = v34 - 1;
    val->refcount = v35;
    if ( !v35 )
    {
      json_delete(val);
    }
  }

  return v33;
}
