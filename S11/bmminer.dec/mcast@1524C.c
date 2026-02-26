int mcast()
{
  struct addrinfo *v0; // r4
  struct addrinfo *i; // r3
  int v2; // r0
  time_t v3; // r6
  int ai_family; // r3
  struct sockaddr *ai_addr; // r3
  int v6; // t1
  int v7; // r1
  int v8; // r2
  int v9; // r3
  char *v10; // r9
  size_t v11; // r0
  size_t v12; // r4
  int v13; // r6
  ssize_t v14; // r4
  _BOOL4 v15; // r9
  const char *v16; // r1
  socklen_t v17; // r1
  const char *v18; // r4
  int v19; // r0
  int *v20; // r0
  char *v21; // r5
  struct addrinfo *v22; // r0
  int *v23; // r0
  char *v24; // r0
  int *v26; // r0
  char *v27; // r0
  struct addrinfo *v28; // r3
  struct addrinfo *v29; // r4
  int v30; // r0
  size_t v31; // r0
  ssize_t v32; // r4
  int *v33; // r0
  char *v34; // r0
  int *v35; // r0
  char *v36; // r0
  int fd; // [sp+10h] [bp-1114h]
  size_t n; // [sp+1Ch] [bp-1108h]
  char *v39; // [sp+24h] [bp-1100h]
  int v40; // [sp+28h] [bp-10FCh]
  struct addrinfo *v41; // [sp+2Ch] [bp-10F8h]
  char v42; // [sp+4Bh] [bp-10D9h] BYREF
  socklen_t addr_len; // [sp+4Ch] [bp-10D8h] BYREF
  void *ptr; // [sp+50h] [bp-10D4h] BYREF
  struct addrinfo *pai; // [sp+54h] [bp-10D0h] BYREF
  int optval; // [sp+58h] [bp-10CCh] BYREF
  char v47[12]; // [sp+5Ch] [bp-10C8h] BYREF
  char s[12]; // [sp+68h] [bp-10BCh] BYREF
  char serv[12]; // [sp+74h] [bp-10B0h] BYREF
  struct addrinfo req; // [sp+80h] [bp-10A4h] BYREF
  struct sockaddr v51[8]; // [sp+A0h] [bp-1084h] BYREF
  char v52[1024]; // [sp+120h] [bp-1004h] BYREF
  int v53; // [sp+520h] [bp-C04h] BYREF
  int v54; // [sp+524h] [bp-C00h]
  int v55; // [sp+528h] [bp-BFCh]
  int v56; // [sp+52Ch] [bp-BF8h]
  int v57; // [sp+530h] [bp-BF4h]
  char v58[2052]; // [sp+920h] [bp-804h] BYREF

  ptr = nullptr;
  strcpy(v47, "bmminer-");
  sprintf(s, "%d", opt_api_mcast_port);
  memset(&req, 0, sizeof(req));
  if ( getaddrinfo(opt_api_mcast_addr[0], s, &req, &pai) )
  {
    strcpy(v58, "Invalid API Multicast Address");
    applog(3, v58, 1);
    quit(1);
  }

  v0 = pai;
  if ( !pai )
  {
    v22 = nullptr;

LABEL_x5586:
    freeaddrinfo(v22);
    strcpy(v58, "API mcast could not open socket");
    applog(3, v58, 1);
    quit(1);
  }

  for ( i = pai; ; i = pai )
  {
    v2 = socket(i->ai_family, 2, 0);
    if ( v2 > 0 )
    {
      fd = v2;
      goto LABEL_x52CE;
    }

    v0 = v0->ai_next;
    if ( !v0 )
    {
      break;
    }
  }

  fd = v2;
  if ( v2 == -1 )
  {
    v22 = pai;
    goto LABEL_x5586;
  }

LABEL_x52CE:
  optval = 1;
  if ( setsockopt(fd, 1, 2, &optval, 4u) >= 0 )
  {
    v3 = time(nullptr);
    while ( bind(fd, v0->ai_addr, v0->ai_addrlen) < 0 )
    {
      v20 = _errno_location();
      v21 = strerror(*v20);
      if ( time(nullptr) - v3 > 61 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(
            v58,
            2048u,
            "API mcast bind to port %d failed (%s)%s",
            opt_api_mcast_port,
            v21,
            " - API multicast listener will not be available");
          applog(3, v58, 0);
        }

        return close(fd);
      }

      cgsleep_ms(30000);
    }

    ai_family = v0->ai_family;
    if ( ai_family == 2 )
    {
      v53 = 0;
      v54 = 0;
      v53 = *(_DWORD *)&v0->ai_addr->sa_data[2];
      if ( setsockopt(fd, 0, 35, &v53, 8u) >= 0 )
      {
LABEL_x534A:
        freeaddrinfo(pai);
        v10 = opt_api_mcast_code[0];
        v11 = strlen(opt_api_mcast_code[0]);
        v12 = v11 + 10;
        n = v11 + 9;
        v39 = (char *)malloc(v11 + 10);
        if ( !v39 )
        {
          strcpy(v58, "Failed to malloc mcast expect_code");
          applog(3, v58, 1);
          quit(1);
        }

        v40 = -1;
        v13 = 0;
        snprintf(v39, v12, aSS_4, v47, v10);
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              cgsleep_ms(1000);
              addr_len = 128;
              ++v13;
              v14 = recvfrom(fd, v52, 1023u, 0, v51, &addr_len);
              if ( v14 >= 0 )
              {
                break;
              }

              if ( opt_debug )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 6 )
                {
                  v26 = _errno_location();
                  v27 = strerror(*v26);
                  snprintf(v58, 2048u, "API mcast failed count=%d (%s) (%d)", v13, v27, fd);
                  applog(7, v58, 0);
                }
              }
            }

            if ( ptr )
            {
              free(ptr);
              ptr = nullptr;
            }

            v15 = check_connect(v51, (const char **)&ptr, &v42);
            if ( opt_debug )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 6 )
              {
                v16 = "Ignored";
                if ( v15 )
                {
                  v16 = "Accepted";
                }

                snprintf(v58, 2048u, "API mcast from %s - %s", (const char *)ptr, v16);
                applog(7, v58, 0);
              }
            }
          }
          while ( !v15 );

          v52[v14] = 0;
          if ( v14 )
          {
            v17 = addr_len;
            if ( v52[v14 - 1] == 10 )
            {
              v52[--v14] = 0;
            }

            getnameinfo(v51, v17, nullptr, 0, serv, 10u, 1u);
            if ( opt_debug )
            {
LABEL_x56AA:
              if ( use_syslog || opt_log_output || opt_log_level > 6 )
              {
                snprintf(v58, 2048u, "API mcast request rep=%d (%s) from [%s]:%s", v14, v52, (const char *)ptr, serv);
                applog(7, v58, 0);
              }

              if ( v14 > n && !memcmp(v52, v39, n) )
              {
                goto LABEL_x54FA;
              }

              if ( opt_debug )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 6 )
                {
                  strcpy(v58, "API mcast request was no good");
                  applog(7, v58, 0);
                }
              }
            }

            else if ( n < v14 && !memcmp(v52, v39, n) )
            {
LABEL_x54FA:
              v18 = &v52[n];
              v19 = strtol(&v52[n], nullptr, 10);
              if ( (unsigned int)(v19 - 1) <= 65534 )
              {
                if ( opt_debug )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 6 )
                  {
                    snprintf(v58, 2048u, "API mcast request OK port %s=%d", v18, v19);
                    applog(7, v58, 0);
                  }
                }

                if ( getaddrinfo((const char *)ptr, v18, &req, &pai) )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 2 )
                  {
                    snprintf(v58, 2048u, "Invalid client address %s", ptr);
                    goto LABEL_x57AE;
                  }
                }
                else
                {
                  v28 = pai;
                  if ( pai )
                  {
                    v29 = pai;
                    while ( 1 )
                    {
                      v30 = socket(v28->ai_family, 2, 0);
                      if ( fd > 0 )
                      {
                        break;
                      }

                      v29 = v29->ai_next;
                      if ( !v29 )
                      {
                        break;
                      }

                      v28 = pai;
                    }

                    v40 = v30;
                    v41 = v29;
                  }
                  else
                  {
                    v41 = nullptr;
                  }

                  if ( v40 == -1 )
                  {
                    freeaddrinfo(pai);
                    if ( use_syslog || opt_log_output || opt_log_level > 2 )
                    {
                      snprintf(v58, 2048u, "API mcast could not open socket to client %s", ptr);

LABEL_x57AE:
                      applog(3, v58, 0);
                    }
                  }
                  else
                  {
                    snprintf((char *)&v53, 1024u, "cgm-FTW-%d-%s", opt_api_port, opt_api_mcast_des);
                    v31 = strlen((const char *)&v53);
                    v32 = sendto(v40, &v53, v31 + 1, 0, v41->ai_addr, v41->ai_addrlen);
                    freeaddrinfo(pai);
                    if ( v32 < 0 )
                    {
                      if ( opt_debug )
                      {
                        if ( use_syslog || opt_log_output || opt_log_level > 6 )
                        {
                          v33 = _errno_location();
                          v34 = strerror(*v33);
                          snprintf(v58, 2048u, "API mcast send reply failed (%s) (%d)", v34, v40);
                          applog(7, v58, 0);
                        }
                      }
                    }

                    else if ( opt_debug )
                    {
                      if ( use_syslog || opt_log_output || opt_log_level > 6 )
                      {
                        snprintf(v58, 2048u, "API mcast send reply (%s) succeeded (%d) (%d)", &v53, v32, v40);
                        applog(7, v58, 0);
                      }
                    }

                    close(v40);
                  }
                }
              }

              else if ( opt_debug )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 6 )
                {
                  snprintf(v58, 2048u, "API mcast request ignored - invalid port (%s)", v18);
                  applog(7, v58, 0);
                }
              }
            }
          }
          else
          {
            getnameinfo(v51, addr_len, nullptr, 0, serv, 10u, 1u);
            if ( opt_debug )
            {
              goto LABEL_x56AA;
            }
          }
        }
      }
    }
    else
    {
      if ( ai_family != 10 )
      {
        goto LABEL_x534A;
      }

      ai_addr = v0->ai_addr;
      v6 = *(_DWORD *)&ai_addr->sa_data[6];
      ai_addr = (struct sockaddr *)((char *)ai_addr + 8);
      v7 = *(_DWORD *)&ai_addr->sa_data[2];
      v8 = *(_DWORD *)&ai_addr->sa_data[6];
      v9 = *(_DWORD *)&ai_addr->sa_data[10];
      v53 = v6;
      v54 = v7;
      v55 = v8;
      v56 = v9;
      v57 = 0;
      if ( setsockopt(fd, 41, 20, &v53, 20u) >= 0 )
      {
        goto LABEL_x534A;
      }
    }

    if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
    {
      return close(fd);
    }

    v35 = _errno_location();
    v36 = strerror(*v35);
    snprintf(v58, 2048u, "API mcast join failed (%s)%s", v36, " - API multicast listener will not be available");

LABEL_x5600:
    applog(3, v58, 0);
    return close(fd);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    v23 = _errno_location();
    v24 = strerror(*v23);
    snprintf(
      v58,
      2048u,
      "API mcast setsockopt SO_REUSEADDR failed (%s)%s",
      v24,
      " - API multicast listener will not be available");
    goto LABEL_x5600;
  }

  return close(fd);
}
