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
  __pthread_unwind_buf_t __cancel_buf; // [sp+18h] [bp-DBDCh] BYREF
  char tmp42[2048]; // [sp+130h] [bp-DAC4h] BYREF
  char tmp42_0[2048]; // [sp+930h] [bp-D2C4h] BYREF
  char tmp42_1[2048]; // [sp+1130h] [bp-CAC4h] BYREF
  char tmp42_2[2048]; // [sp+1930h] [bp-C2C4h] BYREF
  char tmp42_3[2048]; // [sp+2130h] [bp-BAC4h] BYREF
  char tmp42_4[2048]; // [sp+2930h] [bp-B2C4h] BYREF
  char tmp42_5[2048]; // [sp+3130h] [bp-AAC4h] BYREF
  char tmp42_6[2048]; // [sp+3930h] [bp-A2C4h] BYREF
  char tmp42_7[2048]; // [sp+4130h] [bp-9AC4h] BYREF
  char tmp42_8[2048]; // [sp+4930h] [bp-92C4h] BYREF
  char tmp42_9[2048]; // [sp+5130h] [bp-8AC4h] BYREF
  char tmp42_10[2048]; // [sp+5930h] [bp-82C4h] BYREF
  char tmp42_11[2048]; // [sp+6130h] [bp-7AC4h] BYREF
  char tmp42_12[2048]; // [sp+6930h] [bp-72C4h] BYREF
  char tmp42_13[2048]; // [sp+7130h] [bp-6AC4h] BYREF
  char tmp42_14[2048]; // [sp+7930h] [bp-62C4h] BYREF
  char tmp42_15[2048]; // [sp+8130h] [bp-5AC4h] BYREF
  char tmp42_16[2048]; // [sp+8930h] [bp-52C4h] BYREF
  char tmp42_17[2048]; // [sp+9130h] [bp-4AC4h] BYREF
  int optval; // [sp+9930h] [bp-42C4h] BYREF
  addrinfo *res; // [sp+9934h] [bp-42C0h] BYREF
  addrinfo hints; // [sp+9938h] [bp-42BCh] BYREF
  bool firstjoin; // [sp+995Bh] [bp-4299h] BYREF
  json_error_t json_err; // [sp+995Ch] [bp-4298h] BYREF
  char group; // [sp+9A5Bh] [bp-4199h] BYREF
  char cmdbuf[100]; // [sp+9A5Ch] [bp-4198h] BYREF
  socklen_t clisiz; // [sp+9AC0h] [bp-4134h] BYREF
  sockaddr_storage cli; // [sp+9AC4h] [bp-4130h] BYREF
  char port_s[12]; // [sp+9B44h] [bp-40B0h] BYREF
  char *connectaddr; // [sp+9B50h] [bp-40A4h] BYREF
  char param_buf[8192]; // [sp+9B54h] [bp-40A0h] BYREF
  char buf[8192]; // [sp+BB54h] [bp-20A0h] BYREF
  thr_info bye_thr; // [sp+DB54h] [bp-A0h] BYREF
  json_t *json_val; // [sp+DB94h] [bp-60h]
  int n; // [sp+DB98h] [bp-5Ch]
  bool addrok; // [sp+DB9Fh] [bp-55h]
  int c; // [sp+DBA0h] [bp-54h]
  time_t bindstart; // [sp+DBA4h] [bp-50h]
  __int16 port; // [sp+DBAEh] [bp-46h]
  char *cmdsbuf; // [sp+DBB0h] [bp-44h]
  char *cmdptr; // [sp+DBB4h] [bp-40h]
  void *__cancel_arg; // [sp+DBB8h] [bp-3Ch]
  void (*__cancel_routine)(void *); // [sp+DBBCh] [bp-38h]
  int *apisock; // [sp+DBC0h] [bp-34h]
  addrinfo *host; // [sp+DBC4h] [bp-30h]
  int i; // [sp+DBC8h] [bp-2Ch]
  bool isjoin; // [sp+DBCDh] [bp-27h]
  bool did; // [sp+DBCEh] [bp-26h]
  bool isjson; // [sp+DBCFh] [bp-25h]
  json_t *json_config; // [sp+DBD0h] [bp-24h]
  char *param; // [sp+DBD4h] [bp-20h]
  char *cmd; // [sp+DBD8h] [bp-1Ch]
  char *binderror; // [sp+DBDCh] [bp-18h]
  int bound; // [sp+DBE0h] [bp-14h]
  io_data *io_data; // [sp+DBE4h] [bp-10h]

  port = opt_api_port;
  cmd = nullptr;
  apisock = (int *)cgmalloc(4u, "api-btm.c", "api", 5279);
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
  mutex_init_2(&quit_restart_lock, "api-btm.c", "api", 5293);
  __cancel_routine = (void (*)(void *))tidyup;
  __cancel_arg = apisock;
  if ( _sigsetjmp((struct __jmp_buf_tag *)&__cancel_buf, 0) )
  {
    ((void (__cdecl *)(void *))__cancel_routine)(__cancel_arg);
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

LABEL_x876C8:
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

    goto LABEL_x876C8;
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

    goto LABEL_x876C8;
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

    strbufs = k_new_list("StrBufs", 12u, 2, 0, 0, "api-btm.c", "api", 5405);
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
              cmdsbuf = (char *)cgmalloc(v17 + 3, "api-btm.c", "api", 5514);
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
                    goto LABEL_x88354;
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
LABEL_x88354:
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
    ((void (__cdecl *)(void *))__cancel_routine)(__cancel_arg);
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

    mutex_lock_3(&quit_restart_lock, "api-btm.c", "api", 5613);
    if ( do_a_restart )
    {
      if ( thr_info_create(&bye_thr, nullptr, (void *(*)(void *))restart_thread_0, &bye_thr) )
      {
        mutex_unlock_3(&quit_restart_lock, "api-btm.c", "api", 5619);
        strcpy(tmp42_16, "API failed to initiate a restart - aborting");
        applog(3, tmp42_16, 1);
        quit(1);
      }
    }
    else
    {
      if ( !do_a_quit )
      {
LABEL_x889C8:
        mutex_unlock_3(&quit_restart_lock, "api-btm.c", "api", 5634);
        return;
      }

      if ( thr_info_create(&bye_thr, nullptr, (void *(*)(void *))quit_thread, &bye_thr) )
      {
        mutex_unlock_3(&quit_restart_lock, "api-btm.c", "api", 5628);
        strcpy(tmp42_17, "API failed to initiate a clean quit - aborting");
        applog(3, tmp42_17, 1);
        quit(1);
      }
    }

    pthread_detach(bye_thr.pth);
    goto LABEL_x889C8;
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
