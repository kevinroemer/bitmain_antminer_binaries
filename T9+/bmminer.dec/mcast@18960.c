void mcast()
{
  addrinfo *v0; // r4
  addrinfo *i; // r3
  int v2; // r0
  int v3; // r11
  time_t v4; // r5
  int ai_family; // r3
  size_t v6; // r0
  size_t v7; // r4
  char *v8; // r0
  int v9; // r6
  ssize_t v10; // r4
  _BOOL4 v11; // r12
  const char *v12; // lr
  int *v13; // r0
  char *v14; // r7
  struct addrinfo *v15; // r0
  int *v16; // r0
  char *v17; // r3
  int *v18; // r0
  char *v19; // r0
  const char *v20; // r4
  int v21; // r0
  addrinfo *v22; // r12
  int v23; // r0
  addrinfo *v24; // r4
  size_t v25; // r0
  ssize_t v26; // r4
  int *v27; // r0
  char *v28; // r0
  int *v29; // r0
  char *v30; // r3
  __int64 v31; // r0
  __int64 v32; // r2
  const char *v33; // [sp+10h] [bp-110Ch]
  _BOOL4 v34; // [sp+10h] [bp-110Ch]
  addrinfo *v35; // [sp+10h] [bp-110Ch]
  addrinfo *v36; // [sp+10h] [bp-110Ch]
  size_t expect_code_len; // [sp+18h] [bp-1104h]
  char *expect_code; // [sp+1Ch] [bp-1100h]
  int reply_sock; // [sp+20h] [bp-10FCh]
  char group; // [sp+2Fh] [bp-10EDh] BYREF
  socklen_t addr_len; // [sp+30h] [bp-10ECh] BYREF
  char *connectaddr; // [sp+34h] [bp-10E8h] BYREF
  addrinfo *res; // [sp+38h] [bp-10E4h] BYREF
  int optval; // [sp+3Ch] [bp-10E0h] BYREF
  char expect[12]; // [sp+40h] [bp-10DCh] BYREF
  char port_s[12]; // [sp+4Ch] [bp-10D0h] BYREF
  char came_from_port[12]; // [sp+58h] [bp-10C4h] BYREF
  ipv6_mreq grp_0; // [sp+64h] [bp-10B8h] BYREF
  addrinfo hints; // [sp+78h] [bp-10A4h] BYREF
  sockaddr_storage came_from; // [sp+98h] [bp-1084h] BYREF
  char buf[1024]; // [sp+118h] [bp-1004h] BYREF
  ip_mreq grp; // [sp+518h] [bp-C04h] BYREF
  char tmp42[2052]; // [sp+918h] [bp-804h] BYREF

  strcpy(expect, "bmminer-");
  sprintf(port_s, "%d", opt_api_mcast_port);
  memset(&hints, 0, sizeof(hints));
  if ( getaddrinfo(opt_api_mcast_addr, port_s, &hints, &res) )
  {
    strcpy(tmp42, "Invalid API Multicast Address");
    applog(3, tmp42, 1);
    quit(1);
  }

  v0 = res;
  if ( !res )
  {
    v15 = nullptr;

LABEL_x8C5E:
    freeaddrinfo(v15);
    strcpy(tmp42, "API mcast could not open socket");
    applog(3, tmp42, 1);
    quit(1);
  }

  for ( i = res; ; i = res )
  {
    v2 = socket(i->ai_family, 2, 0);
    if ( v2 > 0 )
    {
      v3 = v2;
      goto LABEL_x89DC;
    }

    v0 = v0->ai_next;
    if ( !v0 )
    {
      break;
    }
  }

  v3 = v2;
  if ( v2 == -1 )
  {
    v15 = res;
    goto LABEL_x8C5E;
  }

LABEL_x89DC:
  optval = 1;
  if ( setsockopt(v3, 1, 2, &optval, 4u) >= 0 )
  {
    v4 = time(nullptr);
    while ( bind(v3, v0->ai_addr, v0->ai_addrlen) < 0 )
    {
      v13 = _errno_location();
      v14 = strerror(*v13);
      if ( time(nullptr) - v4 > 61 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(
            tmp42,
            2048u,
            "API mcast bind to port %d failed (%s)%s",
            opt_api_mcast_port,
            v14,
            " - API multicast listener will not be available");
          applog(3, tmp42, 0);
        }

        goto die;
      }

      cgsleep_ms(30000);
    }

    ai_family = v0->ai_family;
    if ( ai_family == 2 )
    {
      grp.imr_multiaddr.s_addr = 0;
      grp.imr_interface.s_addr = 0;
      grp.imr_multiaddr.s_addr = *(_DWORD *)&v0->ai_addr->sa_data[2];
      if ( setsockopt(v3, 0, 35, &grp, 8u) < 0 )
      {
LABEL_x902A:
        if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
        {
          goto die;
        }

        v29 = _errno_location();
        v30 = strerror(*v29);
        snprintf(tmp42, 2048u, "API mcast join failed (%s)%s", v30, " - API multicast listener will not be available");

LABEL_x8CC0:
        applog(3, tmp42, 0);
        goto die;
      }
    }

    else if ( ai_family == 10 )
    {
      v31 = *(_QWORD *)&v0->ai_addr->sa_data[6];
      v32 = *(_QWORD *)&v0->ai_addr[1].sa_family;
      grp_0.ipv6mr_interface = 0;
      *(_QWORD *)grp_0.ipv6mr_multiaddr.__u6_addr8 = v31;
      *(_QWORD *)&grp_0.ipv6mr_multiaddr.__u6_addr32[2] = v32;
      if ( setsockopt(v3, 41, 20, &grp_0, 20u) < 0 )
      {
        goto LABEL_x902A;
      }
    }

    freeaddrinfo(res);
    v33 = opt_api_mcast_code;
    v6 = strlen(opt_api_mcast_code);
    v7 = v6 + 10;
    expect_code_len = v6 + 9;
    v8 = (char *)malloc(v6 + 10);
    expect_code = v8;
    if ( !v8 )
    {
      strcpy(tmp42, "Failed to malloc mcast expect_code");
      applog(3, tmp42, 1);
      quit(1);
    }

    v9 = 0;
    reply_sock = -1;
    snprintf(v8, v7, "%s%s-", expect, v33);
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              cgsleep_ms(1000);
              addr_len = 128;
              ++v9;
              v10 = recvfrom(v3, buf, 1023u, 0, (struct sockaddr *)&came_from, &addr_len);
              if ( v10 >= 0 )
              {
                break;
              }

              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                v18 = _errno_location();
                v19 = strerror(*v18);
                snprintf(tmp42, 2048u, "API mcast failed count=%d (%s) (%d)", v9, v19, v3);
                applog(7, tmp42, 0);
              }
            }

            v11 = check_connect(&came_from, &connectaddr, &group);
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              v12 = "Ignored";
              v34 = v11;
              if ( v11 )
              {
                v12 = "Accepted";
              }

              snprintf(tmp42, 2048u, "API mcast from %s - %s", connectaddr, v12);
              applog(7, tmp42, 0);
              v11 = v34;
            }
          }
          while ( !v11 );

          buf[v10] = 0;
          if ( v10 )
          {
            if ( buf[v10 - 1] == 10 )
            {
              buf[--v10] = 0;
            }
          }

          getnameinfo((const struct sockaddr *)&came_from, addr_len, nullptr, 0, came_from_port, 10u, 1u);
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "API mcast request rep=%d (%s) from [%s]:%s", v10, buf, connectaddr, came_from_port);
            applog(7, tmp42, 0);
          }

          if ( expect_code_len < v10 && !memcmp(buf, expect_code, expect_code_len) )
          {
            break;
          }

          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            strcpy(tmp42, "API mcast request was no good");
            applog(7, tmp42, 0);
          }
        }

        v20 = &buf[expect_code_len];
        v21 = strtol(&buf[expect_code_len], nullptr, 10);
        if ( (unsigned int)(v21 - 1) <= 65534 )
        {
          break;
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "API mcast request ignored - invalid port (%s)", v20);
          applog(7, tmp42, 0);
        }
      }

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "API mcast request OK port %s=%d", v20, v21);
        applog(7, tmp42, 0);
      }

      if ( getaddrinfo(connectaddr, v20, &hints, &res) )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "Invalid client address %s", connectaddr);
          goto LABEL_x8E24;
        }
      }
      else
      {
        v22 = res;
        if ( res )
        {
          v35 = res;
          v23 = socket(res->ai_family, 2, 0);
          reply_sock = v23;
          v22 = v35;
          if ( v3 <= 0 )
          {
            v24 = v35;
            while ( 1 )
            {
              v24 = v24->ai_next;
              if ( !v24 )
              {
                break;
              }

              v23 = socket(res->ai_family, 2, 0);
            }

            v22 = nullptr;
            reply_sock = v23;
          }
        }

        if ( reply_sock == -1 )
        {
          freeaddrinfo(res);
          if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            snprintf(tmp42, 2048u, "API mcast could not open socket to client %s", connectaddr);

LABEL_x8E24:
            applog(3, tmp42, 0);
          }
        }
        else
        {
          v36 = v22;
          snprintf((char *)&grp, 1024u, "cgm-FTW-%d-%s", opt_api_port, opt_api_mcast_des);
          v25 = strlen((const char *)&grp);
          v26 = sendto(reply_sock, &grp, v25 + 1, 0, v36->ai_addr, v36->ai_addrlen);
          freeaddrinfo(res);
          if ( v26 < 0 )
          {
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              v27 = _errno_location();
              v28 = strerror(*v27);
              snprintf(tmp42, 2048u, "API mcast send reply failed (%s) (%d)", v28, reply_sock);
              applog(7, tmp42, 0);
            }
          }

          else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "API mcast send reply (%s) succeeded (%d) (%d)", (const char *)&grp, v26, reply_sock);
            applog(7, tmp42, 0);
          }

          close(reply_sock);
        }
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    v16 = _errno_location();
    v17 = strerror(*v16);
    snprintf(
      tmp42,
      2048u,
      "API mcast setsockopt SO_REUSEADDR failed (%s)%s",
      v17,
      " - API multicast listener will not be available");
    goto LABEL_x8CC0;
  }

die:
  close(v3);
}
