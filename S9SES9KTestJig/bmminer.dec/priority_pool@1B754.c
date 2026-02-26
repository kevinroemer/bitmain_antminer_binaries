pool *__cdecl priority_pool(int choice)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  pool *pool; // [sp+80Ch] [bp+80Ch]
  int i; // [sp+810h] [bp+810h]
  pool *ret; // [sp+814h] [bp+814h]

  ret = nullptr;
  for ( i = 0; i < total_pools; ++i )
  {
    pool = pools[i];
    if ( pool->prio == choice )
    {
      ret = pool;
      break;
    }
  }

  if ( ret )
  {
    return ret;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "WTF No pool %d found!", choice);
    applog(3, tmp42, 0);
  }

  return pools[choice];
}
