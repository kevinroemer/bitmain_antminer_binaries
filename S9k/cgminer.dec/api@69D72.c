void __cdecl api(int api_thr_id)
{
  double v1; // d0
  int v2; // r0
  int *v3; // r0
  char *v4; // r0
  int *v5; // r0
  char *v6; // r0
  int *v7; // r0
  int *v8; // r0
  char *v9; // r0
  int *v10; // r0
  char *v11; // r0
  const char *v12; // r3
  int *v13; // r0
  char *v14; // r0
  char *v15; // r3
  int v16; // r0
  size_t v17; // r0
  char *v18; // r3
  int v19; // r4
  int v20; // r4
  int v21; // r0
  const char *v22; // r3
  __pthread_unwind_buf_t __cancel_buf; // [sp+18h] [bp+8h] BYREF
  char tmp42[2048]; // [sp+130h] [bp+120h] BYREF
  char tmp42_0[2048]; // [sp+930h] [bp+920h] BYREF
  char tmp42_1[2048]; // [sp+1130h] [bp+1120h] BYREF
  char tmp42_2[2048]; // [sp+1930h] [bp+1920h] BYREF
  char tmp42_3[2048]; // [sp+2130h] [bp+2120h] BYREF
  char tmp42_4[2048]; // [sp+2930h] [bp+2920h] BYREF
  char tmp42_5[2048]; // [sp+3130h] [bp+3120h] BYREF
  char tmp42_6[2048]; // [sp+3930h] [bp+3920h] BYREF
  char tmp42_7[2048]; // [sp+4130h] [bp+4120h] BYREF
  char tmp42_8[2048]; // [sp+4930h] [bp+4920h] BYREF
  char tmp42_9[2048]; // [sp+5130h] [bp+5120h] BYREF
  char tmp42_10[2048]; // [sp+5930h] [bp+5920h] BYREF
  char tmp42_11[2048]; // [sp+6130h] [bp+6120h] BYREF
  char tmp42_12[2048]; // [sp+6930h] [bp+6920h] BYREF
  char tmp42_13[2048]; // [sp+7130h] [bp+7120h] BYREF
  char tmp42_14[2048]; // [sp+7930h] [bp+7920h] BYREF
  char tmp42_15[2048]; // [sp+8130h] [bp+8120h] BYREF
  char tmp42_16[2048]; // [sp+8930h] [bp+8920h] BYREF
  char tmp42_17[2048]; // [sp+9130h] [bp+9120h] BYREF
  int optval; // [sp+9930h] [bp+9920h] BYREF
  addrinfo *res; // [sp+9934h] [bp+9924h] BYREF
  addrinfo hints; // [sp+9938h] [bp+9928h] BYREF
  bool firstjoin; // [sp+995Bh] [bp+994Bh] BYREF
  json_error_t json_err; // [sp+995Ch] [bp+994Ch] BYREF
  char group; // [sp+9A5Bh] [bp+9A4Bh] BYREF
  char cmdbuf[100]; // [sp+9A5Ch] [bp+9A4Ch] BYREF
  socklen_t clisiz; // [sp+9AC0h] [bp+9AB0h] BYREF
  sockaddr_storage cli; // [sp+9AC4h] [bp+9AB4h] BYREF
  char port_s[12]; // [sp+9B44h] [bp+9B34h] BYREF
  char *connectaddr; // [sp+9B50h] [bp+9B40h] BYREF
  char param_buf[8192]; // [sp+9B54h] [bp+9B44h] BYREF
  char buf[8192]; // [sp+BB54h] [bp+BB44h] BYREF
  thr_info bye_thr; // [sp+DB54h] [bp+DB44h] BYREF
  json_t *json_val; // [sp+DB94h] [bp+DB84h]
  int n; // [sp+DB98h] [bp+DB88h]
  bool addrok; // [sp+DB9Fh] [bp+DB8Fh]
  int c; // [sp+DBA0h] [bp+DB90h]
  time_t bindstart; // [sp+DBA4h] [bp+DB94h]
  __int16 port; // [sp+DBAEh] [bp+DB9Eh]
  char *cmdsbuf; // [sp+DBB0h] [bp+DBA0h]
  char *cmdptr; // [sp+DBB4h] [bp+DBA4h]
  void *__cancel_arg; // [sp+DBB8h] [bp+DBA8h]
  void (*__cancel_routine)(void *); // [sp+DBBCh] [bp+DBACh]
  int *apisock; // [sp+DBC0h] [bp+DBB0h]
  addrinfo *host; // [sp+DBC4h] [bp+DBB4h]
  int i; // [sp+DBC8h] [bp+DBB8h]
  bool isjoin; // [sp+DBCDh] [bp+DBBDh]
  bool did; // [sp+DBCEh] [bp+DBBEh]
  bool isjson; // [sp+DBCFh] [bp+DBBFh]
  json_t *json_config; // [sp+DBD0h] [bp+DBC0h]
  char *param; // [sp+DBD4h] [bp+DBC4h]
  char *cmd; // [sp+DBD8h] [bp+DBC8h]
  char *binderror; // [sp+DBDCh] [bp+DBCCh]
  int bound; // [sp+DBE0h] [bp+DBD0h]
  io_data *io_data; // [sp+DBE4h] [bp+DBD4h]

  port = opt_api_port;
  cmd = nullptr;
  apisock = (int *)cgmalloc(4u, "api-btm.c", "api", 5281);
  *apisock = -1;
  json_config = nullptr;
  isjoin = 0;
  if ( !opt_api_listen )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "API not running%s", UNAVAILABLE);
      applog(7, tmp42, 0);
    }

    free(apisock);
    return;
  }

  io_data = io_new(65536u, 1);
  mutex_init_1(&quit_restart_lock, "api-btm.c", "api", 5295);
  __cancel_routine = (void (*)(void *))tidyup;
  __cancel_arg = apisock;
  if ( _sigsetjmp((struct __jmp_buf_tag *)&__cancel_buf, 0) )
  {
    __cancel_routine(__cancel_arg);
    _pthread_unwind_next(&__cancel_buf);
  }

  _pthread_register_cancel(&__cancel_buf);
  my_thr_id = api_thr_id;
  setup_groups();
  if ( opt_api_allow )
  {
    setup_ipaccess();
    if ( !ips )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42_0, 2048u, "API not running (no valid IPs specified)%s", UNAVAILABLE);
        applog(4, tmp42_0, 0);
      }

LABEL_xA45E:
      free(apisock);
      return;
    }
  }

  cgsleep_ms(1000 * opt_log_interval);
  sprintf(port_s, "%d", port);
  memset(&hints, 0, sizeof(hints));
  hints.ai_flags = 1;
  hints.ai_family = 0;
  if ( getaddrinfo(opt_api_host, port_s, &hints, &res) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42_1, 2048u, "API failed to resolve %s", opt_api_host);
      applog(3, tmp42_1, 0);
    }

    goto LABEL_xA45E;
  }

  for ( host = res; host; host = host->ai_next )
  {
    v2 = socket(res->ai_family, 1, 0);
    *apisock = v2;
    if ( *apisock > 0 )
    {
      break;
    }
  }

  if ( *apisock == -1 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      v3 = _errno_location();
      v4 = strerror(*v3);
      snprintf(tmp42_2, 2048u, "API initialisation failed (%s)%s", v4, UNAVAILABLE);
      applog(3, tmp42_2, 0);
    }

    freeaddrinfo(res);
    free(apisock);
    return;
  }

  optval = 1;
  if ( setsockopt(*apisock, 1, 2, &optval, 4u) < 0 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    v5 = _errno_location();
    v6 = strerror(*v5);
    snprintf(tmp42_3, 2048u, "API setsockopt SO_REUSEADDR failed (ignored): %s", v6);
    applog(7, tmp42_3, 0);
  }

  bound = 0;
  bindstart = time(nullptr);
  while ( !bound )
  {
    if ( bind(*apisock, host->ai_addr, host->ai_addrlen) >= 0 )
    {
      bound = 1;
    }
    else
    {
      v7 = _errno_location();
      binderror = strerror(*v7);
      if ( time(nullptr) - bindstart > 61 )
      {
        break;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42_4, 2048u, "API bind to port %d failed - trying again in 30sec", port);
        applog(4, tmp42_4, 0);
      }

      cgsleep_ms(30000);
    }
  }

  freeaddrinfo(res);
  if ( !bound )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42_5, 2048u, "API bind to port %d failed (%s)%s", port, binderror, UNAVAILABLE);
      applog(3, tmp42_5, 0);
    }

    goto LABEL_xA45E;
  }

  if ( listen(*apisock, 100) >= 0 )
  {
    if ( opt_api_allow )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42_7, 2048u, "API running in IP access mode on port %d (%d)", port, *apisock);
        applog(4, tmp42_7, 0);
      }
    }

    else if ( opt_api_network )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42_8, 2048u, "API running in UNRESTRICTED read access mode on port %d (%d)", port, *apisock);
        applog(4, tmp42_8, 0);
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42_9, 2048u, "API running in local read access mode on port %d (%d)", port, *apisock);
      applog(4, tmp42_9, 0);
    }

    if ( opt_api_mcast )
    {
      mcast_init();
    }

    strbufs = k_new_list("StrBufs", 12u, 2, 0, 0, "api-btm.c", "api", 5407);
    while ( !bye )
    {
      clisiz = 128;
      c = accept(*apisock, (struct sockaddr *)&cli, &clisiz);
      if ( c < 0 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          v10 = _errno_location();
          v11 = strerror(*v10);
          snprintf(tmp42_10, 2048u, "API failed (%s)%s (%d)", v11, UNAVAILABLE, *apisock);
          applog(3, tmp42_10, 0);
        }

        break;
      }

      addrok = check_connect(&cli, &connectaddr, &group);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        if ( addrok )
        {
          v12 = "Accepted";
        }
        else
        {
          v12 = "Ignored";
        }

        snprintf(tmp42_11, 2048u, "API: connection from %s - %s", connectaddr, v12);
        applog(7, tmp42_11, 0);
      }

      if ( addrok )
      {
        n = recv(c, buf, 8191u, 0);
        if ( n >= 0 )
        {
          buf[n] = 0;
        }
        else
        {
          buf[0] = 0;
        }

        if ( opt_debug )
        {
          if ( n >= 0 )
          {
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42_13, 2048u, "API: recv command: (%d) '%s'", n, buf);
              applog(7, tmp42_13, 0);
            }
          }

          else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            v13 = _errno_location();
            v14 = strerror(*v13);
            snprintf(tmp42_12, 2048u, "API: recv failed: %s", v14);
            applog(7, tmp42_12, 0);
          }
        }

        if ( n >= 0 )
        {
          when = time(nullptr);
          io_reinit(io_data);
          did = 0;
          if ( buf[0] == 123 )
          {
            isjson = 1;
            param = nullptr;
            json_config = json_loadb(buf, n, 0, &json_err);
            if ( json_config && json_config->type == JSON_OBJECT )
            {
              json_val = json_object_get(json_config, JSON_COMMAND);
              if ( json_val )
              {
                if ( json_val->type == JSON_STRING )
                {
                  cmd = (char *)json_string_value(json_val);
                  json_val = json_object_get(json_config, JSON_PARAMETER);
                  if ( json_val && json_val->type == JSON_STRING )
                  {
                    param = (char *)json_string_value(json_val);
                  }

                  else if ( json_val && json_val->type == JSON_INTEGER )
                  {
                    v16 = json_integer_value(json_val);
                    sprintf(param_buf, "%d", v16);
                    param = param_buf;
                  }

                  else if ( json_val )
                  {
                    if ( json_val->type == JSON_REAL )
                    {
                      json_real_value(json_val);
                      sprintf(param_buf, "%f", v1);
                      param = param_buf;
                    }
                  }
                }
                else
                {
                  message(io_data, 14, 0, nullptr, isjson);
                  send_result(io_data, c, isjson);
                  did = 1;
                }
              }
              else
              {
                message(io_data, 24, 0, nullptr, isjson);
                send_result(io_data, c, isjson);
                did = 1;
              }
            }
            else
            {
              message(io_data, 23, 0, nullptr, isjson);
              send_result(io_data, c, isjson);
              did = 1;
            }
          }
          else
          {
            isjson = 0;
            param = strchr(buf, 124);
            if ( param )
            {
              v15 = param++;
              *v15 = 0;
            }

            cmd = buf;
          }

          if ( !did )
          {
            cmdsbuf = nullptr;
            if ( strchr(cmd, 43) )
            {
              isjoin = 1;
              firstjoin = 1;
              v17 = strlen(cmd);
              cmdsbuf = (char *)cgmalloc(v17 + 3, "api-btm.c", "api", 5516);
              *(_WORD *)cmdsbuf = 124;
              param = nullptr;
            }
            else
            {
              isjoin = 0;
              firstjoin = 0;
            }

            cmdptr = cmd;
            do
            {
              did = 0;
              if ( isjoin )
              {
                cmd = strchr(cmdptr, 43);
                if ( cmd )
                {
                  v18 = cmd++;
                  *v18 = 0;
                }

                if ( !*cmdptr )
                {
                  goto inochi;
                }
              }

              for ( i = 0; cmds[i].name; ++i )
              {
                if ( !strcmp(cmdptr, cmds[i].name) )
                {
                  sprintf(cmdbuf, "|%s|", cmdptr);
                  if ( !isjoin )
                  {
                    goto LABEL_xB0B0;
                  }

                  if ( strstr(cmdsbuf, cmdbuf) )
                  {
                    did = 1;
                    break;
                  }

                  strcat(cmdsbuf, cmdptr);
                  *(_WORD *)&cmdsbuf[strlen(cmdsbuf)] = 124;
                  head_join(io_data, cmdptr, isjson, &firstjoin);
                  if ( !cmds[i].joinable )
                  {
                    message(io_data, 45, 0, cmds[i].name, isjson);
                    did = 1;
                    tail_join(io_data, isjson);
                  }
                  else
                  {
LABEL_xB0B0:
                    v19 = toupper((unsigned __int8)group);
                    if ( v19 == toupper(87)
                      || (v20 = toupper((unsigned __int8)group),
                          v21 = toupper(65),
                          strstr(apigroups[v20 - v21].commands, cmdbuf)) )
                    {
                      cmds[i].func(io_data, c, param, isjson, group);
                    }
                    else
                    {
                      message(io_data, 45, 0, cmds[i].name, isjson);
                      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
                      {
                        snprintf(
                          tmp42_14,
                          2048u,
                          "API: access denied to '%s' for '%s' command",
                          connectaddr,
                          cmds[i].name);
                        applog(7, tmp42_14, 0);
                      }
                    }

                    did = 1;
                    if ( !isjoin )
                    {
                      send_result(io_data, c, isjson);
                    }
                    else
                    {
                      tail_join(io_data, isjson);
                    }
                  }

                  break;
                }
              }

              if ( !did )
              {
                if ( isjoin )
                {
                  head_join(io_data, cmdptr, isjson, &firstjoin);
                }

                message(io_data, 14, 0, nullptr, isjson);
                if ( isjoin )
                {
                  tail_join(io_data, isjson);
                }
                else
                {
                  send_result(io_data, c, isjson);
                }
              }

inochi:
              if ( !isjoin )
              {
                break;
              }

              cmdptr = cmd;
            }
            while ( cmd );
          }

          if ( isjoin )
          {
            send_result(io_data, c, isjson);
          }

          if ( isjson )
          {
            if ( json_config )
            {
              if ( json_config->type == JSON_OBJECT )
              {
                json_decref_1(json_config);
              }
            }
          }
        }
      }

      close(c);
    }

    _pthread_unregister_cancel(&__cancel_buf);
    __cancel_routine(__cancel_arg);
    free(apisock);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      if ( do_a_quit )
      {
        v22 = "QUIT";
      }

      else if ( do_a_restart )
      {
        v22 = "RESTART";
      }

      else if ( bye )
      {
        v22 = "BYE";
      }
      else
      {
        v22 = "UNKNOWN!";
      }

      snprintf(tmp42_15, 2048u, "API: terminating due to: %s", v22);
      applog(7, tmp42_15, 0);
    }

    mutex_lock_2(&quit_restart_lock, "api-btm.c", "api", 5615);
    if ( do_a_restart )
    {
      if ( thr_info_create(&bye_thr, nullptr, (void *(*)(void *))restart_thread_0, &bye_thr) )
      {
        mutex_unlock_2(&quit_restart_lock, "api-btm.c", "api", 5621);
        strcpy(tmp42_16, "API failed to initiate a restart - aborting");
        applog(3, tmp42_16, 1);
        quit(1);
      }
    }
    else
    {
      if ( !do_a_quit )
      {
LABEL_xB6D4:
        mutex_unlock_2(&quit_restart_lock, "api-btm.c", "api", 5636);
        return;
      }

      if ( thr_info_create(&bye_thr, nullptr, (void *(*)(void *))quit_thread, &bye_thr) )
      {
        mutex_unlock_2(&quit_restart_lock, "api-btm.c", "api", 5630);
        strcpy(tmp42_17, "API failed to initiate a clean quit - aborting");
        applog(3, tmp42_17, 1);
        quit(1);
      }
    }

    pthread_detach(bye_thr.pth);
    goto LABEL_xB6D4;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    v8 = _errno_location();
    v9 = strerror(*v8);
    snprintf(tmp42_6, 2048u, "API3 initialisation failed (%s)%s", v9, UNAVAILABLE);
    applog(3, tmp42_6, 0);
  }

  close(*apisock);
  free(apisock);
}
