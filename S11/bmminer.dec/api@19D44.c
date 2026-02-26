void api()
{
  double v0; // d0
  int v1; // r3
  _DWORD *v2; // r4
  _BYTE *v3; // r0
  _DWORD *v4; // r0
  int v5; // r2
  int v6; // r3
  const char *v7; // r6
  size_t v8; // r0
  unsigned __int8 *v9; // r4
  char *v10; // r0
  char *v11; // r0
  const __int32_t **v12; // r0
  const __int32_t *v13; // r2
  int v14; // r9
  __int32_t v15; // r1
  unsigned __int8 *v16; // r6
  char *v17; // r0
  char *v18; // r7
  int v19; // r4
  _UNKNOWN **v20; // r8
  const char *v21; // r5
  const char *v22; // t1
  const char *v23; // r4
  size_t v24; // r0
  char *v25; // r3
  const char *v26; // r2
  _UNKNOWN **v27; // r4
  char *v28; // r6
  const char *v29; // t1
  const char *v30; // r7
  size_t v31; // r0
  char *v32; // r3
  const char *v33; // t1
  int v34; // r5
  size_t v35; // r0
  char *v36; // r0
  const __int32_t **v37; // r0
  const char *v38; // r5
  const __int32_t **v39; // r11
  _UNKNOWN **v40; // r4
  char *v41; // r8
  const char *v42; // t1
  size_t v43; // r0
  const char *v44; // t1
  size_t v45; // r3
  char *v46; // r0
  const __int32_t *v47; // r2
  __int32_t v48; // r3
  int v49; // r4
  size_t v50; // r0
  char *v51; // r0
  const char *v52; // r4
  size_t v53; // r0
  char *v54; // r2
  size_t v55; // r0
  int v56; // r3
  int v57; // t1
  char *v58; // r6
  int v59; // r7
  int v60; // r3
  bool v61; // zf
  char *v62; // r5
  int v63; // t1
  bool v64; // zf
  char *v65; // r0
  const unsigned __int16 **v66; // r0
  int v67; // r1
  const __int32_t *v68; // r3
  char v69; // r2
  _BYTE *v70; // r4
  int v71; // r10
  char *v72; // r0
  int v73; // r10
  _BYTE *v74; // r3
  _BYTE *v75; // r3
  _BYTE *v76; // r0
  _BYTE *v77; // r4
  char v78; // t1
  _BYTE *v79; // r3
  _BYTE *v80; // r1
  _BYTE *v81; // r3
  __int32_t v82; // r1
  int v83; // r0
  int v84; // r2
  int v85; // r0
  _BYTE *v86; // r1
  int v87; // r2
  int i; // lr
  bool v89; // cf
  struct addrinfo *v90; // r4
  struct addrinfo *j; // r3
  int v92; // r0
  time_t v93; // r10
  int v94; // r8
  void *v95; // r4
  _BOOL4 v96; // r0
  _BOOL4 v97; // r4
  const char *v98; // r1
  ssize_t v99; // r0
  ssize_t v100; // r4
  int v101; // r3
  int v102; // r6
  const char *v103; // r5
  time_t v104; // r0
  _BYTE *v105; // r3
  int v106; // r3
  char *v107; // r0
  char *v108; // r9
  int v109; // r8
  size_t v110; // r0
  const char *v111; // r2
  const char *v112; // r11
  int v113; // r5
  const char *v114; // r8
  char *v115; // r0
  int v116; // r3
  const char *v117; // r1
  _UNKNOWN **v118; // r9
  int v119; // r4
  const char *v120; // t1
  int v121; // r6
  int *v122; // r0
  char *v123; // r0
  size_t v124; // r0
  int *v125; // r3
  int v126; // r11
  __int32_t v127; // r3
  int *v128; // r0
  char *v129; // r6
  int *v130; // r0
  int *v131; // r0
  char *v132; // r0
  int *v133; // r0
  char *v134; // r0
  int *v135; // r0
  char *v136; // r0
  int v137; // r3
  int v138; // r1
  int v139; // r3
  _DWORD *v140; // r0
  _DWORD *v141; // r4
  int v142; // r3
  int v143; // r1
  _DWORD *v144; // r0
  char *v145; // r0
  int v146; // r3
  int v147; // r0
  int *v148; // r0
  char *v149; // r0
  const char *v150; // r3
  int v151; // [sp+10h] [bp-1646Ch]
  unsigned __int8 *v152; // [sp+18h] [bp-16464h]
  const __int32_t **v153; // [sp+1Ch] [bp-16460h]
  char *v154; // [sp+20h] [bp-1645Ch]
  _DWORD *ptr; // [sp+24h] [bp-16458h]
  _DWORD *v156; // [sp+28h] [bp-16454h]
  int fd; // [sp+34h] [bp-16448h]
  __int16 v158; // [sp+3Ch] [bp-16440h]
  char *haystack; // [sp+40h] [bp-1643Ch]
  char *v160; // [sp+50h] [bp-1642Ch]
  char *dest; // [sp+54h] [bp-16428h]
  int v162; // [sp+64h] [bp-16418h]
  const __int32_t **v163; // [sp+6Ch] [bp-16410h]
  char *v164; // [sp+70h] [bp-1640Ch]
  unsigned __int8 v165; // [sp+7Eh] [bp-163FEh] BYREF
  char v166; // [sp+7Fh] [bp-163FDh] BYREF
  void *v167; // [sp+80h] [bp-163FCh] BYREF
  socklen_t addr_len; // [sp+84h] [bp-163F8h] BYREF
  struct addrinfo *ai; // [sp+88h] [bp-163F4h] BYREF
  int optval; // [sp+8Ch] [bp-163F0h] BYREF
  char service[12]; // [sp+90h] [bp-163ECh] BYREF
  char cp[32]; // [sp+9Ch] [bp-163E0h] BYREF
  struct addrinfo req; // [sp+BCh] [bp-163C0h] BYREF
  _BYTE v174[12]; // [sp+DCh] [bp-163A0h] BYREF
  pthread_t th; // [sp+E8h] [bp-16394h]
  char v176[100]; // [sp+11Ch] [bp-16360h] BYREF
  char needle[100]; // [sp+180h] [bp-162FCh] BYREF
  struct sockaddr addr; // [sp+1E4h] [bp-16298h] BYREF
  char v179[20]; // [sp+264h] [bp-16218h] BYREF
  struct __jmp_buf_tag env; // [sp+360h] [bp-1611Ch] BYREF
  char s[2048]; // [sp+478h] [bp-16004h] BYREF
  char v182[2024]; // [sp+C78h] [bp-15804h] BYREF
  char v183[2024]; // [sp+1478h] [bp-15004h] BYREF
  char v184[1992]; // [sp+1C78h] [bp-14804h] BYREF
  char v185[1992]; // [sp+2478h] [bp-14004h] BYREF
  char v186[1992]; // [sp+2C78h] [bp-13804h] BYREF
  char v187[1992]; // [sp+3478h] [bp-13004h] BYREF
  char v188[1928]; // [sp+3C78h] [bp-12804h] BYREF
  char v189[1928]; // [sp+4478h] [bp-12004h] BYREF
  char v190[1928]; // [sp+4C78h] [bp-11804h] BYREF
  char v191[1928]; // [sp+5478h] [bp-11004h] BYREF
  char v192[1928]; // [sp+5C78h] [bp-10804h] BYREF
  char v193[1928]; // [sp+6478h] [bp-10004h] BYREF
  char v194[1928]; // [sp+6C78h] [bp-F804h] BYREF
  char v195[1928]; // [sp+7478h] [bp-F004h] BYREF
  char v196[1928]; // [sp+7C78h] [bp-E804h] BYREF
  char v197[1928]; // [sp+8478h] [bp-E004h] BYREF
  char v198[1928]; // [sp+8C78h] [bp-D804h] BYREF
  char v199[1928]; // [sp+9478h] [bp-D004h] BYREF
  char v200[1928]; // [sp+9C78h] [bp-C804h] BYREF
  char v201[1928]; // [sp+A478h] [bp-C004h] BYREF
  char v202[1928]; // [sp+AC78h] [bp-B804h] BYREF
  char v203[1928]; // [sp+B478h] [bp-B004h] BYREF
  char v204[1928]; // [sp+BC78h] [bp-A804h] BYREF
  char v205[1928]; // [sp+C478h] [bp-A004h] BYREF
  char v206[1928]; // [sp+CC78h] [bp-9804h] BYREF
  char v207[1928]; // [sp+D478h] [bp-9004h] BYREF
  char v208[1928]; // [sp+DC78h] [bp-8804h] BYREF
  char v209[1928]; // [sp+E478h] [bp-8004h] BYREF
  char v210[1928]; // [sp+EC78h] [bp-7804h] BYREF
  char v211[1928]; // [sp+F478h] [bp-7004h] BYREF
  char v212[1928]; // [sp+FC78h] [bp-6804h] BYREF
  char v213[8072]; // [sp+10478h] [bp-6004h] BYREF
  char v214[8072]; // [sp+12478h] [bp-4004h] BYREF
  char v215[8196]; // [sp+14478h] [bp-2004h] BYREF

  v167 = nullptr;
  v156 = nullptr;
  v158 = opt_api_port;
  ptr = malloc(4u);
  v1 = (unsigned __int8)opt_api_listen;
  *ptr = -1;
  if ( !v1 )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "API not running%s", " - API will not be available");
        applog(7, s, 0);
      }
    }

LABEL_x9DCC:
    free(ptr);
    return;
  }

  v2 = malloc(16u);
  v3 = malloc(65536u);
  v2[1] = v3;
  v2[2] = v3;
  *v3 = 0;
  *((_BYTE *)v2 + 12) = 1;
  *((_BYTE *)v2 + 13) = 0;
  *v2 = 65536;
  v4 = malloc(12u);
  *v4 = v2;
  v5 = io_head;
  if ( io_head )
  {
    v6 = *(_DWORD *)(io_head + 4);
    v4[2] = io_head;
    v4[1] = v6;
    *(_DWORD *)(v5 + 4) = v4;
    *(_DWORD *)(v4[1] + 8) = v4;
  }
  else
  {
    v4[1] = v4;
    v4[2] = v4;
    io_head = (int)v4;
  }

  v162 = (int)v2;
  if ( pthread_mutex_init(&quit_restart_lock, nullptr) )
  {
    v130 = _errno_location();
    snprintf(v201, 2048u, "Failed to pthread_mutex_init errno=%d in %s %s():%d", *v130, "api.c", "api", 5393);
    applog(3, v201, 1);
    quit(1);
  }

  if ( _sigsetjmp(&env, 0) )
  {
    tidyup(ptr);
    _pthread_unwind_next((__pthread_unwind_buf_t *)&env);
    goto LABEL_xACA2;
  }

  _pthread_register_cancel((__pthread_unwind_buf_t *)&env);
  v7 = (const char *)opt_api_groups;
  if ( opt_api_groups )
  {
    v8 = strlen((const char *)opt_api_groups) + 1;
  }
  else
  {
    v7 = &byte_609EC;
    v8 = 1;
  }

  dest = (char *)malloc(v8);
  if ( !dest )
  {
    strcpy(v202, "Failed to malloc ipgroups buf");
    applog(3, v202, 1);
    quit(1);
  }

  v9 = (unsigned __int8 *)dest;
  strcpy(dest, v7);
  if ( !*dest )
  {
    goto LABEL_xA13E;
  }

  do
  {
    v10 = strchr((const char *)v9, 44);
    if ( v10 )
    {
      v152 = (unsigned __int8 *)(v10 + 1);
      *v10 = 0;
    }
    else
    {
      v152 = nullptr;
    }

    if ( v9[1] != 58 )
    {
      v11 = strchr((const char *)v9, 58);
      if ( v11 )
      {
        *v11 = 0;
      }

      snprintf(v203, 2048u, "API invalid group name '%s'", v9);
      applog(3, v203, 1);
      quit(1);
    }

    v12 = _ctype_toupper_loc();
    v13 = *v12;
    v153 = v12;
    v14 = LOBYTE((*v12)[*v9]);
    v15 = (*v12)[v14];
    if ( v15 < (*v12)[65] || v15 > v13[90] )
    {
      snprintf(v204, 2048u, "API invalid group name '%c'");
      applog(3, v204, 1);
      quit(1);
    }

    if ( v14 == v13[87] )
    {
      snprintf(v205, 2048u, "API group name can't be '%c'", v14);
      applog(3, v205, 1);
      quit(1);
    }

    if ( v14 == v13[82] )
    {
      snprintf(v206, 2048u, "API group name can't be '%c'", v14);
      applog(3, v206, 1);
      quit(1);
    }

    if ( *((_DWORD *)&apigroups + v13[v14] - v13[65]) )
    {
      snprintf(v207, 2048u, "API duplicate group name '%c'", *v9);
      applog(3, v207, 1);
      quit(1);
    }

    v16 = v9 + 2;
    *(_WORD *)v215 = 124;
    if ( v9 == (unsigned __int8 *)-2 || !v9[2] )
    {
      goto LABEL_xA0F2;
    }

    v151 = 0;
    v154 = &v215[1];
    while ( 1 )
    {
      v17 = strchr((const char *)v16, 58);
      v18 = v17;
      if ( v17 )
      {
        v18 = v17 + 1;
        *v17 = 0;
      }

      if ( *v16 == 42 && !v16[1] )
      {
        v151 = 1;
        goto LABEL_xA002;
      }

      if ( !cmds )
      {
LABEL_xA380:
        snprintf(v208, 2048u, "API unknown command '%s' in group '%c'", v16, v14);
        applog(3, v208, 1);
        quit(1);
      }

      v19 = 0;
      v20 = &cmds;
      v21 = (const char *)cmds;
      while ( strcasecmp((const char *)v16, v21) )
      {
        v22 = (const char *)v20[3];
        v20 += 3;
        v21 = v22;
        ++v19;
        if ( !v22 )
        {
          goto LABEL_xA380;
        }
      }

      sprintf(needle, "|%s|", v21);
      if ( !strstr(v215, needle) )
      {
        break;
      }

LABEL_xA002:
      if ( !v18 )
      {
        goto LABEL_xA090;
      }

LABEL_xA006:
      if ( !*v18 )
      {
        goto LABEL_xA090;
      }

      v16 = (unsigned __int8 *)v18;
    }

    v23 = (const char *)codes[3 * v19 + 272];
    strcpy(v154, v23);
    v24 = strlen(v23);
    v25 = &v154[v24];
    v25[1] = 0;
    v154 += v24 + 1;
    *v25 = 124;
    if ( v18 )
    {
      goto LABEL_xA006;
    }

LABEL_xA090:
    if ( v151 )
    {
      v26 = (const char *)cmds;
      if ( cmds )
      {
        v27 = &cmds;
        v28 = v154;
        do
        {
          while ( 1 )
          {
            if ( !*((_BYTE *)v27 + 8) )
            {
              sprintf(needle, "|%s|", v26);
              if ( !strstr(v215, needle) )
              {
                break;
              }
            }

            v29 = (const char *)v27[3];
            v27 += 3;
            v26 = v29;
            if ( !v29 )
            {
              goto LABEL_xA0F2;
            }
          }

          v30 = (const char *)*v27;
          strcpy(v28, (const char *)*v27);
          v31 = strlen(v30);
          v32 = &v28[v31];
          v28 += v31 + 1;
          *v32 = 124;
          v33 = (const char *)v27[3];
          v27 += 3;
          v26 = v33;
          v32[1] = 0;
        }
        while ( v33 );
      }
    }

LABEL_xA0F2:
    v34 = (*v153)[v14] - (*v153)[65];
    v35 = strlen(v215);
    v36 = (char *)malloc(v35 + 1);
    *((_DWORD *)&apigroups + v34) = v36;
    if ( !v36 )
    {
      strcpy(v209, "Failed to malloc group commands buf");
      applog(3, v209, 1);
      quit(1);
    }

    strcpy(v36, v215);
    if ( !v152 )
    {
      break;
    }

    v9 = v152;
  }
  while ( *v152 );

LABEL_xA13E:
  v37 = _ctype_toupper_loc();
  v38 = (const char *)cmds;
  *(_WORD *)v215 = 124;
  v39 = v37;
  v40 = &cmds;
  v41 = &v215[1];
  if ( cmds )
  {
    do
    {
      while ( *((_BYTE *)v40 + 8) )
      {
        v42 = (const char *)v40[3];
        v40 += 3;
        v38 = v42;
        if ( !v42 )
        {
          goto LABEL_xA19C;
        }
      }

      strcpy(v41, v38);
      v43 = strlen(v38);
      v44 = (const char *)v40[3];
      v40 += 3;
      v38 = v44;
      v45 = v43 + 1;
      v46 = &v41[v43];
      v41 += v45;
      *v46 = 124;
      v46[1] = 0;
    }
    while ( v44 );
  }

LABEL_xA19C:
  v47 = *v39;
  v48 = (*v39)[82];
  if ( (unsigned int)(v48 + 128) < 384 )
  {
    v48 = v47[v48];
  }

  v49 = v48 - v47[65];
  v50 = strlen(v215);
  v51 = (char *)malloc(v50 + 1);
  *((_DWORD *)&apigroups + v49) = v51;
  if ( !v51 )
  {
LABEL_xACA2:
    strcpy(v210, "Failed to malloc noprivgroup commands buf");
    applog(3, v210, 1);
    quit(1);
  }

  strcpy(v51, v215);
  free(dest);
  v52 = (const char *)opt_api_allow;
  if ( !opt_api_allow )
  {
    goto LABEL_xA59C;
  }

  v53 = strlen((const char *)opt_api_allow);
  v160 = (char *)malloc(v53 + 1);
  if ( !v160 )
  {
    strcpy(v211, "Failed to malloc ipaccess buf");
    applog(3, v211, 1);
    quit(1);
  }

  strcpy(v160, v52);
  v54 = v160 - 1;
  v55 = 1;
  while ( 1 )
  {
    v57 = (unsigned __int8)*++v54;
    v56 = v57;
    if ( !v57 )
    {
      break;
    }

    if ( v56 == 44 )
    {
      ++v55;
    }
  }

  ipaccess = (int)calloc(v55, 36u);
  if ( !ipaccess )
  {
    strcpy(v212, "Failed to calloc ipaccess");
    applog(3, v212, 1);
    quit(1);
  }

  v58 = v160;
  v59 = 0;
  ips = 0;
  while ( 2 )
  {
    v60 = (unsigned __int8)*v58;
    if ( *v58 )
    {
      v61 = v60 == 9;
      if ( v60 != 9 )
      {
        v61 = v60 == 32;
      }

      v62 = v58;
      if ( v61 )
      {
        do
        {
          v63 = (unsigned __int8)*++v62;
          v60 = v63;
          v64 = v63 == 9;
          if ( v63 != 9 )
          {
            v64 = v60 == 32;
          }
        }
        while ( v64 );
      }

      if ( v60 == 44 )
      {
        v58 = v62 + 1;

LABEL_xA31E:
        if ( !v58 )
        {
          break;
        }

        continue;
      }

      v65 = strchr(v62, 44);
      v58 = v65;
      if ( v65 )
      {
        v58 = v65 + 1;
        *v65 = 0;
      }

      v66 = _ctype_b_loc();
      v67 = (unsigned __int8)*v62;
      v68 = *v39;
      v69 = *((_BYTE *)*v39 + 328);
      if ( ((*v66)[v67] & 0x400) != 0 && v62[1] == 58 )
      {
        v82 = v68[v67];
        if ( v82 == v68[87] || *((_DWORD *)&apigroups + v82 - v68[65]) )
        {
          v69 = v82;
        }

        v62 += 2;
      }

      v70 = (_BYTE *)(ipaccess + 36 * v59);
      v70[32] = v69;
      v71 = (unsigned __int8)*v62;
      if ( v71 != 48 )
      {
        v72 = strchr(v62, 47);
        if ( v72 )
        {
          goto LABEL_xA2DA;
        }

        goto LABEL_xA4D4;
      }

      if ( v62[1] == 47 && v62[2] == 48 && !v62[3] )
      {
        v79 = v70 - 1;
        v80 = v70 + 15;
        do
        {
          *++v79 = 0;
          *++v80 = 0;
        }
        while ( v70 + 15 != v79 );

        ips = ++v59;

LABEL_xA492:
        if ( !v58 )
        {
          break;
        }

        continue;
      }

      v72 = strchr(v62, 47);
      if ( v72 )
      {
LABEL_xA2EA:
        v73 = 0;
      }
      else
      {
LABEL_xA4D4:
        v81 = v70 + 15;
        do
        {
          *++v81 = -1;
        }
        while ( v81 != v70 + 31 );

        v71 = (unsigned __int8)*v62;
        v72 = &v62[strlen(v62)];

LABEL_xA2DA:
        if ( v71 != 91 || *(v72 - 1) != 93 )
        {
          goto LABEL_xA2EA;
        }

        v73 = 1;
        *v62++ = 0;
        *(v72 - 1) = 0;
      }

      if ( *v72 )
      {
        *v72 = 0;
        v83 = strtol(v72 + 1, nullptr, 10);
        if ( v83 <= 0 )
        {
          goto LABEL_xA31E;
        }

        v84 = v73 ? 0 : 96;
        v85 = v83 + v84;
        if ( v85 > 128 )
        {
          goto LABEL_xA31E;
        }

        v86 = v70 + 15;
        do
        {
          *++v86 = 0;
        }
        while ( v70 + 31 != v86 );

        v87 = 0;
        for ( i = 7; ; i = 7 )
        {
          v89 = v85-- != 0;
          if ( !v89 )
          {
            break;
          }

          while ( 1 )
          {
            v70[v87 + 16] |= 1 << i;
            if ( !i )
            {
              break;
            }

            v89 = v85-- != 0;
            --i;
            if ( !v89 )
            {
              goto LABEL_xA2F6;
            }
          }

          ++v87;
        }
      }

LABEL_xA2F6:
      v74 = v70 - 1;
      do
      {
        *++v74 = 0;
      }
      while ( v74 != v70 + 15 );

      if ( v73 )
      {
        if ( inet_pton(10, v62, v70) != 1 )
        {
          goto LABEL_xA31E;
        }
      }
      else
      {
        sprintf(cp, "::ffff:%s", v62);
        v59 = ips;
        v70 = (_BYTE *)(ipaccess + 36 * ips);
        if ( inet_pton(10, cp, v70) != 1 )
        {
          goto LABEL_xA31E;
        }
      }

      v75 = v70;
      v76 = v70 + 15;
      v77 = v70 + 16;
      do
      {
        v78 = *++v76;
        *v75++ &= v78;
      }
      while ( v75 != v77 );

      ips = ++v59;
      goto LABEL_xA492;
    }

    break;
  }

  free(v160);
  if ( !v59 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(v182, 2048u, "API not running (no valid IPs specified)%s", " - API will not be available");
      applog(4, v182, 0);
    }

    goto LABEL_x9DCC;
  }

LABEL_xA59C:
  cgsleep_ms(1000 * opt_log_interval);
  sprintf(service, "%d", v158);
  memset(&req, 0, sizeof(req));
  req.ai_flags = 1;
  if ( getaddrinfo(opt_api_host, service, &req, &ai) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(v183, 2048u, "API failed to resolve %s", opt_api_host);
      applog(3, v183, 0);
    }

    goto LABEL_x9DCC;
  }

  v90 = ai;
  if ( ai )
  {
    for ( j = ai; ; j = ai )
    {
      v92 = socket(j->ai_family, 1, 0);
      *ptr = v92;
      if ( v92 > 0 )
      {
        break;
      }

      v90 = v90->ai_next;
      if ( !v90 )
      {
        goto LABEL_xAA10;
      }
    }
  }
  else
  {
    v92 = *ptr;

LABEL_xAA10:
    if ( v92 == -1 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        v122 = _errno_location();
        v123 = strerror(*v122);
        snprintf(v184, 2048u, "API initialisation failed (%s)%s", v123, " - API will not be available");
        applog(3, v184, 0);
      }

      freeaddrinfo(ai);
      free(ptr);
      return;
    }

    v90 = nullptr;
  }

  optval = 1;
  if ( setsockopt(v92, 1, 2, &optval, 4u) < 0 )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        v131 = _errno_location();
        v132 = strerror(*v131);
        snprintf(v185, 2048u, "API setsockopt SO_REUSEADDR failed (ignored): %s", v132);
        applog(7, v185, 0);
      }
    }
  }

  v93 = time(nullptr);
  while ( bind(*ptr, v90->ai_addr, v90->ai_addrlen) < 0 )
  {
    v128 = _errno_location();
    v129 = strerror(*v128);
    if ( time(nullptr) - v93 > 61 )
    {
      freeaddrinfo(ai);
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(v187, 2048u, "API bind to port %d failed (%s)%s", v158, v129, " - API will not be available");
        applog(3, v187, 0);
      }

      goto LABEL_x9DCC;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(v186, 2048u, "API bind to port %d failed - trying again in 30sec", v158);
      applog(4, v186, 0);
    }

    cgsleep_ms(30000);
  }

  freeaddrinfo(ai);
  if ( listen(*ptr, 100) < 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      v135 = _errno_location();
      v136 = strerror(*v135);
      snprintf(v188, 2048u, "API3 initialisation failed (%s)%s", v136, " - API will not be available");
      applog(3, v188, 0);
    }

    close(*ptr);
    free(ptr);
    return;
  }

  if ( opt_api_allow )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(v189, 2048u, "API running in IP access mode on port %d (%d)", v158, *ptr);
      applog(4, v189, 0);
    }
  }

  else if ( opt_api_network )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(v190, 2048u, "API running in UNRESTRICTED read access mode on port %d (%d)", v158, *ptr);
      applog(4, v190, 0);
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(v191, 2048u, "API running in local read access mode on port %d (%d)", v158, *ptr);
    applog(4, v191, 0);
  }

  if ( opt_api_mcast )
  {
    mcast_init();
  }

  v94 = 0;
  strbufs = k_new_list("StrBufs", 12, 2, 0, 0, "api.c", "api", 5505);
  v163 = v39;
  while ( 2 )
  {
    v95 = (void *)(unsigned __int8)bye;
    if ( bye )
    {
      goto LABEL_xB1E4;
    }

    addr_len = 128;
    fd = accept(*ptr, &addr, &addr_len);
    if ( fd >= 0 )
    {
      if ( v167 )
      {
        free(v167);
        v167 = v95;
      }

      v96 = check_connect(&addr, (const char **)&v167, &v165);
      v97 = v96;
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          v98 = "Accepted";
          if ( !v96 )
          {
            v98 = "Ignored";
          }

          snprintf(v193, 2048u, "API: connection from %s - %s", (const char *)v167, v98);
          applog(7, v193, 0);
        }
      }

      if ( !v97 )
      {
        goto LABEL_xA9F4;
      }

      v99 = recv(fd, v213, 8191u, 0);
      v100 = v99;
      v101 = (unsigned __int8)opt_debug;
      if ( v99 < 0 )
      {
        v213[0] = 0;
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            v133 = _errno_location();
            v134 = strerror(*v133);
            snprintf(v194, 2048u, "API: recv failed: %s", v134);
            applog(7, v194, 0);
          }
        }

        goto LABEL_xA9F4;
      }

      v213[v99] = 0;
      if ( v101 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(v195, 2048u, "API: recv command: (%d) '%s'", v99, v213);
          applog(7, v195, 0);
        }
      }

      v102 = 0;
      v103 = v213;
      v104 = time(nullptr);
      v105 = *(_BYTE **)(v162 + 4);
      *(_DWORD *)(v162 + 8) = v105;
      when = v104;
      *v105 = 0;
      v106 = (unsigned __int8)v213[0];
      *(_BYTE *)(v162 + 13) = 0;
      if ( v106 == 123 )
      {
        v140 = (_DWORD *)json_loadb(v213, v100, 0, v179);
        v156 = v140;
        v141 = v140;
        if ( v140 && !*v140 )
        {
          v144 = (_DWORD *)json_object_get(v140, "command");
          v142 = (int)v144;
          if ( v144 )
          {
            if ( *v144 == 2 )
            {
              v103 = (const char *)json_string_value();
              v145 = (char *)json_object_get(v156, "parameter");
              v108 = v145;
              if ( v145 )
              {
                v146 = *(_DWORD *)v145;
                if ( *(_DWORD *)v145 == 2 )
                {
                  v102 = 1;
                  v108 = (char *)json_string_value();
                }

                else if ( v146 == 3 )
                {
                  v147 = json_integer_value();
                  v102 = 1;
                  v108 = v214;
                  sprintf(v214, "%d", v147);
                }

                else if ( v146 == 4 )
                {
                  json_real_value();
                  v108 = v214;
                  v102 = 1;
                  sprintf(v214, "%f", v0);
                }
                else
                {
                  v108 = nullptr;
                  v102 = 1;
                }
              }
              else
              {
                v102 = 1;
              }

              goto LABEL_xA90C;
            }

            v142 = 0;
            v143 = 14;
          }
          else
          {
            v143 = 24;
          }
        }
        else
        {
          v142 = 0;
          v143 = 23;
        }

        v102 = 1;
        message((unsigned int *)v162, v143, 0, v142, 1u);
        send_result_isra_6(*(char **)(v162 + 4), (_BYTE *)(v162 + 13), fd, 1);
        v156 = v141;
        goto LABEL_xAF08;
      }

      v107 = strchr(v213, 124);
      v108 = v107;
      if ( v107 )
      {
        v108 = v107 + 1;
        *v107 = 0;
      }
      else
      {
        v102 = 0;
      }

LABEL_xA90C:
      if ( strchr(v103, 43) )
      {
        v109 = 1;
        v166 = 1;
        v110 = strlen(v103);
        haystack = (char *)malloc(v110 + 3);
        if ( !haystack )
        {
          snprintf(v196, 2048u, "OOM cmdsbuf in %s %s():%d", "api.c", "api", 5620);
          applog(3, v196, 1);
          quit(1);
        }

        v108 = nullptr;
        *(_WORD *)haystack = 124;
      }
      else
      {
        v109 = 0;
        haystack = nullptr;
        v166 = 0;
      }

      v111 = v103;
      v112 = v103;
      v113 = v109;
      v114 = v111;
      v164 = v108;
      if ( !v113 )
      {
        v117 = (const char *)cmds;
        if ( cmds )
        {
          goto LABEL_xA996;
        }

        goto LABEL_xAB42;
      }

LABEL_xA954:
      v115 = strchr(v112, 43);
      if ( v115 )
      {
        v114 = v115 + 1;
        *v115 = 0;
        if ( !*v112 )
        {
LABEL_xA974:
          if ( v114 )
          {
            v116 = v113 & 1;
          }
          else
          {
            v116 = 0;
          }

          if ( !v116 )
          {
LABEL_xAF06:
            v94 = v113;

LABEL_xAF08:
            if ( v94 )
            {
              send_result_isra_6(*(char **)(v162 + 4), (_BYTE *)(v162 + 13), fd, v102);
            }

LABEL_xA9DC:
            if ( v156 )
            {
              v121 = v102 & 1;
            }
            else
            {
              v121 = 0;
            }

            if ( v121 )
            {
              if ( !*v156 )
              {
                v137 = v156[1];
                v138 = v137 + 1;
                if ( v137 != -1 )
                {
                  v139 = v137 - 1;
                  v156[1] = v139;
                  if ( !v139 )
                  {
                    json_delete(v156, v138);
                  }
                }
              }
            }

LABEL_xA9F4:
            close(fd);
            continue;
          }

          v112 = v114;
          goto LABEL_xA954;
        }
      }
      else
      {
        if ( !*v112 )
        {
          goto LABEL_xAF06;
        }

        v114 = nullptr;
      }

      v117 = (const char *)cmds;
      if ( cmds )
      {
LABEL_xA996:
        v118 = &cmds;
        v119 = 0;
        while ( strcmp(v112, v117) )
        {
          v120 = (const char *)v118[3];
          v118 += 3;
          v117 = v120;
          ++v119;
          if ( !v120 )
          {
            if ( !v113 )
            {
              goto LABEL_xAB42;
            }

            goto LABEL_xAB36;
          }
        }

        sprintf(v176, "|%s|", v112);
        if ( v113 )
        {
          if ( strstr(haystack, v176) )
          {
            goto LABEL_xA9D6;
          }

          v124 = strlen(haystack);
          *(_WORD *)stpcpy(&haystack[v124], v112) = 124;
          head_join((unsigned int *)v162, v112, v102, &v166);
          v125 = &codes[3 * v119];
          if ( !*((_BYTE *)v125 + 1097) )
          {
            message((unsigned int *)v162, 45, *((unsigned __int8 *)v125 + 1097), v125[272], v102);
            tail_join(v162, v102);
            goto LABEL_xA9D6;
          }
        }

        v126 = v165;
        v127 = (*v163)[v165];
        if ( v127 == (*v163)[87] || strstr(*((const char **)&apigroups + v127 - (*v163)[65]), v176) )
        {
          ((void (__fastcall *)(int, int, char *, int, int))codes[3 * v119 + 273])(v162, fd, v164, v102, v126);
        }
        else
        {
          message((unsigned int *)v162, 45, 0, codes[3 * v119 + 272], v102);
          if ( opt_debug )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 6 )
            {
              snprintf(
                v197,
                2048u,
                "API: access denied to '%s' for '%s' command",
                (const char *)v167,
                (const char *)codes[3 * v119 + 272]);
              applog(7, v197, 0);
            }
          }
        }

        if ( !v113 )
        {
          goto LABEL_xAB54;
        }
      }
      else
      {
LABEL_xAB36:
        head_join((unsigned int *)v162, v112, v102, &v166);

LABEL_xAB42:
        message((unsigned int *)v162, 14, 0, 0, v102);
        if ( !v113 )
        {
LABEL_xAB54:
          send_result_isra_6(*(char **)(v162 + 4), (_BYTE *)(v162 + 13), fd, v102);

LABEL_xA9D6:
          if ( !v113 )
          {
            v94 = 0;
            goto LABEL_xA9DC;
          }

          goto LABEL_xA974;
        }
      }

      tail_join(v162, v102);
      goto LABEL_xA9D6;
    }

    break;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    v148 = _errno_location();
    v149 = strerror(*v148);
    snprintf(v192, 2048u, "API failed (%s)%s (%d)", v149, " - API will not be available", *ptr);
    applog(3, v192, 0);
  }

LABEL_xB1E4:
  if ( v167 )
  {
    free(v167);
    v167 = nullptr;
  }

  _pthread_unregister_cancel((__pthread_unwind_buf_t *)&env);
  tidyup(ptr);
  free(ptr);
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      if ( do_a_quit )
      {
        v150 = "QUIT";
      }

      else if ( do_a_restart )
      {
        v150 = "RESTART";
      }
      else
      {
        v150 = "UNKNOWN!";
        if ( bye )
        {
          v150 = "BYE";
        }
      }

      snprintf(v198, 2048u, "API: terminating due to: %s", v150);
      applog(7, v198, 0);
    }
  }

  if ( pthread_mutex_lock(&quit_restart_lock) )
  {
    mutex_lock_part_3_constprop_27("api", 5723);
  }

  if ( do_a_restart )
  {
    if ( thr_info_create(v174, 0, restart_thread_0) )
    {
      if ( pthread_mutex_unlock(&quit_restart_lock) )
      {
        mutex_unlock_noyield_part_5_constprop_32("api", 5729);
      }

      selective_yield();
      strcpy(v199, "API failed to initiate a restart - aborting");
      applog(3, v199, 1);
      quit(1);
    }
  }
  else
  {
    if ( !do_a_quit )
    {
      goto LABEL_xB2AC;
    }

    if ( thr_info_create(v174, (unsigned __int8)do_a_restart, quit_thread) )
    {
      if ( pthread_mutex_unlock(&quit_restart_lock) )
      {
        mutex_unlock_noyield_part_5_constprop_32("api", 5738);
      }

      selective_yield();
      strcpy(v200, "API failed to initiate a clean quit - aborting");
      applog(3, v200, 1);
      quit(1);
    }
  }

  pthread_detach(th);

LABEL_xB2AC:
  if ( pthread_mutex_unlock(&quit_restart_lock) )
  {
    mutex_unlock_noyield_part_5_constprop_32("api", 5744);
  }

  selective_yield();
}
