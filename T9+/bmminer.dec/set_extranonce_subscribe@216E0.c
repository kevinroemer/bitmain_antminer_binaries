char *__fastcall set_extranonce_subscribe(char *arg)
{
  int v1; // r3
  pool *v2; // r4
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v1 = ++total_extranonce;
  if ( total_extranonce > total_pools )
  {
    add_pool();
    v1 = total_extranonce;
  }

  v2 = pools[v1 - 1];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Enable extranonce subscribe on %d", v2->pool_no);
    applog(7, tmp42, 0);
  }

  opt_set_bool(&v2->extranonce_subscribe);
  return nullptr;
}
