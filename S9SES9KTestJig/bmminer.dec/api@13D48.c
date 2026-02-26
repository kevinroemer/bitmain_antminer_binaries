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
  int v15; // r0
  size_t v16; // r0
  int v17; // r4
  int v18; // r4
  int v19; // r0
  const char *v20; // r3
  __pthread_unwind_buf_t __cancel_buf; // [sp+18h] [bp+8h] BYREF
  char tmp42[2048]; // [sp+130h] [bp+120h] BYREF
  int optval; // [sp+930h] [bp+920h] BYREF
  addrinfo *res; // [sp+934h] [bp+924h] BYREF
  addrinfo hints; // [sp+938h] [bp+928h] BYREF
  bool firstjoin; // [sp+95Bh] [bp+94Bh] BYREF
  json_error_t json_err; // [sp+95Ch] [bp+94Ch] BYREF
  char group; // [sp+A5Bh] [bp+A4Bh] BYREF
  char cmdbuf[100]; // [sp+A5Ch] [bp+A4Ch] BYREF
  socklen_t clisiz; // [sp+AC0h] [bp+AB0h] BYREF
  sockaddr_storage cli; // [sp+AC4h] [bp+AB4h] BYREF
  char port_s[12]; // [sp+B44h] [bp+B34h] BYREF
  char *connectaddr; // [sp+B50h] [bp+B40h] BYREF
  char param_buf[8192]; // [sp+B54h] [bp+B44h] BYREF
  char buf[8192]; // [sp+2B54h] [bp+2B44h] BYREF
  thr_info bye_thr; // [sp+4B54h] [bp+4B44h] BYREF
  json_t *json_val; // [sp+4B94h] [bp+4B84h]
  int n; // [sp+4B98h] [bp+4B88h]
  bool addrok; // [sp+4B9Fh] [bp+4B8Fh]
  int c; // [sp+4BA0h] [bp+4B90h]
  time_t bindstart; // [sp+4BA4h] [bp+4B94h]
  void *__cancel_arg; // [sp+4BACh] [bp+4B9Ch]
  void (*__cancel_routine)(void *); // [sp+4BB0h] [bp+4BA0h]
  io_data *io_data; // [sp+4BB4h] [bp+4BA4h]
  int *apisock; // [sp+4BB8h] [bp+4BA8h]
  __int16 port; // [sp+4BBEh] [bp+4BAEh]
  char *cmdsbuf; // [sp+4BC0h] [bp+4BB0h]
  char *cmdptr; // [sp+4BC4h] [bp+4BB4h]
  addrinfo *host; // [sp+4BC8h] [bp+4BB8h]
  int i; // [sp+4BCCh] [bp+4BBCh]
  bool isjoin; // [sp+4BD1h] [bp+4BC1h]
  bool did; // [sp+4BD2h] [bp+4BC2h]
  bool isjson; // [sp+4BD3h] [bp+4BC3h]
  json_t *json_config; // [sp+4BD4h] [bp+4BC4h]
  char *param; // [sp+4BD8h] [bp+4BC8h]
  char *cmd; // [sp+4BDCh] [bp+4BCCh]
  char *binderror; // [sp+4BE0h] [bp+4BD0h]
  int bound; // [sp+4BE4h] [bp+4BD4h]

  port = opt_api_port;
  cmd = nullptr;
  apisock = (int *)cgmalloc(4u, "api-btm.c", "api", 5265);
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
  mutex_init(&quit_restart_lock, "api-btm.c", "api", 5279);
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
        snprintf(tmp42, 2048u, "API not running (no valid IPs specified)%s", UNAVAILABLE);
        applog(4, tmp42, 0);
      }

LABEL_x4404:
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
      snprintf(tmp42, 2048u, "API failed to resolve %s", opt_api_host);
      applog(3, tmp42, 0);
    }

    goto LABEL_x4404;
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
      snprintf(tmp42, 2048u, "API initialisation failed (%s)%s", v4, UNAVAILABLE);
      applog(3, tmp42, 0);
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
    snprintf(tmp42, 2048u, "API setsockopt SO_REUSEADDR failed (ignored): %s", v6);
    applog(7, tmp42, 0);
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
        snprintf(tmp42, 2048u, "API bind to port %d failed - trying again in 30sec", port);
        applog(4, tmp42, 0);
      }

      cgsleep_ms(30000);
    }
  }

  freeaddrinfo(res);
  if ( !bound )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "API bind to port %d failed (%s)%s", port, binderror, UNAVAILABLE);
      applog(3, tmp42, 0);
    }

    goto LABEL_x4404;
  }

  if ( listen(*apisock, 100) >= 0 )
  {
    if ( opt_api_allow )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "API running in IP access mode on port %d (%d)", port, *apisock);
        applog(4, tmp42, 0);
      }
    }

    else if ( opt_api_network )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "API running in UNRESTRICTED read access mode on port %d (%d)", port, *apisock);
        applog(4, tmp42, 0);
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "API running in local read access mode on port %d (%d)", port, *apisock);
      applog(4, tmp42, 0);
    }

    if ( opt_api_mcast )
    {
      mcast_init();
    }

    strbufs = k_new_list("StrBufs", 12u, 2, 0, 0, "api-btm.c", "api", 5391);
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
          snprintf(tmp42, 2048u, "API failed (%s)%s (%d)", v11, UNAVAILABLE, *apisock);
          applog(3, tmp42, 0);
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

        snprintf(tmp42, 2048u, "API: connection from %s - %s", connectaddr, v12);
        applog(7, tmp42, 0);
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
              snprintf(tmp42, 2048u, "API: recv command: (%d) '%s'", n, buf);
              applog(7, tmp42, 0);
            }
          }

          else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            v13 = _errno_location();
            v14 = strerror(*v13);
            snprintf(tmp42, 2048u, "API: recv failed: %s", v14);
            applog(7, tmp42, 0);
          }
        }

        if ( n >= 0 )
        {
          when = time(nullptr);
          io_reinit(io_data);
          did = 0;
          if ( buf[0] == ISJSON[0] )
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
                    v15 = json_integer_value(json_val);
                    sprintf(param_buf, "%d", v15);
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
            param = strchr(buf, (unsigned __int8)SEPARATOR[0]);
            if ( param )
            {
              *param++ = 0;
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
              v16 = strlen(cmd);
              cmdsbuf = (char *)cgmalloc(v16 + 3, "api-btm.c", "api", 5500);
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
                  *cmd++ = 0;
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
                    goto LABEL_x5046;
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
LABEL_x5046:
                    v17 = toupper((unsigned __int8)group);
                    if ( v17 == toupper(87)
                      || (v18 = toupper((unsigned __int8)group),
                          v19 = toupper(65),
                          strstr(apigroups[v18 - v19].commands, cmdbuf)) )
                    {
                      cmds[i].func(io_data, c, param, isjson, group);
                    }
                    else
                    {
                      message(io_data, 45, 0, cmds[i].name, isjson);
                      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
                      {
                        snprintf(tmp42, 2048u, "API: access denied to '%s' for '%s' command", connectaddr, cmds[i].name);
                        applog(7, tmp42, 0);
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
                json_decref(json_config);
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
        v20 = "QUIT";
      }

      else if ( do_a_restart )
      {
        v20 = "RESTART";
      }

      else if ( bye )
      {
        v20 = "BYE";
      }
      else
      {
        v20 = "UNKNOWN!";
      }

      snprintf(tmp42, 2048u, "API: terminating due to: %s", v20);
      applog(7, tmp42, 0);
    }

    mutex_lock(&quit_restart_lock, "api-btm.c", "api", 5599);
    if ( do_a_restart )
    {
      if ( thr_info_create(&bye_thr, nullptr, (void *(*)(void *))restart_thread, &bye_thr) )
      {
        mutex_unlock(&quit_restart_lock, "api-btm.c", "api", 5605);
        strcpy(tmp42, "API failed to initiate a restart - aborting");
        applog(3, tmp42, 1);
        quit(1);
      }
    }
    else
    {
      if ( !do_a_quit )
      {
LABEL_x564E:
        mutex_unlock(&quit_restart_lock, "api-btm.c", "api", 5620);
        return;
      }

      if ( thr_info_create(&bye_thr, nullptr, (void *(*)(void *))quit_thread, &bye_thr) )
      {
        mutex_unlock(&quit_restart_lock, "api-btm.c", "api", 5614);
        strcpy(tmp42, "API failed to initiate a clean quit - aborting");
        applog(3, tmp42, 1);
        quit(1);
      }
    }

    pthread_detach(bye_thr.pth);
    goto LABEL_x564E;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    v8 = _errno_location();
    v9 = strerror(*v8);
    snprintf(tmp42, 2048u, "API3 initialisation failed (%s)%s", v9, UNAVAILABLE);
    applog(3, tmp42, 0);
  }

  close(*apisock);
  free(apisock);
}
