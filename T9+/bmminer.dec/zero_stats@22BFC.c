void zero_stats()
{
  int v0; // r4
  char *v1; // r0
  int *v2; // r3
  pool **v3; // r2
  pool **v4; // r5
  int v5; // t1
  int v6; // r7
  int v7; // r0
  cgpu_info *devices; // r6
  const char *v9; // r2
  int v10; // r3
  const char *v11; // r2
  int v12; // r3
  sysinfo sInfo; // [sp+8h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  if ( sysinfo_0(&sInfo) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v0 = *_errno_location();
      v1 = strerror(v0);
      snprintf(tmp42, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v0, v1);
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
  v2 = (int *)g_local_mhashes_dones;
  rolling5 = 0.0;
  total_rolling = 0.0;
  rolling1 = 0.0;
  rolling15 = 0.0;
  total_mhashes_done = 0.0;
  new_total_mhashes_done = 0.0;
  do
  {
    *(_QWORD *)v2 = 0;
    v2 += 2;
  }
  while ( v2 != &g_local_mhashes_index );

  total_secs = 1.0;
  new_total_secs = 1.0;
  last_total_secs = 1.0;
  g_max_fan = 0;
  total_diff_accepted = 0.0;
  total_diff_rejected = 0.0;
  total_diff_stale = 0.0;
  g_max_temp = 0;
  g_local_mhashes_index = 0;
  hw_errors = 0;
  local_work = 0;
  total_go = 0;
  total_ro = 0;
  found_blocks = 0;
  total_getworks = 0;
  total_accepted = 0;
  total_rejected = 0;
  total_stale = 0;
  total_discarded = 0;
  total_diff1 = 0;
  if ( total_pools > 0 )
  {
    v3 = pools;
    v4 = &pools[total_pools];
    do
    {
      v5 = (int)*v3++;
      *(_DWORD *)(v5 + 116) = 0;
      *(_DWORD *)(v5 + 8) = 0;
      *(_DWORD *)(v5 + 12) = 0;
      *(_DWORD *)(v5 + 16) = 0;
      *(_DWORD *)(v5 + 20) = 0;
      *(_DWORD *)(v5 + 120) = 0;
      *(_DWORD *)(v5 + 124) = 0;
      *(_DWORD *)(v5 + 128) = 0;
      *(_DWORD *)(v5 + 132) = 0;
      *(_DWORD *)(v5 + 352) = 0;
      *(_DWORD *)(v5 + 40) = 0;
      *(_DWORD *)(v5 + 44) = 0;
      *(_QWORD *)(v5 + 72) = 0;
      *(_QWORD *)(v5 + 80) = 0;
      *(_QWORD *)(v5 + 88) = 0;
      *(_QWORD *)(v5 + 360) = 0;
    }
    while ( v3 != v4 );
  }

  zero_bestshare();
  if ( total_devices > 0 )
  {
    v6 = 0;
    do
    {
      v7 = v6++;
      devices = get_devices(v7);
      copy_time(&devices->dev_start_tv, &total_tv_start);
      if ( pthread_mutex_lock(&hash_lock) )
      {
        mutex_lock_2((pthread_mutex_t *)&_func___14098, (const char *)6070, v9, v10);
      }

      devices->accepted = 0;
      devices->rejected = 0;
      devices->total_mhashes = 0.0;
      devices->hw_errors = 0;
      devices->utility = 0.0;
      devices->last_share_pool_time = 0;
      devices->diff1 = 0;
      devices->diff_accepted = 0.0;
      devices->diff_rejected = 0.0;
      devices->last_share_diff = 0.0;
      if ( pthread_mutex_unlock(&hash_lock) )
      {
        mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14098, (const char *)6083, v11, v12);
      }

      selective_yield();
      devices->drv->zero_stats(devices);
    }
    while ( total_devices > v6 );
  }
}
