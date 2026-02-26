void __cdecl hashmeter(int thr_id, uint64_t hashes_done)
{
  double v2; // d0
  int v3; // r4
  int *v4; // r0
  char *v5; // r0
  double v6; // r2
  double v7; // r2
  double v8; // r2
  double v9; // r2
  double v10; // r2
  uint64_t v11; // r2
  double fsecs; // [sp+0h] [bp-A2Ch]
  double fsecsa; // [sp+0h] [bp-A2Ch]
  double fsecsb; // [sp+0h] [bp-A2Ch]
  double fsecsc; // [sp+0h] [bp-A2Ch]
  double fsecsd; // [sp+0h] [bp-A2Ch]
  double fsecse; // [sp+0h] [bp-A2Ch]
  double fsecsf; // [sp+0h] [bp-A2Ch]
  double fsecsg; // [sp+0h] [bp-A2Ch]
  double fsecsh; // [sp+0h] [bp-A2Ch]
  double fsecsi; // [sp+0h] [bp-A2Ch]
  double interval; // [sp+8h] [bp-A24h]
  double intervala; // [sp+8h] [bp-A24h]
  double intervalb; // [sp+8h] [bp-A24h]
  double intervalc; // [sp+8h] [bp-A24h]
  double intervald; // [sp+8h] [bp-A24h]
  double intervale; // [sp+8h] [bp-A24h]
  double intervalf; // [sp+8h] [bp-A24h]
  double intervalg; // [sp+8h] [bp-A24h]
  double intervalh; // [sp+8h] [bp-A24h]
  double intervali; // [sp+8h] [bp-A24h]
  int thr_idb; // [sp+24h] [bp-A08h]
  char logline[256]; // [sp+28h] [bp-A04h] BYREF
  char tmp42[2048]; // [sp+128h] [bp-904h] BYREF
  char displayed_r15[16]; // [sp+928h] [bp-104h] BYREF
  char displayed_r5[16]; // [sp+938h] [bp-F4h] BYREF
  char displayed_r1[16]; // [sp+948h] [bp-E4h] BYREF
  char displayed_rolling[16]; // [sp+958h] [bp-D4h] BYREF
  char displayed_hashes[16]; // [sp+968h] [bp-C4h] BYREF
  sysinfo sInfo; // [sp+978h] [bp-B4h] BYREF
  uint64_t d64; // [sp+9B8h] [bp-74h]
  double thr_mhs; // [sp+9C0h] [bp-6Ch]
  double device_tdiff; // [sp+9C8h] [bp-64h]
  cgpu_info *cgpu; // [sp+9D0h] [bp-5Ch]
  thr_info *thr; // [sp+9D4h] [bp-58h]
  double device_tdiff_0; // [sp+9D8h] [bp-54h]
  cgpu_info *cgpu_0; // [sp+9E0h] [bp-4Ch]
  thr_info *thr_0; // [sp+9E4h] [bp-48h]
  int diff_t; // [sp+9E8h] [bp-44h]
  time_t now_t; // [sp+9ECh] [bp-40h]
  double tv_tdiff; // [sp+9F0h] [bp-3Ch]
  int i; // [sp+9F8h] [bp-34h]
  int local_mhashes_done_count; // [sp+9FCh] [bp-30h]
  uint64_t local_mhashes_done_avg; // [sp+A00h] [bp-2Ch]
  uint64_t local_mhashes_done; // [sp+A08h] [bp-24h]
  bool showlog; // [sp+A17h] [bp-15h]

  showlog = 0;
  local_mhashes_done = 0;
  local_mhashes_done_avg = 0;
  local_mhashes_done_count = 0;
  i = 0;
  if ( sysinfo_0(&sInfo) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v3 = *_errno_location();
      v4 = _errno_location();
      v5 = strerror(*v4);
      snprintf(tmp42, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v3, v5);
      applog(6, tmp42, 0);
    }

    total_tv_end_sys = time(nullptr);
  }
  else
  {
    total_tv_end_sys = sInfo.uptime;
  }

  cgtime(&total_tv_end);
  tdiff(&total_tv_end, &tv_hashmeter);
  tv_tdiff = v2;
  now_t = total_tv_end.tv_sec;
  diff_t = total_tv_end.tv_sec - hashdisplay_t;
  if ( total_tv_end.tv_sec - hashdisplay_t < opt_log_interval )
  {
    if ( thr_id < 0 )
    {
      return;
    }
  }
  else
  {
    alt_status = switch_status != alt_status;
    hashdisplay_t = now_t;
    showlog = 1;
  }

  copy_time(&tv_hashmeter, &total_tv_end);
  if ( thr_id < 0 )
  {
    mutex_lock_1(&hash_lock, "cgminer.c", "hashmeter", 7065);
    for ( thr_idb = 0; thr_idb < mining_threads; ++thr_idb )
    {
      thr_0 = get_thread(thr_idb);
      cgpu_0 = thr_0->cgpu;
      tdiff(&total_tv_end, &cgpu_0->last_message_tv);
      device_tdiff_0 = v2;
      copy_time(&cgpu_0->last_message_tv, &total_tv_end);
      LODWORD(v7) = &cgpu_0->rolling;
      HIDWORD(v7) = opt_log_interval;
      decay_time(&cgpu_0->rolling, v7, fsecs, interval);
      HIDWORD(v8) = &cgpu_0->rolling1;
      decay_time(&cgpu_0->rolling1, v8, fsecsd, intervald);
      HIDWORD(v9) = &cgpu_0->rolling5;
      decay_time(&cgpu_0->rolling5, v9, fsecse, intervale);
      HIDWORD(v10) = &cgpu_0->rolling15;
      v2 = 0.0;
      decay_time(&cgpu_0->rolling15, v10, fsecsf, intervalf);
    }

    mutex_unlock_1(&hash_lock, "cgminer.c", "hashmeter", 7080);
  }
  else
  {
    thr = get_thread(thr_id);
    cgpu = thr->cgpu;
    copy_time(&thr->last, &total_tv_end);
    cgpu->device_last_well = now_t;
    tdiff(&total_tv_end, &cgpu->last_message_tv);
    device_tdiff = v2;
    copy_time(&cgpu->last_message_tv, &total_tv_end);
    thr_mhs = (double)hashes_done / device_tdiff / 1000000.0;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "[thread %d: %llu hashes, %.1f mhash/sec]", thr_id, hashes_done, thr_mhs);
      applog(7, tmp42, 0);
    }

    hashes_done /= 1000000uLL;
    mutex_lock_1(&hash_lock, "cgminer.c", "hashmeter", 7036);
    cgpu->total_mhashes = cgpu->total_mhashes + (double)hashes_done;
    HIDWORD(v6) = opt_log_interval;
    decay_time(&cgpu->rolling, v6, fsecs, interval);
    decay_time(&cgpu->rolling1, (double)hashes_done, fsecsa, intervala);
    decay_time(&cgpu->rolling5, (double)hashes_done, fsecsb, intervalb);
    decay_time(&cgpu->rolling15, (double)hashes_done, fsecsc, intervalc);
    mutex_unlock_1(&hash_lock, "cgminer.c", "hashmeter", 7043);
    if ( want_per_device_stats && showlog )
    {
      get_statline(logline, 256u, cgpu);
      printf("%s          \r", logline);
      fflush((FILE *)stdout);
    }
  }

  mutex_lock_1(&hash_lock, "cgminer.c", "hashmeter", 7083);
  total_mhashes_done = (double)hashes_done + total_mhashes_done;
  if ( showlog )
  {
    if ( ++g_local_mhashes_index > 11 )
    {
      g_local_mhashes_index = 0;
    }

    for ( i = 0; i <= 11; ++i )
    {
      if ( g_local_mhashes_dones[i] >= 0.0 )
      {
        local_mhashes_done_avg = (unsigned __int64)((double)local_mhashes_done_avg + g_local_mhashes_dones[i]);
        ++local_mhashes_done_count;
      }
    }

    if ( local_mhashes_done_count <= 0 )
    {
      LODWORD(v11) = hashes_done;
      local_mhashes_done = hashes_done;
    }
    else
    {
      v11 = local_mhashes_done_avg / local_mhashes_done_count;
      local_mhashes_done = v11;
    }

    HIDWORD(v11) = opt_log_interval;
    decay_time(&total_rolling, *(double *)&v11, fsecs, interval);
    decay_time(&rolling1, (double)hashes_done, fsecsg, intervalg);
    decay_time(&rolling5, (double)hashes_done, fsecsh, intervalh);
    decay_time(&rolling15, (double)hashes_done, fsecsi, intervali);
    global_hashrate = (unsigned __int64)(total_rolling * 1000000.0);
    g_local_mhashes_dones[g_local_mhashes_index] = 0.0;
  }

  g_local_mhashes_dones[g_local_mhashes_index] = g_local_mhashes_dones[g_local_mhashes_index] + (double)hashes_done;
  total_secs = (double)total_tv_end_sys - (double)total_tv_start_sys;
  if ( (double)total_tv_end_sys - (double)total_tv_start_sys - last_total_secs <= 86400.0 )
  {
    last_total_secs = total_secs;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "cgminer time error total_secs = %f last_total_secs = %f", total_secs, last_total_secs);
      applog(3, tmp42, 0);
    }

    mutex_unlock_1(&hash_lock, "cgminer.c", "hashmeter", 7131);
    zero_stats();
    mutex_lock_1(&hash_lock, "cgminer.c", "hashmeter", 7133);
  }

  if ( showlog )
  {
    d64 = (unsigned __int64)(total_mhashes_done / total_secs * 1000000.0);
    suffix_string(d64, displayed_hashes, 16u, 4);
    d64 = (unsigned __int64)(total_rolling * 1000000.0);
    g_displayed_rolling = (double)((int)total_rolling / 10) / 100.0;
    suffix_string(d64, displayed_rolling, 16u, 4);
    d64 = (unsigned __int64)(rolling1 * 1000000.0);
    suffix_string(d64, displayed_r1, 16u, 4);
    d64 = (unsigned __int64)(rolling5 * 1000000.0);
    suffix_string(d64, displayed_r5, 16u, 4);
    d64 = (unsigned __int64)(rolling15 * 1000000.0);
    suffix_string(d64, displayed_r15, 16u, 4);
    snprintf(
      statusline,
      256u,
      "(%ds):%s (1m):%s (5m):%s (15m):%s (avg):%sh/s",
      opt_log_interval,
      displayed_rolling,
      displayed_r1,
      displayed_r5,
      displayed_r15,
      displayed_hashes);
  }

  mutex_unlock_1(&hash_lock, "cgminer.c", "hashmeter", 7174);
  if ( showlog )
  {
    printf("%s          \r", statusline);
    fflush((FILE *)stdout);
  }
}
