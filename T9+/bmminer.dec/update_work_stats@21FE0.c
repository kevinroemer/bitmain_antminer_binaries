void __fastcall update_work_stats(thr_info *thr, work *work)
{
  double v4; // d8
  unsigned __int64 v5; // r0
  const char *v6; // r2
  int v7; // r3
  double device_diff; // d8
  cgpu_info *cgpu; // r5
  pool *v10; // r4
  const char *v11; // r2
  int v12; // r3
  pool *pool; // r3
  unsigned int v14; // r0
  _BOOL4 v15; // r7
  int v16; // r6
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  v4 = current_diff;
  v5 = share_diff(work);
  work->share_diff = v5;
  if ( v4 <= (double)v5 )
  {
    pool = work->pool;
    v14 = found_blocks;
    v15 = use_syslog;
    v16 = pool->solved + 1;
    work->block = 1;
    pool->solved = v16;
    found_blocks = v14 + 1;
    work->mandatory = 1;
    if ( v15 || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Found block for pool %d!", pool->pool_no);
      applog(5, tmp42, 0);
    }
  }

  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___13696.__align + 3), (const char *)8712, v6, v7);
  }

  device_diff = work->device_diff;
  cgpu = thr->cgpu;
  total_diff1 = (__int64)((double)total_diff1 + device_diff);
  v10 = work->pool;
  cgpu->diff1 = (__int64)(device_diff + (double)cgpu->diff1);
  v10->diff1 = (__int64)(device_diff + (double)v10->diff1);
  cgpu->last_device_valid_work = time(nullptr);
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___13696.__align + 3), (const char *)8717, v11, v12);
  }

  selective_yield();
}
