void __fastcall inc_work_stats(thr_info *thr, pool *pool, int diff1)
{
  const char *v6; // r2
  int v7; // r3
  cgpu_info *cgpu; // r10
  int64_t v9; // r2
  const char *v10; // r2
  int v11; // r3
  pool *v12; // r0

  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___13962.__align + 3), (const char *)8722, v6, v7);
  }

  cgpu = thr->cgpu;
  v9 = cgpu->diff1 + diff1;
  total_diff1 += diff1;
  cgpu->diff1 = v9;
  if ( pool )
  {
    pool->diff1 += diff1;
  }
  else
  {
    v12 = current_pool();
    cgpu = thr->cgpu;
    v12->diff1 += diff1;
  }

  cgpu->last_device_valid_work = time(nullptr);
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___13962.__align + 3), (const char *)8736, v10, v11);
  }

  selective_yield();
}
