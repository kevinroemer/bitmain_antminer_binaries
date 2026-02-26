int __fastcall parse_reconnect(_DWORD *a1, int a2)
{
  int v4; // r0
  int v5; // r0
  const char *v6; // r9
  const char *v7; // r5
  char *v8; // r8
  char *v9; // r0
  int v10; // r0
  int v11; // r0
  char *v12; // r6
  int v13; // r3
  void *v14; // r0
  void *v15; // r0
  int v17; // r0
  int *v18; // r0
  int *v19; // r0
  char v20[264]; // [sp+10h] [bp-108h] BYREF
  int v21; // [sp+118h] [bp+0h] BYREF
  char *v22; // [sp+11Ch] [bp+4h] BYREF
  char s[256]; // [sp+120h] [bp+8h] BYREF
  char v24[2052]; // [sp+220h] [bp+108h] BYREF

  memset(s, 0, 255u);
  v4 = json_array_get(a2, 0);
  v5 = json_string_value(v4);
  if ( v5 )
  {
    v6 = (const char *)a1[150];
    v7 = (const char *)v5;
    v8 = strchr(v6, 46);
    if ( v8 )
    {
      v9 = strchr(v7, 46);
      if ( v9 )
      {
        if ( !strcmp(v8, v9) )
        {
          goto LABEL_x60;
        }

        if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
        {
          return 0;
        }

        snprintf(v24, 2048u, "Denied stratum reconnect request to non-matching domain url '%s'", v6);
      }
      else
      {
        if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
        {
          return 0;
        }

        snprintf(v24, 2048u, "Denied stratum reconnect request to url without domain '%s'", v7);
      }
    }
    else
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
      {
        return 0;
      }

      snprintf(v24, 2048u, "Denied stratum reconnect request for pool without domain '%s'", v6);
    }

    applog(3, v24, 0);
    return 0;
  }

  v7 = (const char *)a1[150];

LABEL_x60:
  v10 = json_array_get(a2, 1);
  v11 = json_integer_value(v10);
  if ( v11 )
  {
    v12 = v20;
    sprintf(v20, "%d", v11);
  }
  else
  {
    v17 = json_array_get(a2, 1);
    v12 = (char *)json_string_value(v17);
    if ( !v12 )
    {
      v12 = (char *)a1[146];
    }
  }

  snprintf(s, 254u, "%s:%s", v7, v12);
  if ( !extract_sockaddr(s, &v21, &v22) )
  {
    return 0;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(v24, 2048u, "Stratum reconnect requested from pool %d to %s", *a1, s);
    applog(4, v24, 0);
  }

  clear_pool_work(a1);
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 176)) )
  {
    v18 = _errno_location();
    snprintf(v24, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v18, "util.c", "parse_reconnect", 2334);
    applog(3, v24, 1);
    quit(1);
  }

  _suspend_stratum((int)a1);
  v13 = v21;
  v14 = (void *)a1[150];
  a1[144] = v21;
  a1[150] = v13;
  free(v14);
  v15 = (void *)a1[146];
  a1[146] = v22;
  free(v15);
  if ( pthread_mutex_unlock((pthread_mutex_t *)(a1 + 176)) )
  {
    v19 = _errno_location();
    snprintf(v24, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v19, "util.c", "parse_reconnect", 2343);
    applog(3, v24, 1);
    quit(1);
  }

  selective_yield(0);
  return restart_stratum((int)a1);
}
