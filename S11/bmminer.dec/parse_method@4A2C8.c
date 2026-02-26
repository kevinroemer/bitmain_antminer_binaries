int __fastcall parse_method(_DWORD *a1, int a2)
{
  int valid; // r6
  double v3; // d0
  int v5; // r0
  int v6; // r5
  unsigned int v7; // r1
  int v8; // r8
  _DWORD *v9; // r7
  _DWORD *v10; // r10
  char *v11; // r4
  int v12; // r3
  int v13; // r3
  const char *v15; // r0
  const char *v16; // r7
  _DWORD *v17; // r4
  unsigned int v18; // r7
  int v19; // r0
  bool v20; // cf
  int v21; // r0
  int v22; // r0
  int v23; // r0
  size_t v24; // r0
  int v25; // r0
  char *v26; // r0
  int v27; // r0
  double v28; // d9
  const char *v29; // r2
  int v30; // r3
  char *v31; // r9
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r0
  size_t v37; // r3
  void *v38; // r0
  void *v39; // r0
  int v40; // r0
  int *v41; // r0
  int *v42; // r0
  int *v43; // r0
  int *v44; // r0
  int *v45; // r0
  int v46; // [sp+0h] [bp-211Ch]
  int v47; // [sp+14h] [bp-2108h]
  _DWORD v48[23]; // [sp+1Ch] [bp-2100h] BYREF
  char v49[160]; // [sp+78h] [bp-20A4h] BYREF
  char s[8196]; // [sp+118h] [bp-2004h] BYREF

  if ( !a2 )
  {
    return 0;
  }

  v5 = json_loads(a2, 0, v48);
  v6 = v5;
  if ( !v5 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      valid = 0;
      snprintf(s, 2048u, "JSON decode failed(%d): %s", v48[0], v49);
      applog(6, s, 0);
      return valid;
    }

    return 0;
  }

  v8 = json_object_get(v5, "method");
  if ( !v8 )
  {
    goto LABEL_xA3F0;
  }

  v9 = (_DWORD *)json_object_get(v6, "error");
  v10 = (_DWORD *)json_object_get(v6, "params");
  if ( v9 && *v9 != 7 )
  {
    v11 = (char *)json_dumps(v9, 3);
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(s, 2048u, "JSON-RPC method decode failed: %s", v11);
      applog(6, s, 0);
    }

    valid = 0;
    free(v11);
    goto LABEL_xA37E;
  }

  v15 = (const char *)json_string_value(v8);
  v16 = v15;
  if ( !v15 )
  {
    valid = 0;
    goto LABEL_xA37E;
  }

  if ( !strncasecmp(v15, "mining.multi_version", 20u) )
  {
    *((_BYTE *)a1 + 644) = 1;
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      strcpy(s, "Pool support multi version");
      applog(6, s, 0);
    }

    v17 = a1 + 163;
    v18 = 0;
    while ( 1 )
    {
      v20 = v18 >= json_array_size(v10);
      v7 = v18++;
      if ( v20 )
      {
        break;
      }

      v19 = json_array_get(v10, v7);
      v17[1] = json_integer_value(v19);
      ++v17;
    }

    goto LABEL_xA37E;
  }

  if ( !strncasecmp(v16, "mining.notify", 13u) )
  {
    valid = parse_notify((char *)a1, v10);
    if ( valid )
    {
      *((_BYTE *)a1 + 643) = 1;
      goto LABEL_xA37E;
    }

    goto LABEL_xA5F8;
  }

  if ( !strncasecmp(v16, "mining.set_version_mask", 23u) )
  {
    v25 = json_array_get(v10, 0);
    valid = 1;
    v26 = (char *)json_string_value(v25);
    process_version_mask((int)a1, v26);

LABEL_xA5F8:
    *((_BYTE *)a1 + 643) = valid;
    goto LABEL_xA37E;
  }

  if ( !strncasecmp(v16, "mining.set_difficulty", 21u) )
  {
    v27 = json_array_get(v10, 0);
    json_number_value(v27);
    if ( v3 == 0.0 )
    {
      goto LABEL_xA3F0;
    }

    if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 53)) )
    {
      mutex_lock_part_1_constprop_16("parse_diff", 2197);
    }

    if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(a1 + 59)) )
    {
      v41 = _errno_location();
      snprintf(s, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v41, "util.c", "parse_diff", 2197);
      applog(3, s, 1);
      quit(1);
    }

    v28 = *((double *)a1 + 227);
    if ( v28 <= 0.0 )
    {
      v28 = *((double *)a1 + 228);
      *((double *)a1 + 228) = v3;
    }

    *((double *)a1 + 227) = v3;
    if ( pthread_rwlock_unlock((pthread_rwlock_t *)(a1 + 59)) )
    {
      v43 = _errno_location();
      snprintf(s, 2048u, "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d", *v43, "util.c", "parse_diff", 2210);
      applog(3, s, 1);
      quit(1);
    }

    if ( pthread_mutex_unlock((pthread_mutex_t *)(a1 + 53)) )
    {
      v42 = _errno_location();
      snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v42, "util.c", "parse_diff", 2210);
      applog(3, s, 1);
      quit(1);
    }

    selective_yield(0);
    if ( v3 == v28 )
    {
      valid = (unsigned __int8)opt_debug;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(s, 2048u, "Pool %d difficulty set to %f", *a1, v3);
        applog(7, s, 0);
        goto LABEL_xA37E;
      }

      goto LABEL_xA8B0;
    }

    if ( v3 == (double)(int)v3 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        v46 = (int)v3;
        v29 = "Pool %d difficulty changed to %d";
        v30 = *a1;

LABEL_xA6CE:
        valid = 1;
        snprintf(s, 2048u, v29, v30, v46);
        applog(5, s, 0);
        goto LABEL_xA37E;
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(s, 2048u, "Pool %d difficulty changed to %.1f", *a1, v3);
      valid = 1;
      applog(5, s, 0);
      goto LABEL_xA37E;
    }

LABEL_xA8B0:
    valid = 1;
    goto LABEL_xA37E;
  }

  if ( strncasecmp(v16, "mining.set_extranonce", 21u) )
  {
    if ( !strncasecmp(v16, "client.reconnect", 16u) )
    {
      valid = parse_reconnect(a1, (int)v10);
      goto LABEL_xA37E;
    }

    if ( !strncasecmp(v16, "client.get_version", 18u) )
    {
      if ( json_object_get(v6, "id") )
      {
        v32 = json_object_get(v6, "id");
        v33 = json_integer_value(v32);
        sprintf(s, "{\"id\": %d, \"result\": \"bmminer/2.0.0\", \"error\": null}", v33);
        goto LABEL_xA5B6;
      }

LABEL_xA3F0:
      valid = 0;
      goto LABEL_xA37E;
    }

    if ( strncasecmp(v16, "client.show_message", 19u) )
    {
      if ( !strncasecmp(v16, "mining.ping", 11u) )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          snprintf(s, 2048u, "Pool %d ping", *a1);
          applog(6, s, 0);
        }

        v21 = json_object_get(v6, "id");
        if ( !v21 )
        {
          goto LABEL_xA5C6;
        }

        v22 = json_object_get(v6, "id");
        v23 = json_integer_value(v22);
        sprintf(s, "{\"id\": %d, \"result\": \"pong\", \"error\": null}", v23);

LABEL_xA5B6:
        v24 = strlen(s);
        v21 = stratum_send((int)a1, s, v24);

LABEL_xA5C6:
        valid = v21;
        goto LABEL_xA37E;
      }

      goto LABEL_xA3F0;
    }

    if ( !v10 )
    {
      goto LABEL_xA3F0;
    }

    if ( *v10 != 1 )
    {
      goto LABEL_xA3F0;
    }

    v34 = json_array_get(v10, 0);
    v35 = json_string_value(v34);
    if ( !v35 )
    {
      goto LABEL_xA3F0;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      v29 = "Pool %d message: %s";
      v46 = v35;
      v30 = *a1;
      goto LABEL_xA6CE;
    }

    goto LABEL_xA8B0;
  }

  v31 = json_array_string(v10, 0);
  valid = valid_hex_constprop_10(v31, (int)"parse_extranonce", 2241);
  if ( valid )
  {
    v36 = json_array_get(v10, 1);
    v47 = json_integer_value(v36);
    if ( v47 )
    {
      if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 53)) )
      {
        mutex_lock_part_1_constprop_16("parse_extranonce", 2253);
      }

      if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(a1 + 59)) )
      {
        v45 = _errno_location();
        snprintf(s, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v45, "util.c", "parse_extranonce", 2253);
        applog(3, s, 1);
        quit(1);
      }

      free((void *)a1[153]);
      a1[153] = v31;
      v37 = strlen(v31) >> 1;
      v38 = (void *)a1[154];
      a1[391] = v37;
      free(v38);
      v39 = cgcalloc(a1[391], 1u, "util.c", "parse_extranonce", 2258);
      a1[154] = v39;
      if ( !v39 )
      {
        snprintf(s, 2048u, "Failed to calloc pool->nonce1bin in %s %s():%d", "util.c", "parse_extranonce", 2260);
        applog(3, s, 1);
        quit(1);
      }

      hex2bin((_BYTE *)a1[154], (unsigned __int8 *)a1[153], a1[391]);
      a1[158] = v47;
      if ( pthread_rwlock_unlock((pthread_rwlock_t *)(a1 + 59)) )
      {
        v44 = _errno_location();
        snprintf(
          s,
          2048u,
          "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
          *v44,
          "util.c",
          "parse_extranonce",
          2263);
        applog(3, s, 1);
        quit(1);
      }

      v40 = mutex_unlock_noyield_constprop_15((pthread_mutex_t *)(a1 + 53), "parse_extranonce", 2263);
      selective_yield(v40);
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(s, 2048u, "Pool %d extranonce change requested", *a1);
        applog(5, s, 0);
      }

      opt_work_update = 1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        strcpy(s, "Failed to get valid n2size in parse_extranonce");
        applog(6, s, 0);
      }

      valid = 0;
      free(v31);
    }

    goto LABEL_xA37E;
  }

  if ( !use_syslog && !opt_log_output && opt_log_level <= 5 )
  {
    goto LABEL_xA3F0;
  }

  strcpy(s, "Failed to get valid nonce1 in parse_extranonce");
  applog(6, s, 0);

LABEL_xA37E:
  v12 = *(_DWORD *)(v6 + 4);
  if ( v12 != -1 )
  {
    v13 = v12 - 1;
    *(_DWORD *)(v6 + 4) = v13;
    if ( !v13 )
    {
      json_delete(v6, v7);
    }
  }

  return valid;
}
