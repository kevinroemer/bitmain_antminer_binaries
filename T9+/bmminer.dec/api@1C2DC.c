void __fastcall api(int api_thr_id)
{
  int v1; // r6
  char *v2; // r9
  double v3; // d0
  _BOOL4 v4; // r3
  char *v5; // r0
  io_list *v6; // r0
  io_list *v7; // r2
  io_list *prev; // r3
  const char *v9; // r6
  size_t v10; // r4
  char *v11; // r0
  unsigned __int8 *v12; // r4
  char *v13; // r0
  char *v14; // r0
  const __int32_t *v15; // r2
  int v16; // r9
  __int32_t v17; // r1
  unsigned __int8 *v18; // r6
  int v19; // r10
  char *v20; // r0
  char *v21; // r7
  int v22; // r4
  char *name; // r5
  CMDS *v24; // r11
  char *v25; // t1
  const char *v26; // r4
  char *v27; // r3
  char *v28; // r2
  bool *p_iswritemode; // r6
  char *v30; // r8
  const char *v31; // r10
  size_t v32; // r0
  int v33; // r5
  size_t v34; // r0
  char *v35; // r0
  char *v36; // r5
  CMDS *v37; // r4
  char *v38; // r7
  char *v39; // t1
  size_t v40; // r0
  char *v41; // t1
  const __int32_t *v42; // r2
  __int32_t v43; // r3
  int v44; // r4
  size_t v45; // r0
  char *v46; // r0
  const char *v47; // r4
  size_t v48; // r0
  char *v49; // r0
  char *v50; // r11
  char *v51; // r2
  size_t v52; // r0
  int v53; // r3
  int v54; // t1
  int v55; // r7
  int v56; // r3
  char *v57; // r6
  bool v58; // zf
  unsigned __int8 *v59; // r6
  int v60; // t1
  bool v61; // zf
  char *v62; // r0
  const unsigned __int16 **v63; // r0
  int v64; // r2
  const __int32_t *v65; // r3
  char v66; // r1
  IPACCESS *v67; // r5
  int v68; // r10
  int v69; // r3
  char *v70; // r5
  unsigned __int8 v71; // r2
  char *v72; // r0
  int v73; // r10
  int j; // r3
  int k; // r3
  uint8_t v76; // t1
  int v77; // r0
  int v78; // r3
  int v79; // r2
  int v80; // r3
  int v81; // r0
  uint8_t *v82; // r1
  int v83; // r3
  __int32_t v84; // r0
  unsigned __int8 *v85; // r4
  int i; // r3
  uint8_t *v87; // r2
  addrinfo *v88; // r5
  addrinfo *v89; // r4
  int v90; // r0
  time_t v91; // r10
  int v92; // r10
  json_t *v93; // r11
  _BOOL4 v94; // r0
  _BOOL4 v95; // r5
  const char *v96; // r1
  const char *v97; // r3
  const char *v98; // r2
  int v99; // r3
  const char *v100; // r2
  int v101; // r3
  int *v102; // r0
  int *v103; // r0
  char *v104; // r0
  int *v105; // r0
  char *v106; // r0
  ssize_t v107; // r0
  size_t v108; // r6
  _BOOL4 v109; // r3
  _BOOL4 v110; // r5
  time_t v111; // r0
  char *ptr; // r2
  int v113; // r3
  char *v114; // r0
  char *v115; // r8
  const char *v116; // r7
  size_t v117; // r0
  int v118; // r10
  int v119; // r3
  char *v120; // r9
  char *v121; // r10
  int v122; // r7
  char *v123; // r0
  char *v124; // r1
  CMDS *v125; // r8
  int v126; // r6
  char *v127; // t1
  int v128; // r3
  int v129; // r6
  size_t refcount; // r3
  size_t v131; // r3
  io_data *v132; // r0
  int v133; // r12
  __int32_t v134; // r2
  char *v135; // r0
  size_t v136; // r0
  char **v137; // r3
  int *v138; // r0
  char *v139; // r0
  json_t *v140; // r0
  int *v141; // r0
  char *v142; // r0
  json_t *v143; // r0
  int v144; // r3
  int v145; // r3
  int *v146; // r0
  int *v147; // r0
  char *v148; // r0
  json_t *v149; // r0
  json_type type; // r3
  int v151; // r0
  int v152; // [sp+14h] [bp-4BD8h]
  unsigned __int8 *v153; // [sp+18h] [bp-4BD4h]
  const __int32_t **v154; // [sp+24h] [bp-4BC8h]
  char *dest; // [sp+28h] [bp-4BC4h]
  _DWORD *__cancel_arg; // [sp+2Ch] [bp-4BC0h]
  int c; // [sp+38h] [bp-4BB4h]
  char *cmdsbuf; // [sp+3Ch] [bp-4BB0h]
  io_data *v159; // [sp+40h] [bp-4BACh]
  __int16 port; // [sp+48h] [bp-4BA4h]
  char *s; // [sp+50h] [bp-4B9Ch]
  char *param; // [sp+6Ch] [bp-4B80h]
  char group; // [sp+72h] [bp-4B7Ah] BYREF
  bool firstjoin; // [sp+73h] [bp-4B79h] BYREF
  char *connectaddr; // [sp+74h] [bp-4B78h] BYREF
  socklen_t clisiz; // [sp+78h] [bp-4B74h] BYREF
  addrinfo *res; // [sp+7Ch] [bp-4B70h] BYREF
  int optval; // [sp+80h] [bp-4B6Ch] BYREF
  char port_s[12]; // [sp+84h] [bp-4B68h] BYREF
  addrinfo hints; // [sp+90h] [bp-4B5Ch] BYREF
  thr_info bye_thr; // [sp+B0h] [bp-4B3Ch] BYREF
  char cmdbuf[100]; // [sp+F0h] [bp-4AFCh] BYREF
  sockaddr_storage cli; // [sp+154h] [bp-4A98h] BYREF
  json_error_t json_err; // [sp+1D4h] [bp-4A18h] BYREF
  __pthread_unwind_buf_t __cancel_buf; // [sp+2D0h] [bp-491Ch] BYREF
  char tmp42_0[2048]; // [sp+3E8h] [bp-4804h] BYREF
  char buf[8192]; // [sp+BE8h] [bp-4004h] BYREF
  char tmp42[8196]; // [sp+2BE8h] [bp-2004h] BYREF

  port = opt_api_port;
  __cancel_arg = malloc(4u);
  v4 = opt_api_listen;
  *__cancel_arg = -1;
  if ( !v4 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "API not running%s", " - API will not be available");
      applog(7, tmp42, 0);
    }

    goto LABEL_xC364;
  }

  v159 = (io_data *)malloc(16u);
  v5 = (char *)malloc(65536u);
  *v5 = 0;
  v159->ptr = v5;
  v159->cur = v5;
  v159->close = 0;
  v159->siz = 65536;
  v159->sock = 1;
  v6 = (io_list *)malloc(12u);
  v6->io_data = v159;
  v7 = io_head;
  if ( io_head )
  {
    prev = io_head->prev;
    v6->next = io_head;
    v6->prev = prev;
    v7->prev = v6;
    v6->prev->next = v6;
  }
  else
  {
    v6->prev = v6;
    v6->next = v6;
    io_head = v6;
  }

  if ( pthread_mutex_init(&quit_restart_lock, nullptr) )
  {
    v146 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "Failed to pthread_mutex_init errno=%d in %s %s():%d",
      *v146,
      "api.c",
      (const char *)&_func___11476,
      5317);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( _sigsetjmp((struct __jmp_buf_tag *)&__cancel_buf, 0) )
  {
    tidyup(__cancel_arg);
    _pthread_unwind_next(&__cancel_buf);

LABEL_xD50C:
    freeaddrinfo(res);
    if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
    {
      goto LABEL_xC364;
    }

    snprintf(tmp42, 2048u, "API bind to port %d failed (%s)%s", v1, v2, " - API will not be available");

LABEL_xCA40:
    applog(3, tmp42, 0);
    goto LABEL_xC364;
  }

  _pthread_register_cancel(&__cancel_buf);
  v9 = opt_api_groups;
  my_thr_id = api_thr_id;
  if ( opt_api_groups )
  {
    v10 = strlen(opt_api_groups) + 1;
  }
  else
  {
    v9 = &byte_46BB8;
    v10 = 1;
  }

  v11 = (char *)malloc(v10);
  s = v11;
  if ( !v11 )
  {
    strcpy(tmp42, "Failed to malloc ipgroups buf");
    applog(3, tmp42, 1);
    quit(1);
  }

  memcpy(v11, v9, v10);
  if ( !*s )
  {
    v154 = _ctype_toupper_loc();
    goto LABEL_xC7A0;
  }

  v12 = (unsigned __int8 *)s;
  v154 = _ctype_toupper_loc();
  while ( 2 )
  {
    v13 = strchr((const char *)v12, 44);
    v153 = (unsigned __int8 *)v13;
    if ( v13 )
    {
      *v13 = 0;
      v153 = (unsigned __int8 *)(v13 + 1);
    }

    if ( v12[1] != 58 )
    {
      v14 = strchr((const char *)v12, 58);
      if ( v14 )
      {
        *v14 = 0;
      }

      snprintf(buf, 2048u, "API invalid group name '%s'", v12);
      applog(3, buf, 1);
      quit(1);
    }

    v15 = *v154;
    v16 = LOBYTE((*v154)[*v12]);
    v17 = (*v154)[v16];
    if ( v17 < (*v154)[65] || v17 > v15[90] )
    {
      snprintf(buf, 2048u, "API invalid group name '%c'");
      applog(3, buf, 1);
      quit(1);
    }

    if ( v16 == v15[87] )
    {
      snprintf(buf, 2048u, "API group name can't be '%c'", v16);
      applog(3, buf, 1);
      quit(1);
    }

    if ( v16 == v15[82] )
    {
      snprintf(buf, 2048u, "API group name can't be '%c'", v16);
      applog(3, buf, 1);
      quit(1);
    }

    if ( apigroups[v15[v16] - v15[65]].commands )
    {
      snprintf(buf, 2048u, "API duplicate group name '%c'", *v12);
      applog(3, buf, 1);
      quit(1);
    }

    v18 = v12 + 2;
    v19 = 0;
    strcpy(tmp42, "|");
    if ( v12 == (unsigned __int8 *)-2 || !v12[2] )
    {
      goto LABEL_xC69E;
    }

    dest = &tmp42[1];
    while ( 1 )
    {
      v20 = strchr((const char *)v18, 58);
      v21 = v20;
      if ( v20 )
      {
        *v20 = 0;
        v21 = v20 + 1;
      }

      if ( *v18 == 42 && !v18[1] )
      {
        v19 = 1;
        goto LABEL_xC592;
      }

      if ( !cmds[0].name )
      {
LABEL_xC6EC:
        snprintf(buf, 2048u, "API unknown command '%s' in group '%c'", v18, v16);
        applog(3, buf, 1);
        quit(1);
      }

      v22 = 0;
      name = cmds[0].name;
      v24 = cmds;
      while ( strcasecmp((const char *)v18, name) )
      {
        v25 = v24[1].name;
        ++v24;
        name = v25;
        ++v22;
        if ( !v25 )
        {
          goto LABEL_xC6EC;
        }
      }

      sprintf(tmp42_0, "|%s|", name);
      if ( !strstr(tmp42, tmp42_0) )
      {
        break;
      }

LABEL_xC592:
      if ( !v21 )
      {
        goto LABEL_xC61C;
      }

LABEL_xC596:
      if ( !*v21 )
      {
        goto LABEL_xC61C;
      }

      v18 = (unsigned __int8 *)v21;
    }

    v26 = *((const char **)&codes[68].severity + 3 * v22);
    strcpy(dest, v26);
    v27 = &dest[strlen(v26)];
    *v27 = 124;
    v27[1] = 0;
    dest = v27 + 1;
    if ( v21 )
    {
      goto LABEL_xC596;
    }

LABEL_xC61C:
    if ( v19 )
    {
      v28 = cmds[0].name;
      if ( cmds[0].name )
      {
        p_iswritemode = &cmds[0].iswritemode;
        v30 = dest;
        do
        {
          while ( 1 )
          {
            if ( !*p_iswritemode )
            {
              sprintf(tmp42_0, "|%s|", v28);
              if ( !strstr(tmp42, tmp42_0) )
              {
                break;
              }
            }

            p_iswritemode += 12;
            v28 = *((char **)p_iswritemode - 2);
            if ( !v28 )
            {
              goto LABEL_xC69E;
            }
          }

          v31 = *((const char **)p_iswritemode - 2);
          p_iswritemode += 12;
          strcpy(v30, v31);
          v32 = strlen(v31);
          v30[v32] = 124;
          v30[v32 + 1] = 0;
          v30 += v32 + 1;
          v28 = *((char **)p_iswritemode - 2);
        }
        while ( v28 );
      }
    }

LABEL_xC69E:
    v33 = (*v154)[v16] - (*v154)[65];
    v34 = strlen(tmp42);
    v35 = (char *)malloc(v34 + 1);
    apigroups[v33].commands = v35;
    if ( !v35 )
    {
      strcpy(buf, "Failed to malloc group commands buf");
      applog(3, buf, 1);
      quit(1);
    }

    strcpy(v35, tmp42);
    if ( v153 && *v153 )
    {
      v12 = v153;
      continue;
    }

    break;
  }

LABEL_xC7A0:
  v36 = cmds[0].name;
  strcpy(tmp42, "|");
  v37 = cmds;
  v38 = &tmp42[1];
  if ( cmds[0].name )
  {
    do
    {
      while ( v37->iswritemode )
      {
        v39 = v37[1].name;
        ++v37;
        v36 = v39;
        if ( !v39 )
        {
          goto LABEL_xC7F4;
        }
      }

      strcpy(v38, v36);
      v40 = strlen(v36);
      v38[v40] = 124;
      v38[v40 + 1] = 0;
      v38 += v40 + 1;
      v41 = v37[1].name;
      ++v37;
      v36 = v41;
    }
    while ( v41 );
  }

LABEL_xC7F4:
  v42 = *v154;
  v43 = (*v154)[82];
  if ( (unsigned int)(v43 + 128) < 384 )
  {
    v43 = v42[v43];
  }

  v44 = v43 - v42[65];
  v45 = strlen(tmp42);
  v46 = (char *)malloc(v45 + 1);
  apigroups[v44].commands = v46;
  if ( !v46 )
  {
    strcpy(buf, "Failed to malloc noprivgroup commands buf");
    applog(3, buf, 1);
    quit(1);
  }

  strcpy(v46, tmp42);
  free(s);
  v47 = opt_api_allow;
  if ( !opt_api_allow )
  {
LABEL_xC98A:
    v1 = port;
    cgsleep_ms(1000 * opt_log_interval);
    sprintf(port_s, "%d", port);
    hints.ai_flags = 1;
    memset(&hints.ai_family, 0, 28);
    if ( getaddrinfo(opt_api_host, port_s, &hints, &res) )
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
      {
        goto LABEL_xC364;
      }

      snprintf(tmp42, 2048u, "API failed to resolve %s", opt_api_host);
      goto LABEL_xCA40;
    }

    v88 = res;
    if ( res )
    {
      v89 = res;
      while ( 1 )
      {
        v90 = socket(v88->ai_family, 1, 0);
        *__cancel_arg = v90;
        if ( v90 > 0 )
        {
          break;
        }

        v89 = v89->ai_next;
        if ( !v89 )
        {
          goto LABEL_xCF32;
        }

        v88 = res;
      }
    }
    else
    {
      v90 = *__cancel_arg;

LABEL_xCF32:
      if ( v90 == -1 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          v103 = _errno_location();
          v104 = strerror(*v103);
          snprintf(tmp42, 2048u, "API initialisation failed (%s)%s", v104, " - API will not be available");
          applog(3, tmp42, 0);
        }

        freeaddrinfo(res);
        free(__cancel_arg);
        return;
      }

      v89 = nullptr;
    }

    optval = 1;
    if ( setsockopt(v90, 1, 2, &optval, 4u) < 0 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      v105 = _errno_location();
      v106 = strerror(*v105);
      snprintf(tmp42, 2048u, "API setsockopt SO_REUSEADDR failed (ignored): %s", v106);
      applog(7, tmp42, 0);
    }

    v91 = time(nullptr);
    while ( bind(*__cancel_arg, v89->ai_addr, v89->ai_addrlen) < 0 )
    {
      v102 = _errno_location();
      v2 = strerror(*v102);
      if ( time(nullptr) - v91 > 61 )
      {
        goto LABEL_xD50C;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "API bind to port %d failed - trying again in 30sec", port);
        applog(4, tmp42, 0);
      }

      cgsleep_ms(30000);
    }

    freeaddrinfo(res);
    if ( listen(*__cancel_arg, 100) < 0 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        v147 = _errno_location();
        v148 = strerror(*v147);
        snprintf(tmp42, 2048u, "API3 initialisation failed (%s)%s", v148, " - API will not be available");
        applog(3, tmp42, 0);
      }

      close(*__cancel_arg);
      goto LABEL_xC364;
    }

    if ( opt_api_allow )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "API running in IP access mode on port %d (%d)", port, *__cancel_arg);

LABEL_xCCFC:
        applog(4, tmp42, 0);
      }
    }

    else if ( opt_api_network )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "API running in UNRESTRICTED read access mode on port %d (%d)", port, *__cancel_arg);
        goto LABEL_xCCFC;
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "API running in local read access mode on port %d (%d)", port, *__cancel_arg);
      goto LABEL_xCCFC;
    }

    if ( opt_api_mcast )
    {
      mcast_init();
    }

    strbufs = k_new_list("StrBufs", 12u, 2, 0, 0, "api.c", (const char *)&_func___11476, 5429);
    if ( !bye )
    {
      v92 = 0;
      v93 = nullptr;
      while ( 1 )
      {
        clisiz = 128;
        c = accept(*__cancel_arg, (struct sockaddr *)&cli, &clisiz);
        if ( c < 0 )
        {
          break;
        }

        v94 = check_connect(&cli, &connectaddr, &group);
        v95 = v94;
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          v96 = "Accepted";
          if ( !v94 )
          {
            v96 = "Ignored";
          }

          snprintf(tmp42_0, 2048u, "API: connection from %s - %s", connectaddr, v96);
          applog(7, tmp42_0, 0);
        }

        if ( v95 )
        {
          v107 = recv(c, buf, 8191u, 0);
          v108 = v107;
          if ( v107 < 0 )
          {
            buf[0] = 0;
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              v141 = _errno_location();
              v142 = strerror(*v141);
              snprintf(tmp42_0, 2048u, "API: recv failed: %s", v142);
              applog(7, tmp42_0, 0);
            }
          }
          else
          {
            v109 = opt_debug;
            buf[v107] = 0;
            if ( v109 && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42_0, 2048u, "API: recv command: (%d) '%s'", v107, buf);
              applog(7, tmp42_0, 0);
            }

            v110 = 0;
            v111 = time(nullptr);
            ptr = v159->ptr;
            when = v111;
            v159->cur = ptr;
            *ptr = 0;
            v113 = (unsigned __int8)buf[0];
            v159->close = 0;
            if ( v113 != 123 )
            {
              v114 = strchr(buf, 124);
              v115 = v114;
              v116 = buf;
              if ( v114 )
              {
                *v114 = 0;
                v115 = v114 + 1;
              }
              else
              {
                v110 = 0;
              }

LABEL_xD0DC:
              if ( strchr(v116, 43) )
              {
                firstjoin = 1;
                v117 = strlen(v116);
                cmdsbuf = (char *)malloc(v117 + 3);
                if ( !cmdsbuf )
                {
                  snprintf(tmp42_0, 2048u, "OOM cmdsbuf in %s %s():%d", "api.c", (const char *)&_func___11476, 5540);
                  applog(3, tmp42_0, 1);
                  quit(1);
                }

                v118 = 1;
                v115 = nullptr;
                *(_WORD *)cmdsbuf = 124;
              }
              else
              {
                cmdsbuf = nullptr;
                v118 = 0;
                firstjoin = 0;
              }

              v119 = v118;
              v120 = (char *)v116;
              v121 = (char *)v116;
              v122 = v119;
              param = v115;
              while ( 2 )
              {
                if ( !v122 )
                {
                  goto LABEL_xD180;
                }

                v123 = strchr(v120, 43);
                v121 = v123;
                if ( v123 )
                {
                  *v123 = 0;
                  v121 = v123 + 1;
                }

                if ( !*v120 )
                {
LABEL_xD1C6:
                  v120 = v121;
                }
                else
                {
LABEL_xD180:
                  v124 = cmds[0].name;
                  if ( cmds[0].name )
                  {
                    v125 = cmds;
                    v126 = 0;
                    while ( strcmp(v120, v124) )
                    {
                      v127 = v125[1].name;
                      ++v125;
                      v124 = v127;
                      ++v126;
                      if ( !v127 )
                      {
                        goto LABEL_xD214;
                      }
                    }

                    sprintf(cmdbuf, "|%s|", v120);
                    if ( v122 )
                    {
                      if ( strstr(cmdsbuf, cmdbuf) )
                      {
                        goto LABEL_xD1C6;
                      }

                      v136 = strlen(cmdsbuf);
                      *(_WORD *)stpcpy(&cmdsbuf[v136], v120) = 124;
                      head_join(v159, v120, v110, &firstjoin);
                      v137 = (char **)codes + 3 * v126;
                      if ( !*((_BYTE *)v137 + 1097) )
                      {
                        message(v159, 45, *((unsigned __int8 *)v137 + 1097), v137[272], v110);
                        tail_join(v159, v110);
                        goto LABEL_xD1C6;
                      }
                    }

                    v133 = (unsigned __int8)group;
                    v134 = (*v154)[(unsigned __int8)group];
                    if ( v134 == (*v154)[87]
                      || (v152 = (unsigned __int8)group,
                          v135 = strstr(apigroups[v134 - (*v154)[65]].commands, cmdbuf),
                          v133 = v152,
                          v135) )
                    {
                      (*((void (__fastcall **)(io_data *, int, char *, _BOOL4, int))&codes[68].code + 3 * v126))(
                        v159,
                        c,
                        param,
                        v110,
                        v133);
                    }
                    else
                    {
                      message(v159, 45, 0, *((char **)&codes[68].severity + 3 * v126), v110);
                      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
                      {
                        snprintf(
                          tmp42_0,
                          2048u,
                          "API: access denied to '%s' for '%s' command",
                          connectaddr,
                          *((const char **)&codes[68].severity + 3 * v126));
                        applog(7, tmp42_0, 0);
                      }
                    }

                    v132 = v159;
                    if ( v122 )
                    {
LABEL_xD28C:
                      tail_join(v132, v110);
                      goto LABEL_xD1C6;
                    }
                  }
                  else
                  {
LABEL_xD214:
                    if ( v122 )
                    {
                      head_join(v159, v120, v110, &firstjoin);
                      message(v159, 14, 0, nullptr, v110);
                      v132 = v159;
                      goto LABEL_xD28C;
                    }

                    message(v159, 14, 0, nullptr, v110);
                    v132 = v159;
                  }

                  send_result(v132, c, v110);
                }

                if ( v120 )
                {
                  v128 = v122 & 1;
                }
                else
                {
                  v128 = 0;
                }

                if ( !v128 )
                {
                  v92 = v122;
                  v129 = v110;
                  if ( !v122 )
                  {
                    goto LABEL_xD1E6;
                  }

LABEL_xD2A2:
                  send_result(v159, c, v110);
                  goto LABEL_xD1E6;
                }

                continue;
              }
            }

            v140 = json_loadb(buf, v108, 0, &json_err);
            v93 = v140;
            if ( v140 && v140->type == JSON_OBJECT )
            {
              v143 = json_object_get(v140, "command");
              if ( v143 )
              {
                if ( v143->type == JSON_STRING )
                {
                  v116 = json_string_value(v143);
                  v149 = json_object_get(v93, "parameter");
                  v115 = (char *)v149;
                  if ( v149 )
                  {
                    type = v149->type;
                    if ( v149->type == JSON_STRING )
                    {
                      v110 = 1;
                      v115 = (char *)json_string_value(v149);
                      goto LABEL_xD0DC;
                    }

                    if ( type == JSON_INTEGER )
                    {
                      v151 = json_integer_value(v149);
                      v110 = 1;
                      v115 = tmp42;
                      sprintf(tmp42, "%d", v151);
                      goto LABEL_xD0DC;
                    }

                    if ( type == JSON_REAL )
                    {
                      json_real_value(v149);
                      v115 = tmp42;
                      v110 = 1;
                      sprintf(tmp42, "%f", v3);
                      goto LABEL_xD0DC;
                    }

                    v115 = nullptr;
                  }

                  v110 = 1;
                  goto LABEL_xD0DC;
                }

                message(v159, 14, 0, nullptr, 1);
              }
              else
              {
                message(v159, 24, 0, nullptr, 1);
              }
            }
            else
            {
              message(v159, 23, 0, nullptr, 1);
            }

            LOBYTE(v110) = 1;
            send_result(v159, c, 1);
            v129 = (int)v93;
            if ( v93 )
            {
              v129 = 1;
            }

            if ( v92 )
            {
              goto LABEL_xD2A2;
            }

LABEL_xD1E6:
            if ( v129 )
            {
              if ( v93->type == JSON_OBJECT )
              {
                refcount = v93->refcount;
                if ( refcount != -1 )
                {
                  v131 = refcount - 1;
                  v93->refcount = v131;
                  if ( !v131 )
                  {
                    json_delete(v93);
                  }
                }
              }
            }
          }
        }

        close(c);
        if ( bye )
        {
          goto die;
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        v138 = _errno_location();
        v139 = strerror(*v138);
        snprintf(tmp42_0, 2048u, "API failed (%s)%s (%d)", v139, " - API will not be available", *__cancel_arg);
        applog(3, tmp42_0, 0);
      }
    }

die:
    _pthread_unregister_cancel(&__cancel_buf);
    tidyup(__cancel_arg);
    free(__cancel_arg);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      if ( do_a_quit )
      {
        v97 = "QUIT";
      }

      else if ( do_a_restart )
      {
        v97 = "RESTART";
      }

      else if ( bye )
      {
        v97 = "BYE";
      }
      else
      {
        v97 = "UNKNOWN!";
      }

      snprintf(tmp42_0, 2048u, "API: terminating due to: %s", v97);
      applog(7, tmp42_0, 0);
    }

    if ( pthread_mutex_lock(&quit_restart_lock) )
    {
      mutex_lock_1((pthread_mutex_t *)&_func___11476, (const char *)5639, v98, v99);
    }

    if ( do_a_restart )
    {
      if ( thr_info_create(&bye_thr, nullptr, restart_thread, &bye_thr) )
      {
        mutex_unlock(&quit_restart_lock, (pthread_mutex_t *)&_func___11476, (const char *)5645, v145);
        strcpy(tmp42_0, "API failed to initiate a restart - aborting");
        applog(3, tmp42_0, 1);
        quit(1);
      }
    }
    else
    {
      if ( !do_a_quit )
      {
LABEL_xCEAA:
        if ( pthread_mutex_unlock(&quit_restart_lock) )
        {
          mutex_unlock_noyield_1((pthread_mutex_t *)&_func___11476, (const char *)5660, v100, v101);
        }

        selective_yield();
        return;
      }

      if ( thr_info_create(&bye_thr, (pthread_attr_t *)do_a_restart, quit_thread, &bye_thr) )
      {
        mutex_unlock(&quit_restart_lock, (pthread_mutex_t *)&_func___11476, (const char *)5654, v144);
        strcpy(tmp42_0, "API failed to initiate a clean quit - aborting");
        applog(3, tmp42_0, 1);
        quit(1);
      }
    }

    pthread_detach(bye_thr.pth);
    goto LABEL_xCEAA;
  }

  v48 = strlen(opt_api_allow);
  v49 = (char *)malloc(v48 + 1);
  v50 = v49;
  if ( !v49 )
  {
    strcpy(tmp42, "Failed to malloc ipaccess buf");
    applog(3, tmp42, 1);
    quit(1);
  }

  strcpy(v49, v47);
  v51 = v50 - 1;
  v52 = 1;
  while ( 1 )
  {
    v54 = (unsigned __int8)*++v51;
    v53 = v54;
    if ( !v54 )
    {
      break;
    }

    if ( v53 == 44 )
    {
      ++v52;
    }
  }

  ipaccess = (IPACCESS *)calloc(v52, 36u);
  if ( !ipaccess )
  {
    strcpy(tmp42, "Failed to calloc ipaccess");
    applog(3, tmp42, 1);
    quit(1);
  }

  v55 = 0;
  ips = 0;
  if ( !v50 || (v56 = (unsigned __int8)*v50, !*v50) )
  {
    free(v50);
    goto LABEL_xCB9E;
  }

  v57 = v50;
  while ( 2 )
  {
    v58 = v56 == 32;
    if ( v56 != 32 )
    {
      v58 = v56 == 9;
    }

    if ( v58 )
    {
      v59 = (unsigned __int8 *)(v57 + 1);
      do
      {
        v85 = v59;
        v60 = *v59++;
        v56 = v60;
        v61 = v60 == 32;
        if ( v60 != 32 )
        {
          v61 = v56 == 9;
        }
      }
      while ( v61 );
    }
    else
    {
      v85 = (unsigned __int8 *)v57;
    }

    if ( v56 == 44 )
    {
      v57 = (char *)(v85 + 1);
      goto LABEL_xC972;
    }

    v62 = strchr((const char *)v85, 44);
    v57 = v62;
    if ( v62 )
    {
      *v62 = 0;
      v57 = v62 + 1;
    }

    v63 = _ctype_b_loc();
    v64 = *v85;
    v65 = *v154;
    v66 = *((_BYTE *)*v154 + 328);
    if ( ((*v63)[v64] & 0x400) != 0 && v85[1] == 58 )
    {
      v84 = v65[v64];
      if ( v84 == v65[87] || apigroups[v84 - v65[65]].commands )
      {
        v66 = v65[v64];
      }

      v85 += 2;
    }

    v67 = &ipaccess[v55];
    v67->group = v66;
    v68 = *v85;
    if ( v68 == 48 && v85[1] == 47 && v85[2] == 48 )
    {
      v69 = v85[3];
      if ( !v85[3] )
      {
        v70 = &v67[-1].group + 3;
        v71 = v85[3];
        do
        {
          ++v69;
          *++v70 = v71;
          v70[16] = v71;
        }
        while ( v69 != 16 );

        ips = ++v55;
        goto LABEL_xC972;
      }
    }

    v72 = strchr((const char *)v85, 47);
    if ( !v72 )
    {
      for ( i = 0; i != 16; ++i )
      {
        v87 = &v67->ip.__u6_addr8[i];
        v87[16] = -1;
      }

      v68 = *v85;
      v72 = (char *)&v85[strlen((const char *)v85)];
    }

    if ( v68 == 91 && *(v72 - 1) == 93 )
    {
      v73 = 1;
      *v85++ = 0;
      *(v72 - 1) = 0;
    }
    else
    {
      v73 = 0;
    }

    if ( *v72 )
    {
      *v72 = 0;
      v77 = strtol(v72 + 1, nullptr, 10);
      if ( v77 > 0 )
      {
        v78 = v73 ? 0 : 96;
        v79 = v77 + v78;
        if ( v77 + v78 <= 128 )
        {
          v80 = 0;
          v81 = 0;
          do
          {
            v82 = &v67->ip.__u6_addr8[v80++];
            v82[16] = 0;
          }
          while ( v80 != 16 );

          v83 = 7;
          while ( v79 > 0 )
          {
            v67->mask.__u6_addr8[v81] |= 1 << v83;
            if ( v83 )
            {
              --v83;
            }
            else
            {
              ++v81;
              v83 = 7;
            }

            --v79;
          }

          goto LABEL_xCA6E;
        }
      }
    }
    else
    {
LABEL_xCA6E:
      for ( j = 0; j != 16; ++j )
      {
        v67->ip.__u6_addr8[j] = 0;
      }

      if ( v73 )
      {
        if ( inet_pton(10, (const char *)v85, v67) != 1 )
        {
          goto LABEL_xC972;
        }
      }
      else
      {
        sprintf(tmp42, "::ffff:%s", v85);
        v55 = ips;
        v67 = &ipaccess[ips];
        if ( inet_pton(10, tmp42, v67) != 1 )
        {
          goto LABEL_xC972;
        }
      }

      for ( k = 0; k != 16; ++k )
      {
        v76 = v67->ip.__u6_addr8[0];
        v67 = (IPACCESS *)((char *)v67 + 1);
        *(&v67[-1].group + 3) = v76 & v67->ip.__u6_addr8[15];
      }

      ips = ++v55;
    }

LABEL_xC972:
    if ( v57 )
    {
      v56 = (unsigned __int8)*v57;
      if ( *v57 )
      {
        continue;
      }
    }

    break;
  }

  free(v50);
  if ( v55 )
  {
    goto LABEL_xC98A;
  }

LABEL_xCB9E:
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "API not running (no valid IPs specified)%s", " - API will not be available");
    applog(4, tmp42, 0);
  }

LABEL_xC364:
  free(__cancel_arg);
}
