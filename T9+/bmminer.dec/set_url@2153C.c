char *__fastcall set_url(char *arg)
{
  pool *v2; // r4
  const char *rpc_url; // r5
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  v2 = add_url();
  setup_url(v2, arg);
  rpc_url = v2->rpc_url;
  if ( strstr(rpc_url, ".nicehash.com") || strstr(rpc_url, "#xnsub") )
  {
    v2->extranonce_subscribe = 1;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Pool %d extranonce subscribing enabled.", v2->pool_no);
      applog(7, tmp42, 0);
    }
  }

  return nullptr;
}
