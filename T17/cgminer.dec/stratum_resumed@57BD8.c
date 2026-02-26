void __cdecl stratum_resumed(pool *pool)
{
  char tmp42[2048]; // [sp+8h] [bp-804h] BYREF

  if ( pool_tclear(pool, &pool->idle) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "Stratum connection to pool %d resumed", pool->pool_no);
      applog(6, tmp42, 0);
    }

    pool_resus(pool);
  }
}
