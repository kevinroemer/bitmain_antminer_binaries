int set_extranonce_subscribe()
{
  int v0; // r3
  _DWORD *v1; // r4
  char v3[2048]; // [sp+0h] [bp-800h] BYREF

  v0 = ++total_extranonce;
  if ( total_extranonce > total_pools )
  {
    add_pool();
    v0 = total_extranonce;
  }

  v1 = *(_DWORD **)(pools + 4 * (v0 + 1073741823));
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(v3, 2048u, "Enable extranonce subscribe on %d", *v1);
      applog(7, v3, 0);
    }
  }

  opt_set_bool(v1 + 145);
  return 0;
}
