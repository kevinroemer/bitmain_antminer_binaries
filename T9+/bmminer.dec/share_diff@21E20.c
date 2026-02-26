uint64_t __fastcall share_diff(const work *work)
{
  double v2; // d8
  uint64_t v3; // r4
  const char *v4; // r2
  int v5; // r3
  const char *v6; // r2
  int v7; // r3
  int v8; // r8
  pool *pool; // r1
  uint64_t *p_best_diff; // r1
  uint64_t best_diff; // t1
  const char *v12; // r2
  int v13; // r3
  const char *v14; // r2
  int v15; // r3
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v2 = (double)*(unsigned __int64 *)&work->hash[24] * 6.27710174e57
     + (double)*(unsigned __int64 *)&work->hash[16] * 3.40282367e38
     + (double)*(unsigned __int64 *)&work->hash[8] * 1.84467441e19
     + (double)*(unsigned __int64 *)work->hash;
  if ( v2 == 0.0 )
  {
    v2 = 0.0;
  }

  round();
  v3 = (unsigned __int64)(2.69595353e67 / v2);
  if ( pthread_mutex_lock(&control_lock.mutex) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___13696, (const char *)5050, v4, v5);
  }

  if ( pthread_rwlock_wrlock(&control_lock.rwlock) )
  {
    wr_lock_0((pthread_rwlock_t *)&_func___13696, (const char *)5050, v6, v7);
  }

  if ( ::best_diff < v3 )
  {
    ::best_diff = (unsigned __int64)(2.69595353e67 / v2);
    v8 = 1;
    suffix_string(v3, best_share, 8u, 0);
  }
  else
  {
    v8 = 0;
  }

  pool = work->pool;
  best_diff = pool->best_diff;
  p_best_diff = &pool->best_diff;
  if ( best_diff < v3 )
  {
    *p_best_diff = v3;
  }

  if ( pthread_rwlock_unlock(&control_lock.rwlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___13696, (const char *)5064, v12, v13);
  }

  if ( pthread_mutex_unlock(&control_lock.mutex) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___13696, (const char *)5064, v14, v15);
  }

  selective_yield();
  if ( v8 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "New best share: %s", best_share);
      applog(6, tmp42, 0);
    }
  }

  return (unsigned __int64)(2.69595353e67 / v2);
}
