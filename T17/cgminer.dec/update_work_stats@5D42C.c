void __cdecl update_work_stats(thr_info *thr, work *work)
{
  cgpu_info *cgpu; // r4
  char tmp42[2048]; // [sp+8h] [bp-814h] BYREF
  double test_diff; // [sp+808h] [bp-14h]

  test_diff = current_diff;
  work->share_diff = share_diff(work);
  if ( test_diff <= (double)work->share_diff )
  {
    work->block = 1;
    ++work->pool->solved;
    ++found_blocks;
    work->mandatory = 1;
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Found block for pool %d!", work->pool->pool_no);
      applog(5, tmp42, 0);
    }
  }

  mutex_lock_1(&stats_lock, "cgminer.c", "update_work_stats", 8797);
  total_diff1 = (__int64)((double)total_diff1 + work->device_diff);
  thr->cgpu->diff1 = (__int64)((double)thr->cgpu->diff1 + work->device_diff);
  work->pool->diff1 = (__int64)((double)work->pool->diff1 + work->device_diff);
  cgpu = thr->cgpu;
  cgpu->last_device_valid_work = time(nullptr);
  mutex_unlock_1(&stats_lock, "cgminer.c", "update_work_stats", 8802);
}
