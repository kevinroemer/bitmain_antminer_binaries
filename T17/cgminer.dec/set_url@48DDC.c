char *__cdecl set_url(char *arg)
{
  char tmp42[2048]; // [sp+Ch] [bp-808h] BYREF
  pool *pool; // [sp+80Ch] [bp-8h]

  pool = add_url();
  setup_url(pool, arg);
  if ( strstr(pool->rpc_url, ".nicehash.com") || strstr(pool->rpc_url, "#xnsub") )
  {
    pool->extranonce_subscribe = 1;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Pool %d extranonce subscribing enabled.", pool->pool_no);
      applog(7, tmp42, 0);
    }
  }

  return nullptr;
}
