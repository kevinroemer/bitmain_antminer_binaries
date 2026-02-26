void zero_stats()
{
  int v0; // r4
  int *v1; // r0
  char *v2; // r0
  double *v3; // r2
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  sysinfo sInfo; // [sp+80Ch] [bp+804h] BYREF
  pool *pool; // [sp+84Ch] [bp+844h]
  cgpu_info *cgpu; // [sp+850h] [bp+848h]
  int i; // [sp+854h] [bp+84Ch]

  if ( sysinfo_0(&sInfo) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v0 = *_errno_location();
      v1 = _errno_location();
      v2 = strerror(*v1);
      snprintf(tmp42, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v0, v2);
      applog(6, tmp42, 0);
    }

    total_tv_start_sys = time(nullptr);
  }
  else
  {
    total_tv_start_sys = sInfo.uptime;
  }

  cgtime(&total_tv_start);
  copy_time(&tv_hashmeter, &total_tv_start);
  total_rolling = 0.0;
  rolling1 = 0.0;
  rolling5 = 0.0;
  rolling15 = 0.0;
  total_mhashes_done = 0.0;
  new_total_mhashes_done = 0.0;
  for ( i = 0; i <= 11; ++i )
  {
    v3 = &g_local_mhashes_dones[i];
    *(_DWORD *)v3 = 0;
    *((_DWORD *)v3 + 1) = 0;
  }

  g_local_mhashes_index = 0;
  g_max_fan = 0;
  g_max_temp = 0;
  total_getworks = 0;
  total_accepted = 0;
  total_rejected = 0;
  hw_errors = 0;
  total_stale = 0;
  total_discarded = 0;
  local_work = 0;
  total_go = 0;
  total_ro = 0;
  total_secs = 1.0;
  new_total_secs = 1.0;
  last_total_secs = 1.0;
  total_diff1 = 0;
  found_blocks = 0;
  total_diff_accepted = 0.0;
  total_diff_rejected = 0.0;
  total_diff_stale = 0.0;
  for ( i = 0; i < total_pools; ++i )
  {
    pool = pools[i];
    pool->getwork_requested = 0;
    pool->accepted = 0;
    pool->rejected = 0;
    pool->stale_shares = 0;
    pool->discarded_work = 0;
    pool->getfail_occasions = 0;
    pool->remotefail_occasions = 0;
    pool->last_share_time = 0;
    pool->diff1 = 0;
    pool->diff_accepted = 0.0;
    pool->diff_rejected = 0.0;
    pool->diff_stale = 0.0;
    pool->last_share_diff = 0.0;
  }

  zero_bestshare();
  for ( i = 0; i < total_devices; ++i )
  {
    cgpu = get_devices(i);
    copy_time(&cgpu->dev_start_tv, &total_tv_start);
    mutex_lock_1(&hash_lock, "cgminer.c", "zero_stats", 6152);
    cgpu->total_mhashes = 0.0;
    cgpu->accepted = 0;
    cgpu->rejected = 0;
    cgpu->hw_errors = 0;
    cgpu->utility = 0.0;
    cgpu->last_share_pool_time = 0;
    cgpu->diff1 = 0;
    cgpu->diff_accepted = 0.0;
    cgpu->diff_rejected = 0.0;
    cgpu->last_share_diff = 0.0;
    mutex_unlock_1(&hash_lock, "cgminer.c", "zero_stats", 6165);
    cgpu->drv->zero_stats(cgpu);
  }
}
