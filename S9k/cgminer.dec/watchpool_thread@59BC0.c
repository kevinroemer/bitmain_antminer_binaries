void *__cdecl __noreturn watchpool_thread(void *userdata)
{
  int64_t diff1; // kr00_8
  int prio; // r4
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  timeval now; // [sp+810h] [bp+808h] BYREF
  cgtimer_t cgt; // [sp+818h] [bp+810h] BYREF
  double shares; // [sp+820h] [bp+818h]
  pool *pool; // [sp+82Ch] [bp+824h]
  int i; // [sp+830h] [bp+828h]
  int intervals; // [sp+834h] [bp+82Ch]

  intervals = 0;
  pthread_setcanceltype(1, nullptr);
  RenameThread("Watchpool");
  set_lowprio();
  cgtimer_time(&cgt);
  while ( 1 )
  {
    if ( ++intervals > 120 )
    {
      intervals = 0;
    }

    cgtime(&now);
    for ( i = 0; i < total_pools; ++i )
    {
      pool = pools[i];
      if ( !opt_benchmark && !opt_benchfile )
      {
        reap_curl(pool);
        prune_stratum_shares(pool);
      }

      if ( intervals > 119 )
      {
        shares = (double)(pool->diff1 - pool->last_shares);
        diff1 = pool->diff1;
        pool->last_shares = pool->diff1;
        pool->utility = (pool->utility + shares * 0.63) / 1.63;
        pool->shares = (int)pool->utility;
      }

      if ( pool->enabled )
      {
        if ( !pool->testing )
        {
          if ( pool_active(pool, 1) )
          {
            if ( pool_tclear(pool, &pool->idle) )
            {
              pool_resus(pool);
            }
          }
          else
          {
            cgtime(&pool->tv_idle);
          }

          if ( !pool->idle && pool_strategy_0 == pool_strategy::POOL_FAILOVER )
          {
            prio = pool->prio;
            if ( prio < cp_prio() && now.tv_sec - pool->tv_idle.tv_sec > opt_pool_fallback )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 3 )
              {
                snprintf(
                  tmp42,
                  2048u,
                  "Pool %d %s stable for >%d seconds",
                  pool->pool_no,
                  pool->rpc_url,
                  opt_pool_fallback);
                applog(4, tmp42, 0);
              }

              switch_pools(nullptr);
            }
          }
        }
      }
    }

    if ( current_pool()->idle )
    {
      switch_pools(nullptr);
    }

    if ( pool_strategy_0 == pool_strategy::POOL_ROTATE && now.tv_sec - rotate_tv.tv_sec > 60 * opt_rotate_period )
    {
      cgtime(&rotate_tv);
      switch_pools(nullptr);
    }

    cgsleep_ms_r(&cgt, 5000);
    cgtimer_time(&cgt);
  }
}
