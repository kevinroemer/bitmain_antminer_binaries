char *__cdecl set_extranonce_subscribe(char *arg)
{
  char tmp42[2048]; // [sp+Ch] [bp-808h] BYREF
  pool *pool; // [sp+80Ch] [bp-8h]

  if ( ++total_extranonce > total_pools )
  {
    add_pool();
  }

  pool = *(&pools[total_extranonce] + 1073741823);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Enable extranonce subscribe on %d", pool->pool_no);
    applog(7, tmp42, 0);
  }

  opt_set_bool(&pool->extranonce_subscribe);
  return nullptr;
}
