pool *select_pool()
{
  int quota_used; // r3
  bool v1; // r2
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  pool *tp_0; // [sp+804h] [bp+804h]
  pool *tp; // [sp+808h] [bp+808h]
  pool *cp; // [sp+80Ch] [bp+80Ch]
  int i; // [sp+810h] [bp+810h]
  int tested; // [sp+814h] [bp+814h]
  bool avail; // [sp+81Bh] [bp+81Bh]
  pool *pool; // [sp+81Ch] [bp+81Ch]

  avail = 0;
  cp = current_pool();
  if ( pool_strategy_0 == pool_strategy::POOL_BALANCE )
  {
    pool = select_balanced(cp);
  }

  else if ( pool_strategy_0 == pool_strategy::POOL_LOADBALANCE )
  {
    pool = nullptr;
    for ( i = 0; i < total_pools; ++i )
    {
      tp = pools[i];
      if ( tp->quota_used < tp->quota_gcd )
      {
        avail = 1;
        break;
      }
    }

    if ( !avail )
    {
      for ( i = 0; i < total_pools; ++i )
      {
        pools[i]->quota_used = 0;
      }

      if ( ++rotating_pool_13068 >= total_pools )
      {
        rotating_pool_13068 = 0;
      }
    }

    tested = 0;
    while ( !pool )
    {
      if ( tested++ >= total_pools )
      {
        break;
      }

      pool = pools[rotating_pool_13068];
      quota_used = pool->quota_used;
      v1 = quota_used < pool->quota_gcd;
      pool->quota_used = quota_used + 1;
      if ( v1 && !pool_unusable(pool) )
      {
        break;
      }

      pool = nullptr;
      if ( ++rotating_pool_13068 >= total_pools )
      {
        rotating_pool_13068 = 0;
      }
    }

    if ( !pool )
    {
      for ( i = 0; i < total_pools; ++i )
      {
        tp_0 = priority_pool(i);
        if ( !pool_unusable(tp_0) )
        {
          pool = tp_0;
          break;
        }
      }
    }

    if ( !pool )
    {
      pool = cp;
    }
  }
  else
  {
    pool = cp;
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Selecting pool %d for work", pool->pool_no);
    applog(7, tmp42, 0);
  }

  return pool;
}
