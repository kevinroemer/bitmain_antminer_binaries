void *__fastcall start_routine(void *arg)
{
  const char *v3; // r2
  int v4; // r3
  const char *v5; // r2
  int v6; // r3
  _BOOL4 v7; // r5
  int v8; // r5
  const char *v9; // r2
  int v10; // r3
  const char *v11; // r2
  int v12; // r3
  pthread_t v13; // r0
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  if ( !*((_BYTE *)arg + 107) )
  {
    v13 = pthread_self();
    pthread_detach(v13);
  }

  while ( !*((_BYTE *)arg + 105) )
  {
    if ( pool_active((pool *)arg, 0) )
    {
      pool_tclear((pool *)arg, (bool *)arg + 97);
      if ( pthread_mutex_lock(&control_lock.mutex) )
      {
        mutex_lock_2((pthread_mutex_t *)&_func___15166, (const char *)10626, v3, v4);
      }

      if ( pthread_rwlock_wrlock(&control_lock.rwlock) )
      {
        wr_lock_0((pthread_rwlock_t *)&_func___15166, (const char *)10626, v5, v6);
      }

      v7 = 0;
      if ( !pools_active )
      {
        v8 = *(_DWORD *)arg;
        currentpool = (pool *)arg;
        pools_active = 1;
        v7 = v8 != 0;
      }

      if ( pthread_rwlock_unlock(&control_lock.rwlock) )
      {
        rw_unlock_1((pthread_rwlock_t *)&_func___15166, (const char *)10640, v9, v10);
      }

      if ( pthread_mutex_unlock(&control_lock.mutex) )
      {
        mutex_unlock_noyield_2((pthread_mutex_t *)&_func___15166, (const char *)10640, v11, v12);
      }

      selective_yield();
      if ( v7 && (use_syslog || opt_log_output || opt_log_level > 4) )
      {
        snprintf(tmp42, 2048u, "Switching to pool %d %s - first alive pool", *(_DWORD *)arg, *((const char **)arg + 41));
        applog(5, tmp42, 0);
      }

      pool_resus((pool *)arg);
      switch_pools(nullptr);

LABEL_x5FEC:
      *((_BYTE *)arg + 284) = 0;
      return nullptr;
    }

    pool_died((pool *)arg);
    if ( *((_BYTE *)arg + 107) )
    {
      goto LABEL_x5FEC;
    }

    sleep(30u);
  }

  return nullptr;
}
