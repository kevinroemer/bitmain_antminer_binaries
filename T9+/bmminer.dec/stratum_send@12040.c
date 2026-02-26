bool __fastcall stratum_send(pool *pool, char *s, ssize_t len)
{
  const char *v6; // r2
  int v7; // r3
  bool stratum_active; // r7
  send_ret v9; // r5
  int *v11; // r0
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  if ( opt_protocol && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "SEND: %s", s);
    applog(7, tmp42, 0);
  }

  if ( pthread_mutex_lock(&pool->stratum_lock) )
  {
    mutex_lock_0((pthread_mutex_t *)&_func___10687, (const char *)1688, v6, v7);
  }

  if ( pool->stratum_active )
  {
    v9 = _stratum_send(pool, s, len);
    stratum_active = v9 == send_ret::SEND_OK;
  }
  else
  {
    stratum_active = pool->stratum_active;
    v9 = send_ret::SEND_INACTIVE;
  }

  if ( pthread_mutex_unlock(&pool->stratum_lock) )
  {
    v11 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v11,
      "util.c",
      (const char *)&_func___10687,
      1694);
    applog(3, tmp42, 1);
    quit(1);
  }

  selective_yield();
  if ( v9 == send_ret::SEND_SENDFAIL )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Failed to send in stratum_send");
      applog(7, tmp42, 0);
      suspend_stratum(pool);
      return stratum_active;
    }

    goto LABEL_xFE;
  }

  if ( v9 != send_ret::SEND_INACTIVE )
  {
    if ( v9 != send_ret::SEND_SELECTFAIL )
    {
      return stratum_active;
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Write select failed on pool %d sock", pool->pool_no);
      applog(7, tmp42, 0);
    }

LABEL_xFE:
    suspend_stratum(pool);
    return stratum_active;
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Stratum send failed due to no pool stratum_active");
    applog(7, tmp42, 0);
  }

  return stratum_active;
}
