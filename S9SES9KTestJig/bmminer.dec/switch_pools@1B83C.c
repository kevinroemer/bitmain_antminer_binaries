void __cdecl switch_pools(pool *selected)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  pool *pool; // [sp+814h] [bp+80Ch]
  pool *last_pool; // [sp+818h] [bp+810h]
  int next_pool; // [sp+81Ch] [bp+814h]
  int pool_no; // [sp+820h] [bp+818h]
  int i; // [sp+824h] [bp+81Ch]

  cg_wlock_0(&control_lock, "cgminer.c", "switch_pools", 5150);
  last_pool = currentpool;
  pool_no = currentpool->pool_no;
  if ( selected )
  {
    if ( selected->prio )
    {
      for ( i = 0; i < total_pools; ++i )
      {
        pool = pools[i];
        if ( pool->prio < selected->prio )
        {
          ++pool->prio;
        }
      }

      selected->prio = 0;
    }
  }

  if ( (unsigned int)pool_strategy_0 <= pool_strategy::POOL_BALANCE )
  {
    if ( ((1 << pool_strategy_0) & 0x19) != 0 )
    {
      for ( i = 0; i < total_pools; ++i )
      {
        pool = priority_pool(i);
        if ( !pool_unusable(pool) )
        {
          pool_no = pool->pool_no;
          break;
        }
      }
    }

    else if ( ((1 << pool_strategy_0) & 6) != 0 )
    {
      if ( selected && !selected->idle )
      {
        pool_no = selected->pool_no;
      }
      else
      {
        next_pool = pool_no;
        for ( i = 1; i < total_pools; ++i )
        {
          if ( ++next_pool >= total_pools )
          {
            next_pool = 0;
          }

          pool = pools[next_pool];
          if ( !pool_unusable(pool) )
          {
            pool_no = next_pool;
            break;
          }
        }
      }
    }
  }

  currentpool = pools[pool_no];
  pool = currentpool;
  cg_wunlock_0(&control_lock, "cgminer.c", "switch_pools", 5231);
  if ( pool != last_pool
    && pool_strategy_0 != pool_strategy::POOL_LOADBALANCE
    && pool_strategy_0 != pool_strategy::POOL_BALANCE )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "Switching to pool %d %s", pool->pool_no, pool->rpc_url);
      applog(4, tmp42, 0);
    }

    clear_pool_work(last_pool);
  }

  mutex_lock_0(&lp_lock, "cgminer.c", "switch_pools", 5239);
  pthread_cond_broadcast(&lp_cond);
  mutex_unlock_0(&lp_lock, "cgminer.c", "switch_pools", 5241);
}
