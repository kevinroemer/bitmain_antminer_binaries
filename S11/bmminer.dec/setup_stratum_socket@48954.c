int __fastcall setup_stratum_socket(int a1)
{
  pthread_mutex_t *v1; // r5
  int v2; // r0
  int v3; // r0
  int v4; // r5
  struct addrinfo *v6; // r6
  char *v7; // r4
  int v8; // r0
  int v9; // r1
  int v10; // r2
  __int16 v11; // r3
  int v12; // r0
  int v13; // r7
  int v14; // r0
  int *v15; // r10
  int v16; // r3
  int v17; // r11
  int v18; // r11
  fd_set *p_ai_next; // r3
  int v20; // r0
  int v21; // r0
  const char *v22; // r0
  int v23; // r3
  int *v24; // r0
  int *v25; // r0
  const char *v26; // r10
  int v27; // r0
  int v28; // r9
  __int16 v29; // r0
  char *v30; // lr
  int v31; // r9
  int v32; // r9
  int v33; // r5
  int v34; // r5
  int v36; // [sp+20h] [bp-A54h]
  char *name; // [sp+30h] [bp-A44h]
  char *service; // [sp+34h] [bp-A40h]
  struct addrinfo *pai; // [sp+38h] [bp-A3Ch] BYREF
  socklen_t optlen; // [sp+3Ch] [bp-A38h] BYREF
  int optval; // [sp+40h] [bp-A34h] BYREF
  struct timeval timeout; // [sp+44h] [bp-A30h] BYREF
  struct addrinfo s; // [sp+4Ch] [bp-A28h] BYREF
  fd_set writefds; // [sp+6Ch] [bp-A08h] BYREF
  char v45[2052]; // [sp+270h] [bp-804h] BYREF

  v1 = (pthread_mutex_t *)(a1 + 704);
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 704)) )
  {
    v24 = _errno_location();
    snprintf(
      v45,
      2048u,
      "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
      *v24,
      "util.c",
      "setup_stratum_socket",
      2902);
    applog(3, v45, 1);
    quit(1);
  }

  v2 = *(_DWORD *)(a1 + 588);
  *(_BYTE *)(a1 + 641) = 0;
  if ( v2 )
  {
    close(v2);
  }

  *(_DWORD *)(a1 + 588) = 0;
  if ( pthread_mutex_unlock(v1) )
  {
    v25 = _errno_location();
    snprintf(
      v45,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v25,
      "util.c",
      "setup_stratum_socket",
      2907);
    applog(3, v45, 1);
    quit(1);
  }

  selective_yield(0);
  memset(&s, 0, sizeof(s));
  s.ai_socktype = 1;
  if ( *(_DWORD *)(a1 + 184) )
  {
    goto LABEL_x89BA;
  }

  v22 = (const char *)opt_socks_proxy;
  if ( !opt_socks_proxy )
  {
    name = *(char **)(a1 + 600);
    goto LABEL_x8F7C;
  }

  *(_DWORD *)(a1 + 184) = opt_socks_proxy;
  extract_sockaddr(v22, (_DWORD *)(a1 + 604), (char **)(a1 + 608));
  v23 = *(_DWORD *)(a1 + 184);
  *(_DWORD *)(a1 + 180) = 3;
  name = *(char **)(a1 + 600);
  if ( !v23 )
  {
LABEL_x8F7C:
    service = *(char **)(a1 + 584);
    v3 = getaddrinfo(name, service, &s, &pai);
    goto LABEL_x89D6;
  }

LABEL_x89BA:
  name = *(char **)(a1 + 604);
  service = *(char **)(a1 + 608);
  v3 = getaddrinfo(name, service, &s, &pai);

LABEL_x89D6:
  if ( v3 )
  {
    v4 = *(unsigned __int8 *)(a1 + 99);
    if ( *(_BYTE *)(a1 + 99) )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(v45, 2048u, "Failed to getaddrinfo for %s:%s", name, service);
        applog(6, v45, 0);
        return 0;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(v45, 2048u, "Failed to resolve (?wrong URL) %s:%s", name, service);
        applog(4, v45, 0);
      }

      *(_BYTE *)(a1 + 99) = 1;
      return v4;
    }
  }

  if ( !pai )
  {
LABEL_x8B42:
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(v45, 2048u, "Failed to connect to stratum on %s:%s", name, service);
      applog(6, v45, 0);
    }

    freeaddrinfo(pai);
    return 0;
  }

  v6 = pai;
  while ( 1 )
  {
    v12 = socket(v6->ai_family, v6->ai_socktype, v6->ai_protocol);
    v13 = v12;
    if ( v12 == -1 )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        v7 = v45;
        v8 = *(_DWORD *)"Failed socket";
        v9 = *(_DWORD *)"ed socket";
        v10 = *(_DWORD *)"ocket";
        v11 = *(_WORD *)"t";

LABEL_x8A94:
        *(_DWORD *)v7 = v8;
        *((_DWORD *)v7 + 1) = v9;
        *((_DWORD *)v7 + 2) = v10;
        *((_WORD *)v7 + 6) = v11;
        applog(7, v45, 0);
      }

      goto LABEL_x8AA2;
    }

    v14 = fcntl(v12, 3, 0, v12 + 1);
    fcntl(v13, 4, v14 | 0x800);
    if ( connect(v13, v6->ai_addr, v6->ai_addrlen) != -1 )
    {
      break;
    }

    timeout.tv_sec = 1;
    timeout.tv_usec = 0;
    v15 = _errno_location();
    if ( *v15 == 115 )
    {
      LOBYTE(v16) = v13 & 0x1F;
      v17 = (v13 + 31) & (v13 >> 31);
      if ( v13 >= 0 )
      {
        v17 = v13;
      }

      v18 = v17 >> 5;
      if ( v13 <= 0 )
      {
        v16 = -(-v13 & 0x1F);
      }

      v36 = 1 << v16;
      while ( 1 )
      {
        p_ai_next = (fd_set *)&s.ai_next;
        do
        {
          p_ai_next->__fds_bits[1] = 0;
          p_ai_next = (fd_set *)((char *)p_ai_next + 4);
        }
        while ( &writefds.__fds_bits[31] != (__fd_mask *)p_ai_next );

        writefds.__fds_bits[v18] |= v36;
        v20 = select(v13 + 1, nullptr, &writefds, nullptr, &timeout);
        if ( v20 > 0 )
        {
          break;
        }

        if ( !v20 || *v15 != 4 )
        {
          goto LABEL_x8C50;
        }
      }

      if ( (v36 & writefds.__fds_bits[v18]) != 0 )
      {
        optlen = 4;
        if ( !getsockopt(v13, 1, 4, &optval, &optlen) && !optval )
        {
          if ( opt_debug )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 6 )
            {
              strcpy(v45, "Succeeded delayed connect");
              applog(7, v45, 0);
            }
          }

          goto LABEL_x8D12;
        }
      }

LABEL_x8C50:
      close(v13);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        qmemcpy(v45, "Select timeout/f", 16);
        v7 = &v45[16];
        v8 = *(_DWORD *)"ailed connect";
        v9 = *(_DWORD *)"d connect";
        v10 = *(_DWORD *)"nnect";
        v11 = *(_WORD *)"t";
        goto LABEL_x8A94;
      }

      goto LABEL_x8AA2;
    }

    close(v13);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(v45, "Failed sock connect");
      applog(7, v45, 0);
      v6 = v6->ai_next;
      if ( !v6 )
      {
        goto LABEL_x8B42;
      }
    }
    else
    {
LABEL_x8AA2:
      v6 = v6->ai_next;
      if ( !v6 )
      {
        goto LABEL_x8B42;
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    strcpy(v45, "Succeeded immediate connect");
    applog(4, v45, 0);
  }

LABEL_x8D12:
  block_socket(v13);
  freeaddrinfo(pai);
  if ( *(_DWORD *)(a1 + 184) )
  {
    switch ( *(_DWORD *)(a1 + 180) )
    {
      case 0:
        if ( !http_negotiate((const char **)a1, v13, 0) )
        {
          return 0;
        }

        break;

      case 1:
        if ( !http_negotiate((const char **)a1, v13, 1) )
        {
          return 0;
        }

        break;

      case 2:
        if ( !socks4_negotiate((const char **)a1, v13, 0) )
        {
          return 0;
        }

        break;

      case 3:
      case 5:
        LOWORD(writefds.__fds_bits[0]) = 261;
        BYTE2(writefds.__fds_bits[0]) = 0;
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(
              v45,
              2048u,
              "Attempting to negotiate with %s:%s SOCKS5 proxy",
              *(const char **)(a1 + 604),
              *(const char **)(a1 + 608));
            applog(7, v45, 0);
          }
        }

        send(v13, &writefds, 3u, 0);
        if ( recv(v13, v45, 1u, 0) == -1 )
        {
          goto LABEL_x8DA8;
        }

        if ( v45[0] != 5 )
        {
          goto LABEL_x8DA8;
        }

        if ( recv(v13, v45, 1u, 0) == -1 )
        {
          goto LABEL_x8DA8;
        }

        if ( BYTE2(writefds.__fds_bits[0]) != (unsigned __int8)v45[0] )
        {
          goto LABEL_x8DA8;
        }

        writefds.__fds_bits[0] = 50331909;
        v26 = *(const char **)(a1 + 600);
        v27 = strlen(v26);
        if ( v27 >= 255 )
        {
          v27 = 255;
        }

        v28 = v27;
        LOBYTE(writefds.__fds_bits[1]) = v27;
        cg_memcpy((char *)&writefds.__fds_bits[1] + 1, v26, v27, (int)"util.c", (int)"socks5_negotiate", 2753);
        v29 = strtol(*(const char **)(a1 + 584), nullptr, 10);
        v30 = (char *)&writefds + v28;
        v30[6] = v29;
        v30[5] = HIBYTE(v29);
        send(v13, &writefds, v28 + 7, 0);
        if ( recv(v13, v45, 1u, 0) == -1 )
        {
          goto LABEL_x8DA8;
        }

        if ( v45[0] != 5 )
        {
          goto LABEL_x8DA8;
        }

        if ( recv(v13, v45, 1u, 0) == -1 )
        {
          goto LABEL_x8DA8;
        }

        v31 = (unsigned __int8)v45[0];
        if ( v45[0] )
        {
          goto LABEL_x8DA8;
        }

        recv(v13, v45, 1u, 0);
        if ( recv(v13, v45, 1u, v31) == -1 )
        {
          goto LABEL_x8DA8;
        }

        if ( v45[0] == 1 )
        {
          v34 = 4;
          do
          {
            recv(v13, v45, 1u, 0);
            --v34;
          }
          while ( v34 );
        }
        else
        {
          if ( v45[0] != 3 )
          {
LABEL_x8DA8:
            if ( use_syslog || opt_log_output || opt_log_level > 3 )
            {
              snprintf(
                v45,
                2048u,
                "Bad response from %s:%s SOCKS5 server",
                *(const char **)(a1 + 604),
                *(const char **)(a1 + 608));
              applog(4, v45, 0);
            }

            return 0;
          }

          if ( recv(v13, v45, 1u, 0) != -1 )
          {
            v32 = (unsigned __int8)v45[0];
            if ( v45[0] )
            {
              v33 = 0;
              do
              {
                ++v33;
                recv(v13, v45, 1u, 0);
              }
              while ( v32 != v33 );
            }
          }
        }

        recv(v13, v45, 1u, 0);
        recv(v13, v45, 1u, 0);
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(
              v45,
              2048u,
              "Success negotiating with %s:%s SOCKS5 proxy",
              *(const char **)(a1 + 604),
              *(const char **)(a1 + 608));
            applog(7, v45, 0);
          }
        }

        break;

      case 4:
        if ( socks4_negotiate((const char **)a1, v13, 1) )
        {
          break;
        }

        return 0;

      default:
        if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
        {
          return 0;
        }

        v4 = 0;
        snprintf(v45, 2048u, "Unsupported proxy type for %s:%s", *(const char **)(a1 + 604), *(const char **)(a1 + 608));
        applog(4, v45, 0);
        return v4;
    }
  }

  if ( !*(_DWORD *)(a1 + 592) )
  {
    *(_DWORD *)(a1 + 592) = cgcalloc(8192u, 1u, "util.c", "setup_stratum_socket", 3044);
    *(_DWORD *)(a1 + 596) = 8192;
  }

  *(_DWORD *)(a1 + 588) = v13;
  writefds.__fds_bits[0] = 45;
  *(_DWORD *)v45 = 30;
  timeout.tv_sec = 1;
  v21 = fcntl(v13, 3, 0);
  fcntl(v13, 4, v21 | 0x800);
  setsockopt(v13, 1, 9, &timeout, 4u);
  if ( !opt_delaynet )
  {
    fcntl(v13, 2, 1);
  }

  setsockopt(v13, 6, 1, &timeout, 4u);
  setsockopt(v13, 6, 6, &timeout, 4u);
  setsockopt(v13, 6, 4, &writefds, 4u);
  setsockopt(v13, 6, 5, v45, 4u);
  return 1;
}
