// Alternative name is 'priority_pool.part.3'
pool *__fastcall priority_pool_0(int choice)
{
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "WTF No pool %d found!", choice);
    applog(3, tmp42, 0);
  }

  return pools[choice];
}
