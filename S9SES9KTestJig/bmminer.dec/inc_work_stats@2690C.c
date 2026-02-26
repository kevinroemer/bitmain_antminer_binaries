void __cdecl inc_work_stats(thr_info *thr, pool *pool, int diff1)
{
  pool *v3; // r0
  cgpu_info *cgpu; // r4

  mutex_lock_0(&stats_lock, "cgminer.c", "inc_work_stats", 8729);
  total_diff1 += diff1;
  thr->cgpu->diff1 += diff1;
  if ( pool )
  {
    pool->diff1 += diff1;
  }
  else
  {
    v3 = current_pool();
    v3->diff1 += diff1;
  }

  cgpu = thr->cgpu;
  cgpu->last_device_valid_work = time(nullptr);
  mutex_unlock_0(&stats_lock, "cgminer.c", "inc_work_stats", 8743);
}
