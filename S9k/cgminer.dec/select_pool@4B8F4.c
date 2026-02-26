pool *select_pool()
{
  int quota_used; // r3
  pool *v1; // r0
  int v2; // r2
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

      if ( ++rotating_pool_15462 >= total_pools )
      {
        rotating_pool_15462 = 0;
      }
    }

    tested = 0;
    while ( !pool )
    {
      v2 = tested++;
      if ( v2 >= total_pools )
      {
        break;
      }

      pool = pools[rotating_pool_15462];
      quota_used = pool->quota_used;
      pool->quota_used = quota_used + 1;
      if ( quota_used < pool->quota_gcd )
      {
        if ( !pool_unusable(pool) )
        {
          break;
        }

        if ( opt_fail_only )
        {
          v1 = priority_pool(0);
          --v1->quota_used;
        }
      }

      pool = nullptr;
      if ( ++rotating_pool_15462 >= total_pools )
      {
        rotating_pool_15462 = 0;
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
