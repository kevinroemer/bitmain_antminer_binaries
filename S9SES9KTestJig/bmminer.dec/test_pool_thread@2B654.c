void *__cdecl test_pool_thread(void *arg)
{
  pthread_t v1; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  pool *pool; // [sp+810h] [bp+808h]
  bool first_pool; // [sp+817h] [bp+80Fh]

  pool = (pool *)arg;
  if ( *((_BYTE *)arg + 111) != 1 )
  {
    v1 = pthread_self();
    pthread_detach(v1);
  }

  while ( !pool->removed )
  {
    if ( pool_active(pool, 0) )
    {
      pool_tclear(pool, &pool->idle);
      first_pool = 0;
      cg_wlock_0(&control_lock, "cgminer.c", "test_pool_thread", 10633);
      if ( !pools_active )
      {
        currentpool = pool;
        first_pool = pool->pool_no != 0;
        pools_active = 1;
      }

      cg_wunlock_0(&control_lock, "cgminer.c", "test_pool_thread", 10647);
      if ( first_pool && (use_syslog || opt_log_output || opt_log_level > 4) )
      {
        snprintf(tmp42, 2048u, "Switching to pool %d %s - first alive pool", pool->pool_no, pool->rpc_url);
        applog(5, tmp42, 0);
      }

      pool_resus(pool);
      switch_pools(nullptr);

LABEL_x7D2:
      pool->testing = 0;
      return nullptr;
    }

    pool_died(pool);
    if ( pool->blocking )
    {
      goto LABEL_x7D2;
    }

    sleep(30u);
  }

  return nullptr;
}
