void __fastcall pool_resus(pool *pool)
{
  int prio; // r5
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  pool->seq_getfails = 0;
  if ( pool_strategy_0 || (prio = pool->prio, prio >= cp_prio()) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "Pool %d %s alive", pool->pool_no, pool->rpc_url);
      applog(6, tmp42, 0);
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Pool %d %s alive, testing stability", pool->pool_no, pool->rpc_url);
    applog(4, tmp42, 0);
  }
}
