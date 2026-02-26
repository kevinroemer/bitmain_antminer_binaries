void __cdecl suspend_stratum(pool *pool)
{
  char tmp42[2048]; // [sp+8h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "Closing socket for stratum pool %d", pool->pool_no);
    applog(6, tmp42, 0);
  }

  mutex_lock_0(&pool->stratum_lock, "util.c", "suspend_stratum", 3155);
  _suspend_stratum(pool);
  mutex_unlock_0(&pool->stratum_lock, "util.c", "suspend_stratum", 3157);
}
