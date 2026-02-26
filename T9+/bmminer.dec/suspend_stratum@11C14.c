void __fastcall suspend_stratum(pool *pool)
{
  const char *v2; // r2
  int v3; // r3
  int sock; // r0
  int *v5; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "Closing socket for stratum pool %d", pool->pool_no);
    applog(6, tmp42, 0);
  }

  if ( pthread_mutex_lock(&pool->stratum_lock) )
  {
    mutex_lock_0((pthread_mutex_t *)&_func___11159, (const char *)2970, v2, v3);
  }

  clear_sockbuf(pool);
  sock = pool->sock;
  pool->stratum_notify = 0;
  pool->stratum_active = 0;
  if ( sock )
  {
    close(sock);
  }

  pool->sock = 0;
  if ( pthread_mutex_unlock(&pool->stratum_lock) )
  {
    v5 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v5,
      "util.c",
      (const char *)&_func___11159,
      2972);
    applog(3, tmp42, 1);
    quit(1);
  }

  selective_yield();
}
