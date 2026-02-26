int __fastcall initiate_stratum(_DWORD *a1)
{
  int v2; // r5
  unsigned int v3; // r6
  unsigned int v4; // r8
  int v5; // r0
  int v6; // r1
  const char *v7; // r3
  int v8; // r2
  size_t v9; // r0
  int v10; // r9
  int v11; // r3
  int v12; // r1
  int v13; // r3
  int v14; // r4
  int v15; // r3
  int v16; // r3
  int v18; // r2
  int *v19; // r0
  int *v20; // r0
  int *v21; // r0
  int *v22; // r0
  char *v23; // r0
  char *v24; // r10
  _DWORD *v25; // r9
  _DWORD *v26; // r0
  char *v27; // r8
  char *v28; // r0
  _DWORD *v29; // r0
  int v30; // r8
  _DWORD *v31; // r0
  _DWORD *v32; // r10
  char *v33; // r0
  char *v34; // r10
  const char *v35; // r0
  int v36; // r0
  int v37; // r0
  const char *v38; // r1
  size_t v39; // r3
  void *v40; // r0
  _BYTE *v41; // r0
  int v42; // r2
  int *v43; // r0
  int *v44; // r0
  int *v45; // r0
  _DWORD *v46; // [sp+10h] [bp-14h]
  int v47; // [sp+10h] [bp-14h]
  int v48; // [sp+14h] [bp-10h]
  _DWORD v49[23]; // [sp+24h] [bp+0h] BYREF
  char v50[160]; // [sp+80h] [bp+5Ch] BYREF
  char v51[2048]; // [sp+120h] [bp+FCh] BYREF
  char s[8196]; // [sp+920h] [bp+8FCh] BYREF

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = setup_stratum_socket((int)a1);
  if ( !v5 )
  {
    goto LABEL_x973E;
  }

  while ( 1 )
  {
    if ( v4 )
    {
      clear_sock((int)a1);
      v18 = swork_id++;
      sprintf(s, "{\"id\": %d, \"method\": \"mining.subscribe\", \"params\": []}", v18);
    }
    else
    {
      v7 = (const char *)a1[159];
      if ( v7 )
      {
        v8 = swork_id++;
        sprintf(s, "{\"id\": %d, \"method\": \"mining.subscribe\", \"params\": [\"bmminer/2.0.0\", \"%s\"]}", v8, v7);
      }
      else
      {
        ++swork_id;
        sprintf(s, aIdDMethodMinin_6);
      }
    }

    v9 = strlen(s);
    if ( _stratum_send((int)a1, s, v9) )
    {
      if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
        goto LABEL_x9662;
      }

      v10 = 1;
      strcpy(v51, "Failed to send s in initiate_stratum");
      applog(7, v51, 0);
    }

    else if ( socket_full_isra_2(a1[147], 60) )
    {
      v23 = recv_line((int)a1);
      v24 = v23;
      if ( !v23 )
      {
        goto LABEL_x9662;
      }

      v2 = json_loads(v23, 0, v49);
      free(v24);
      if ( v2 )
      {
        v25 = (_DWORD *)json_object_get(v2, "result");
        v26 = (_DWORD *)json_object_get(v2, "error");
        if ( !v25 || *v25 == 7 )
        {
          if ( v26 )
          {
LABEL_x9A44:
            v27 = (char *)json_dumps(v26, 3);
          }
          else
          {
            v28 = (char *)malloc(17u);
            v27 = v28;
            if ( v28 )
            {
              strcpy(v28, "(unknown reason)");
            }
          }

          if ( use_syslog || opt_log_output || opt_log_level > 5 )
          {
            snprintf(v51, 2048u, "JSON-RPC decode failed: %s", v27);
            applog(6, v51, 0);
          }

LABEL_x9A90:
          v10 = 1;
          free(v27);
          v4 = 1;
          goto LABEL_x9666;
        }

        if ( v26 && *v26 != 7 )
        {
          goto LABEL_x9A44;
        }

        v29 = (_DWORD *)json_array_get(v25, 0);
        v46 = v29;
        if ( v29 )
        {
          if ( *v29 == 1 )
          {
            v48 = json_array_size(v29);
            if ( v48 > 0 )
            {
              v30 = 0;
              do
              {
                v31 = (_DWORD *)json_array_get(v46, v30);
                v32 = v31;
                if ( !v31 || *v31 != 1 )
                {
                  break;
                }

                ++v30;
                v35 = (const char *)_json_array_string(v31, 0);
                if ( v35 && !strncasecmp(v35, "mining.notify", 13u) )
                {
                  v27 = json_array_string(v32, 1u);
                  if ( v27 )
                  {
                    goto LABEL_x9BC6;
                  }

                  break;
                }
              }
              while ( v48 != v30 );
            }
          }
        }

        v33 = (char *)(unsigned __int8)opt_debug;
        if ( opt_debug
          && (use_syslog || (v33 = (char *)(unsigned __int8)opt_log_output, opt_log_output) || opt_log_level > 6) )
        {
          v27 = nullptr;
          strcpy(v51, "Failed to get sessionid in initiate_stratum");
          applog(7, v51, 0);
        }
        else
        {
          v27 = v33;
        }

LABEL_x9BC6:
        v34 = json_array_string(v25, 1u);
        if ( !valid_hex_constprop_10(v34, (int)"initiate_stratum", 3258) )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 5 )
          {
            strcpy(v51, "Failed to get valid nonce1 in initiate_stratum");
            applog(6, v51, 0);
          }

          goto LABEL_x9A90;
        }

        v36 = json_array_get(v25, 2);
        v37 = json_integer_value(v36);
        if ( (unsigned int)(v37 - 2) <= 14 )
        {
          v47 = v37;
          if ( v27 )
          {
            v38 = (const char *)a1[159];
            if ( v38 )
            {
              if ( !strcmp(v27, v38) && (use_syslog || opt_log_output || opt_log_level > 4) )
              {
                snprintf(v51, 2048u, "Pool %d successfully negotiated resume with the same session ID", *a1);
                applog(5, v51, 0);
              }
            }
          }

          if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 53)) )
          {
            mutex_lock_part_1_constprop_16("initiate_stratum", 3279);
          }

          if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(a1 + 59)) )
          {
            v45 = _errno_location();
            snprintf(
              v51,
              2048u,
              "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
              *v45,
              "util.c",
              "initiate_stratum",
              3279);
            applog(3, v51, 1);
            quit(1);
          }

          free((void *)a1[153]);
          free((void *)a1[159]);
          a1[159] = v27;
          a1[153] = v34;
          v39 = strlen(v34) >> 1;
          v40 = (void *)a1[154];
          a1[391] = v39;
          free(v40);
          v41 = cgcalloc(a1[391], 1u, "util.c", "initiate_stratum", 3286);
          v42 = a1[391];
          a1[154] = v41;
          hex2bin(v41, (unsigned __int8 *)a1[153], v42);
          a1[158] = v47;
          if ( pthread_rwlock_unlock((pthread_rwlock_t *)(a1 + 59)) )
          {
            v44 = _errno_location();
            snprintf(
              v51,
              2048u,
              "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
              *v44,
              "util.c",
              "initiate_stratum",
              3289);
            applog(3, v51, 1);
            quit(1);
          }

          if ( pthread_mutex_unlock((pthread_mutex_t *)(a1 + 53)) )
          {
            v43 = _errno_location();
            snprintf(
              v51,
              2048u,
              "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
              *v43,
              "util.c",
              "initiate_stratum",
              3289);
            applog(3, v51, 1);
            quit(1);
          }

          selective_yield(0);
          if ( v27 )
          {
            if ( opt_debug )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 6 )
              {
                snprintf(v51, 2048u, "Pool %d stratum session id: %s", *a1, (const char *)a1[159]);
                applog(7, v51, 0);
              }
            }
          }

          if ( !a1[144] )
          {
            a1[144] = a1[150];
          }

          v6 = (unsigned __int8)opt_protocol;
          *((_BYTE *)a1 + 641) = 1;
          *((_QWORD *)a1 + 227) = 0;
          *((_QWORD *)a1 + 228) = 4607182418800017408LL;
          if ( v6 )
          {
            if ( opt_debug )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 6 )
              {
                snprintf(
                  v51,
                  2048u,
                  "Pool %d confirmed mining.subscribe with extranonce1 %s extran2size %d",
                  *a1,
                  (const char *)a1[153],
                  a1[158]);
                applog(7, v51, 0);
              }
            }
          }

          v14 = 1;
          goto LABEL_x978A;
        }

        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          strcpy(v51, "Failed to get valid n2size in initiate_stratum");
          applog(6, v51, 0);
        }

        v10 = 1;
        free(v27);
        v4 = 1;
        free(v34);
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        v10 = 1;
        snprintf(v51, 2048u, "JSON decode failed(%d): %s", v49[0], v50);
        v4 = 1;
        applog(6, v51, 0);
      }
      else
      {
        v4 = 1;
        v10 = 1;
      }
    }
    else
    {
      if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
LABEL_x9662:
        v10 = 1;
        goto LABEL_x9666;
      }

      v10 = 1;
      strcpy(v51, "Timed out waiting for response in initiate_stratum");
      applog(7, v51, 0);
    }

LABEL_x9666:
    if ( v3 >= v4 )
    {
      break;
    }

    while ( 1 )
    {
      if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 53)) )
      {
        v19 = _errno_location();
        snprintf(
          v51,
          2048u,
          "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
          *v19,
          "util.c",
          "initiate_stratum",
          3317);
        applog(3, v51, 1);
        quit(1);
      }

      if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(a1 + 59)) )
      {
        v20 = _errno_location();
        snprintf(
          v51,
          2048u,
          "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
          *v20,
          "util.c",
          "initiate_stratum",
          3317);
        applog(3, v51, 1);
        quit(1);
      }

      free((void *)a1[159]);
      free((void *)a1[153]);
      a1[153] = 0;
      a1[159] = 0;
      if ( pthread_rwlock_unlock((pthread_rwlock_t *)(a1 + 59)) )
      {
        v22 = _errno_location();
        snprintf(
          v51,
          2048u,
          "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
          *v22,
          "util.c",
          "initiate_stratum",
          3321);
        applog(3, v51, 1);
        quit(1);
      }

      if ( pthread_mutex_unlock((pthread_mutex_t *)(a1 + 53)) )
      {
        v21 = _errno_location();
        snprintf(
          v51,
          2048u,
          "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
          *v21,
          "util.c",
          "initiate_stratum",
          3321);
        applog(3, v51, 1);
        quit(1);
      }

      selective_yield(0);
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          strcpy(v51, "Failed to resume stratum, trying afresh");
          applog(7, v51, 0);
        }
      }

      if ( v2 )
      {
        v11 = *(_DWORD *)(v2 + 4);
        v12 = v11 + 1;
        if ( v11 != -1 )
        {
          v13 = v11 - 1;
          *(_DWORD *)(v2 + 4) = v13;
          if ( !v13 )
          {
            json_delete(v2, v12);
          }
        }
      }

      v3 = 1;
      v5 = setup_stratum_socket((int)a1);
      if ( v5 )
      {
        break;
      }

LABEL_x973E:
      v10 = v5;
      if ( v3 >= v4 )
      {
        goto LABEL_x9744;
      }
    }
  }

LABEL_x9744:
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(v51, "Initiate stratum failed");
      applog(7, v51, 0);
    }
  }

  if ( v10 )
  {
    suspend_stratum((int)a1);
  }

  v14 = v2;
  if ( v2 )
  {
    v14 = 0;

LABEL_x978A:
    v15 = *(_DWORD *)(v2 + 4);
    if ( v15 != -1 )
    {
      v16 = v15 - 1;
      *(_DWORD *)(v2 + 4) = v16;
      if ( !v16 )
      {
        json_delete(v2, v6);
      }
    }
  }

  return v14;
}
