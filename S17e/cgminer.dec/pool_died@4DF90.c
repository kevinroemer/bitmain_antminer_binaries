void __cdecl pool_died(pool *pool)
{
  char tmp42[2048]; // [sp+10h] [bp-804h] BYREF

  if ( !pool_tset(pool, &pool->idle) )
  {
    cgtime(&pool->tv_idle);
    if ( pool == current_pool() )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "Pool %d %s not responding!", pool->pool_no, pool->rpc_url);
        applog(4, tmp42, 0);
      }

      switch_pools(nullptr);
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "Pool %d %s failed to return work", pool->pool_no, pool->rpc_url);
      applog(6, tmp42, 0);
    }
  }
}
