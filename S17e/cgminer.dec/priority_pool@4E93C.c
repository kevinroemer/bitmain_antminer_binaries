pool *__cdecl priority_pool(int choice)
{
  char tmp42[2048]; // [sp+Ch] [bp-810h] BYREF
  pool *pool; // [sp+80Ch] [bp-10h]
  int i; // [sp+810h] [bp-Ch]
  pool *ret; // [sp+814h] [bp-8h]

  ret = nullptr;
  for ( i = 0; i < total_pools; ++i )
  {
    pool = pools[i];
    if ( choice == pool->prio )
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
