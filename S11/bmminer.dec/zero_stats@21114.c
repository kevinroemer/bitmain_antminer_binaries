int zero_stats()
{
  int v0; // r1
  int v1; // r4
  char *v2; // r0
  int *v3; // r3
  int *v4; // r6
  int v5; // r7
  int v6; // t1
  int result; // r0
  int v8; // r5
  int devices; // r4
  int *v10; // r0
  int *v11; // r0
  struct sysinfo info; // [sp+10h] [bp-840h] BYREF
  char s[2048]; // [sp+50h] [bp-800h] BYREF

  if ( sysinfo(&info) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v1 = *_errno_location();
      v2 = strerror(v1);
      snprintf(s, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v1, v2);
      applog(6, s, 0);
    }

    total_tv_start_sys = time(nullptr);
  }
  else
  {
    total_tv_start_sys = info.uptime;
  }

  cgtime(&total_tv_start, v0);
  copy_time(&tv_hashmeter, &total_tv_start);
  v3 = (int *)&g_local_mhashes_dones;
  total_rolling = 0.0;
  rolling1 = 0.0;
  rolling5 = 0.0;
  rolling15 = 0.0;
  total_mhashes_done = 0.0;
  new_total_mhashes_done = 0.0;
  do
  {
    *(_QWORD *)v3 = 0;
    v3 += 2;
  }
  while ( v3 != &g_local_mhashes_index );

  last_total_secs = 1.0;
  total_secs = 1.0;
  new_total_secs = 1.0;
  hw_errors = 0;
  g_local_mhashes_index = 0;
  local_work = 0;
  found_blocks = 0;
  total_getworks = 0;
  dword_80DD04 = 0;
  total_accepted = 0;
  dword_80DCF4 = 0;
  total_rejected = 0;
  g_max_fan = 0;
  g_max_temp = 0;
  total_stale = 0;
  dword_80BA3C = 0;
  total_discarded = 0;
  dword_80BAA4 = 0;
  total_diff1 = 0;
  dword_80EF64 = 0;
  total_go = 0;
  total_ro = 0;
  total_diff_accepted = 0.0;
  total_diff_rejected = 0.0;
  total_diff_stale = 0.0;
  if ( total_pools > 0 )
  {
    v4 = (int *)pools;
    v5 = pools + 4 * total_pools;
    do
    {
      v6 = *v4++;
      *(_DWORD *)(v6 + 116) = 0;
      *(_DWORD *)(v6 + 8) = 0;
      *(_DWORD *)(v6 + 12) = 0;
      *(_DWORD *)(v6 + 16) = 0;
      *(_DWORD *)(v6 + 20) = 0;
      *(_DWORD *)(v6 + 120) = 0;
      *(_DWORD *)(v6 + 124) = 0;
      *(_DWORD *)(v6 + 128) = 0;
      *(_DWORD *)(v6 + 132) = 0;
      *(_DWORD *)(v6 + 352) = 0;
      *(_DWORD *)(v6 + 40) = 0;
      *(_DWORD *)(v6 + 44) = 0;
      *(_QWORD *)(v6 + 72) = 0;
      *(_QWORD *)(v6 + 80) = 0;
      *(_QWORD *)(v6 + 88) = 0;
      *(_QWORD *)(v6 + 360) = 0;
    }
    while ( v4 != (int *)v5 );
  }

  result = zero_bestshare();
  if ( total_devices > 0 )
  {
    v8 = 0;
    while ( 1 )
    {
      devices = get_devices(v8);
      copy_time(devices + 368, &total_tv_start);
      if ( pthread_mutex_lock(&hash_lock) )
      {
        break;
      }

      *(_DWORD *)(devices + 36) = 0;
      *(_QWORD *)(devices + 80) = 0;
      *(_DWORD *)(devices + 40) = 0;
      *(_DWORD *)(devices + 44) = 0;
      *(_QWORD *)(devices + 88) = 0;
      *(_DWORD *)(devices + 220) = 0;
      *(_QWORD *)(devices + 200) = 0;
      *(_QWORD *)(devices + 208) = 0;
      *(_QWORD *)(devices + 224) = 0;
      *(_QWORD *)(devices + 192) = 0;
      if ( pthread_mutex_unlock(&hash_lock) )
      {
        v11 = _errno_location();
        snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v11, "cgminer.c", "zero_stats", 6106);

LABEL_x3FE:
        applog(3, s, 1);
        _quit(1, 1);
      }

      ++v8;
      selective_yield();
      result = (*(int (__fastcall **)(int))(*(_DWORD *)(devices + 4) + 96))(devices);
      if ( total_devices <= v8 )
      {
        return result;
      }
    }

    v10 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v10, "cgminer.c", "zero_stats", 6093);
    goto LABEL_x3FE;
  }

  return result;
}
