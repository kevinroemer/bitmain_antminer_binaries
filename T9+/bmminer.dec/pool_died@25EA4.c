void __fastcall pool_died(pool *pool)
{
  pool *v2; // r0
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  if ( !pool_tset(pool, &pool->idle) )
  {
    cgtime(&pool->tv_idle);
    v2 = current_pool();
    if ( v2 == pool )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "Pool %d %s not responding!", v2->pool_no, v2->rpc_url);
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
