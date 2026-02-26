bool __fastcall parse_reconnect(pool *pool, json_t *val)
{
  json_t *v4; // r0
  const char *v5; // r5
  char *v6; // r9
  char *v7; // r8
  char *v8; // r1
  json_t *v9; // r0
  int v10; // r0
  const char *v11; // r6
  const char *v12; // r2
  int v13; // r3
  int sock; // r0
  char *v15; // r3
  char *v16; // r0
  char *v17; // r0
  json_t *v19; // r0
  int *v20; // r0
  char s[264]; // [sp+10h] [bp-108h] BYREF
  char *sockaddr_url; // [sp+118h] [bp+0h] BYREF
  char *stratum_port; // [sp+11Ch] [bp+4h] BYREF
  char address[256]; // [sp+120h] [bp+8h] BYREF
  char tmp42[2052]; // [sp+220h] [bp+108h] BYREF

  memset(address, 0, 255u);
  v4 = json_array_get(val, 0);
  v5 = json_string_value(v4);
  if ( v5 )
  {
    v6 = pool->sockaddr_url;
    v7 = strchr(v6, 46);
    if ( v7 )
    {
      v8 = strchr(v5, 46);
      if ( v8 )
      {
        if ( !strcmp(v7, v8) )
        {
          goto LABEL_x4F10;
        }

        if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
        {
          return 0;
        }

        snprintf(tmp42, 2048u, "Denied stratum reconnect request to non-matching domain url '%s'", v6);
      }
      else
      {
        if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
        {
          return 0;
        }

        snprintf(tmp42, 2048u, "Denied stratum reconnect request to url without domain '%s'", v5);
      }
    }
    else
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
      {
        return 0;
      }

      snprintf(tmp42, 2048u, "Denied stratum reconnect request for pool without domain '%s'", v6);
    }

    applog(3, tmp42, 0);
    return 0;
  }

  v5 = pool->sockaddr_url;

LABEL_x4F10:
  v9 = json_array_get(val, 1u);
  v10 = json_integer_value(v9);
  if ( v10 )
  {
    v11 = s;
    sprintf(s, "%d", v10);
  }
  else
  {
    v19 = json_array_get(val, 1u);
    v11 = json_string_value(v19);
    if ( !v11 )
    {
      v11 = pool->stratum_port;
    }
  }

  snprintf(address, 254u, "%s:%s", v5, v11);
  if ( !extract_sockaddr(address, &sockaddr_url, &stratum_port) )
  {
    return 0;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Stratum reconnect requested from pool %d to %s", pool->pool_no, address);
    applog(4, tmp42, 0);
  }

  clear_pool_work(pool);
  if ( pthread_mutex_lock(&pool->stratum_lock) )
  {
    mutex_lock_0((pthread_mutex_t *)&lock, (const char *)2232, v12, v13);
  }

  clear_sockbuf(pool);
  sock = pool->sock;
  pool->stratum_notify = 0;
  pool->stratum_active = 0;
  if ( sock )
  {
    close(sock);
  }

  v15 = sockaddr_url;
  v16 = pool->sockaddr_url;
  pool->sock = 0;
  pool->stratum_url = v15;
  pool->sockaddr_url = v15;
  free(v16);
  v17 = pool->stratum_port;
  pool->stratum_port = stratum_port;
  free(v17);
  if ( pthread_mutex_unlock(&pool->stratum_lock) )
  {
    v20 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v20,
      "util.c",
      (const char *)&lock,
      2241);
    applog(3, tmp42, 1);
    quit(1);
  }

  selective_yield();
  return restart_stratum(pool);
}
