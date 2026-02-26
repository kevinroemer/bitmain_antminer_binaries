void mcast()
{
  int *v0; // r0
  char *v1; // r0
  int *v2; // r0
  int ai_family; // r3
  int *v4; // r0
  char *v5; // r0
  unsigned int v6; // r1
  __int64 v7; // r2
  int *v8; // r0
  char *v9; // r0
  size_t v10; // r0
  int *v11; // r0
  char *v12; // r0
  const char *v13; // r3
  size_t v14; // r0
  int *v15; // r0
  char *v16; // r0
  char tmp42[2048]; // [sp+14h] [bp+4h] BYREF
  ipv6_mreq grp_0; // [sp+814h] [bp+804h] BYREF
  ip_mreq grp; // [sp+828h] [bp+818h] BYREF
  int optval; // [sp+830h] [bp+820h] BYREF
  char replybuf[1024]; // [sp+834h] [bp+824h] BYREF
  char buf[1024]; // [sp+C34h] [bp+C24h] BYREF
  char expect[12]; // [sp+1034h] [bp+1024h] BYREF
  addrinfo *res; // [sp+1040h] [bp+1030h] BYREF
  addrinfo hints; // [sp+1044h] [bp+1034h] BYREF
  char came_from_port[12]; // [sp+1064h] [bp+1054h] BYREF
  char port_s[11]; // [sp+1070h] [bp+1060h] BYREF
  char group; // [sp+107Bh] [bp+106Bh] BYREF
  char *connectaddr; // [sp+107Ch] [bp+106Ch] BYREF
  socklen_t came_from_siz; // [sp+1080h] [bp+1070h] BYREF
  sockaddr_storage came_from; // [sp+1084h] [bp+1074h] BYREF
  int reply_port; // [sp+1104h] [bp+10F4h]
  bool addrok; // [sp+110Bh] [bp+10FBh]
  char *expect_code; // [sp+110Ch] [bp+10FCh]
  size_t expect_code_len; // [sp+1110h] [bp+1100h]
  time_t bindstart; // [sp+1114h] [bp+1104h]
  addrinfo *client; // [sp+1118h] [bp+1108h]
  addrinfo *host; // [sp+111Ch] [bp+110Ch]
  int count; // [sp+1120h] [bp+1110h]
  int bound; // [sp+1124h] [bp+1114h]
  ssize_t rep; // [sp+1128h] [bp+1118h]
  int reply_sock; // [sp+112Ch] [bp+111Ch]
  int mcast_sock; // [sp+1130h] [bp+1120h]
  char *binderror; // [sp+1134h] [bp+1124h]

  mcast_sock = -1;
  reply_sock = -1;
  strcpy(expect, "cgminer-");
  sprintf(port_s, "%d", opt_api_mcast_port);
  memset(&hints, 0, sizeof(hints));
  hints.ai_family = 0;
  if ( getaddrinfo(opt_api_mcast_addr, port_s, &hints, &res) )
  {
    strcpy(tmp42, "Invalid API Multicast Address");
    applog(3, tmp42, 1);
    quit(1);
  }

  for ( host = res; host; host = host->ai_next )
  {
    mcast_sock = socket(res->ai_family, 2, 0);
    if ( mcast_sock > 0 )
    {
      break;
    }
  }

  if ( mcast_sock == -1 )
  {
    freeaddrinfo(res);
    strcpy(tmp42, "API mcast could not open socket");
    applog(3, tmp42, 1);
    quit(1);
  }

  optval = 1;
  if ( setsockopt(mcast_sock, 1, 2, &optval, 4u) < 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      v0 = _errno_location();
      v1 = strerror(*v0);
      snprintf(tmp42, 2048u, "API mcast setsockopt SO_REUSEADDR failed (%s)%s", v1, MUNAVAILABLE);
      applog(3, tmp42, 0);
    }

    goto die;
  }

  bound = 0;
  bindstart = time(nullptr);
  while ( !bound )
  {
    if ( bind(mcast_sock, host->ai_addr, host->ai_addrlen) >= 0 )
    {
      bound = 1;
    }
    else
    {
      v2 = _errno_location();
      binderror = strerror(*v2);
      if ( time(nullptr) - bindstart > 61 )
      {
        break;
      }

      cgsleep_ms(30000);
    }
  }

  if ( !bound )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "API mcast bind to port %d failed (%s)%s", opt_api_mcast_port, binderror, MUNAVAILABLE);
      applog(3, tmp42, 0);
    }

    goto die;
  }

  ai_family = host->ai_family;
  if ( ai_family != 2 )
  {
    if ( ai_family == 10 )
    {
      v6 = *(_DWORD *)&host->ai_addr->sa_data[10];
      v7 = *(_QWORD *)&host->ai_addr[1].sa_family;
      grp_0.ipv6mr_multiaddr.__u6_addr32[0] = *(_DWORD *)&host->ai_addr->sa_data[6];
      grp_0.ipv6mr_multiaddr.__u6_addr32[1] = v6;
      *(_QWORD *)&grp_0.ipv6mr_multiaddr.__u6_addr32[2] = v7;
      grp_0.ipv6mr_interface = 0;
      if ( setsockopt(mcast_sock, 41, 20, &grp_0, 20u) < 0 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          v8 = _errno_location();
          v9 = strerror(*v8);
          snprintf(tmp42, 2048u, "API mcast join failed (%s)%s", v9, MUNAVAILABLE);
          applog(3, tmp42, 0);
        }

        goto die;
      }
    }

LABEL_x334C:
    freeaddrinfo(res);
    v10 = strlen(opt_api_mcast_code);
    expect_code_len = v10 + 9;
    expect_code = (char *)cgmalloc(v10 + 10, "api-btm.c", "mcast", 5104);
    snprintf(expect_code, expect_code_len + 1, "%s%s-", expect, opt_api_mcast_code);
    count = 0;
    while ( 1 )
    {
      cgsleep_ms(1000);
      ++count;
      came_from_siz = 128;
      rep = recvfrom(mcast_sock, buf, 1023u, 0, (struct sockaddr *)&came_from, &came_from_siz);
      if ( rep >= 0 )
      {
        addrok = check_connect(&came_from, &connectaddr, &group);
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          if ( addrok )
          {
            v13 = "Accepted";
          }
          else
          {
            v13 = "Ignored";
          }

          snprintf(tmp42, 2048u, "API mcast from %s - %s", connectaddr, v13);
          applog(7, tmp42, 0);
        }

        if ( addrok )
        {
          buf[rep] = 0;
          if ( rep > 0 && buf[rep - 1] == 10 )
          {
            buf[--rep] = 0;
          }

          getnameinfo((const struct sockaddr *)&came_from, came_from_siz, nullptr, 0, came_from_port, 10u, 1u);
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "API mcast request rep=%d (%s) from [%s]:%s", rep, buf, connectaddr, came_from_port);
            applog(7, tmp42, 0);
          }

          if ( rep > expect_code_len && !memcmp(buf, expect_code, expect_code_len) )
          {
            reply_port = atoi(&buf[expect_code_len]);
            if ( reply_port > 0 && reply_port <= 65535 )
            {
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                snprintf(tmp42, 2048u, "API mcast request OK port %s=%d", &buf[expect_code_len], reply_port);
                applog(7, tmp42, 0);
              }

              if ( getaddrinfo(connectaddr, &buf[expect_code_len], &hints, &res) )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 2 )
                {
                  snprintf(tmp42, 2048u, "Invalid client address %s", connectaddr);
                  applog(3, tmp42, 0);
                }
              }
              else
              {
                for ( client = res; client; client = client->ai_next )
                {
                  reply_sock = socket(res->ai_family, 2, 0);
                  if ( mcast_sock > 0 )
                  {
                    break;
                  }
                }

                if ( reply_sock == -1 )
                {
                  freeaddrinfo(res);
                  if ( use_syslog || opt_log_output || opt_log_level > 2 )
                  {
                    snprintf(tmp42, 2048u, "API mcast could not open socket to client %s", connectaddr);
                    applog(3, tmp42, 0);
                  }
                }
                else
                {
                  snprintf(replybuf, 1024u, "cgm-FTW-%d-%s", opt_api_port, opt_api_mcast_des);
                  v14 = strlen(replybuf);
                  rep = sendto(reply_sock, replybuf, v14 + 1, 0, client->ai_addr, client->ai_addrlen);
                  freeaddrinfo(res);
                  if ( rep >= 0 )
                  {
                    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
                    {
                      snprintf(tmp42, 2048u, "API mcast send reply (%s) succeeded (%d) (%d)", replybuf, rep, reply_sock);
                      applog(7, tmp42, 0);
                    }
                  }

                  else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
                  {
                    v15 = _errno_location();
                    v16 = strerror(*v15);
                    snprintf(tmp42, 2048u, "API mcast send reply failed (%s) (%d)", v16, reply_sock);
                    applog(7, tmp42, 0);
                  }

                  close(reply_sock);
                }
              }
            }

            else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42, 2048u, "API mcast request ignored - invalid port (%s)", &buf[expect_code_len]);
              applog(7, tmp42, 0);
            }
          }

          else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            strcpy(tmp42, "API mcast request was no good");
            applog(7, tmp42, 0);
          }
        }
      }

      else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        v11 = _errno_location();
        v12 = strerror(*v11);
        snprintf(tmp42, 2048u, "API mcast failed count=%d (%s) (%d)", count, v12, mcast_sock);
        applog(7, tmp42, 0);
      }
    }
  }

  memset(&grp, 0, sizeof(grp));
  grp.imr_multiaddr.s_addr = *(_DWORD *)&host->ai_addr->sa_data[2];
  grp.imr_interface.s_addr = 0;
  if ( setsockopt(mcast_sock, 0, 35, &grp, 8u) >= 0 )
  {
    goto LABEL_x334C;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    v4 = _errno_location();
    v5 = strerror(*v4);
    snprintf(tmp42, 2048u, "API mcast join failed (%s)%s", v5, MUNAVAILABLE);
    applog(3, tmp42, 0);
  }

die:
  close(mcast_sock);
}
