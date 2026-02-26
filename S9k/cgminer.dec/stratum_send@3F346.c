bool __cdecl stratum_send(pool *pool, char *s, ssize_t len)
{
  char tmp42[2048]; // [sp+14h] [bp+14h] BYREF
  send_ret ret; // [sp+814h] [bp+814h]

  ret = send_ret::SEND_INACTIVE;
  if ( opt_protocol && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "SEND: %s", s);
    applog(7, tmp42, 0);
  }

  mutex_lock_0(&pool->stratum_lock, "util.c", "stratum_send", 1743);
  if ( pool->stratum_active )
  {
    ret = _stratum_send(pool, s, len);
  }

  mutex_unlock_0(&pool->stratum_lock, "util.c", "stratum_send", 1750);
  switch ( ret )
  {
    case send_ret::SEND_SENDFAIL:
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Failed to send in stratum_send");
        applog(7, tmp42, 0);
      }

      goto LABEL_x4B0;

    case send_ret::SEND_INACTIVE:
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Stratum send failed due to no pool stratum_active");
        applog(7, tmp42, 0);
      }

      break;

    case send_ret::SEND_SELECTFAIL:
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "Write select failed on pool %d sock", pool->pool_no);
        applog(7, tmp42, 0);
      }

LABEL_x4B0:
      suspend_stratum(pool);
      break;
  }

  return ret == send_ret::SEND_OK;
}
