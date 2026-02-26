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
  double v11; // r2
  double v12; // r2
  double fsecs; // [sp+0h] [bp-18h]
  double fsecsa; // [sp+0h] [bp-18h]
  double fsecsb; // [sp+0h] [bp-18h]
  double fsecsc; // [sp+0h] [bp-18h]
  double fsecsd; // [sp+0h] [bp-18h]
  double fsecse; // [sp+0h] [bp-18h]
  double fsecsf; // [sp+0h] [bp-18h]
  double fsecsg; // [sp+0h] [bp-18h]
  double fsecsh; // [sp+0h] [bp-18h]
  double fsecsi; // [sp+0h] [bp-18h]
  double interval; // [sp+8h] [bp-10h]
  double intervala; // [sp+8h] [bp-10h]
  double intervalb; // [sp+8h] [bp-10h]
  double intervalc; // [sp+8h] [bp-10h]
  double intervald; // [sp+8h] [bp-10h]
  double intervale; // [sp+8h] [bp-10h]
  double intervalf; // [sp+8h] [bp-10h]
  double intervalg; // [sp+8h] [bp-10h]
  double intervalh; // [sp+8h] [bp-10h]
  double intervali; // [sp+8h] [bp-10h]
  int thr_idb; // [sp+24h] [bp+Ch]
  char logline[256]; // [sp+28h] [bp+10h] BYREF
  char tmp42[2048]; // [sp+128h] [bp+110h] BYREF
  char displayed_r15[16]; // [sp+928h] [bp+910h] BYREF
  char displayed_r5[16]; // [sp+938h] [bp+920h] BYREF
  char displayed_r1[16]; // [sp+948h] [bp+930h] BYREF
  char displayed_rolling[16]; // [sp+958h] [bp+940h] BYREF
  char displayed_hashes[16]; // [sp+968h] [bp+950h] BYREF
  sysinfo sInfo; // [sp+978h] [bp+960h] BYREF
  uint64_t d64; // [sp+9B8h] [bp+9A0h]
  double device_tdiff_0; // [sp+9C0h] [bp+9A8h] BYREF
  cgpu_info *cgpu_0; // [sp+9C8h] [bp+9B0h]
  thr_info *thr_0; // [sp+9CCh] [bp+9B4h]
  double thr_mhs; // [sp+9D0h] [bp+9B8h]
  double device_tdiff; // [sp+9D8h] [bp+9C0h] BYREF
  cgpu_info *cgpu; // [sp+9E0h] [bp+9C8h]
  thr_info *thr; // [sp+9E4h] [bp+9CCh]
  int diff_t; // [sp+9E8h] [bp+9D0h]
  time_t now_t; // [sp+9ECh] [bp+9D4h]
  double tv_tdiff; // [sp+9F0h] [bp+9D8h] BYREF
  int i; // [sp+9F8h] [bp+9E0h]
  int local_mhashes_done_count; // [sp+9FCh] [bp+9E4h]
  uint64_t local_mhashes_done_avg; // [sp+A00h] [bp+9E8h]
  uint64_t local_mhashes_done; // [sp+A08h] [bp+9F0h] BYREF
  bool showlog; // [sp+A17h] [bp+9FFh]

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
    mutex_lock_0(&hash_lock, "cgminer.c", "hashmeter", 6993);
    for ( thr_idb = 0; thr_idb < mining_threads; ++thr_idb )
    {
      thr_0 = get_thread(thr_idb);
      cgpu_0 = thr_0->cgpu;
      tdiff(&total_tv_end, &cgpu_0->last_message_tv);
      device_tdiff_0 = v2;
      copy_time(&cgpu_0->last_message_tv, &total_tv_end);
      LODWORD(v8) = &cgpu_0->rolling;
      HIDWORD(v8) = &opt_log_interval;
      decay_time(&cgpu_0->rolling, v8, fsecs, interval);
      HIDWORD(v9) = &cgpu_0->rolling1;
      LODWORD(v9) = &device_tdiff_0;
      decay_time(&cgpu_0->rolling1, v9, fsecsd, intervald);
      HIDWORD(v10) = &device_tdiff_0;
      decay_time(&cgpu_0->rolling5, v10, fsecse, intervale);
      HIDWORD(v11) = &cgpu_0->rolling15;
      v2 = 0.0;
      decay_time(&cgpu_0->rolling15, v11, fsecsf, intervalf);
    }

    mutex_unlock_0(&hash_lock, "cgminer.c", "hashmeter", 7008);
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
    mutex_lock_0(&hash_lock, "cgminer.c", "hashmeter", 6964);
    cgpu->total_mhashes = cgpu->total_mhashes + (double)hashes_done;
    HIDWORD(v6) = &opt_log_interval;
    decay_time(&cgpu->rolling, v6, fsecs, interval);
    v7 = (double)hashes_done;
    LODWORD(v7) = &device_tdiff;
    decay_time(&cgpu->rolling1, v7, fsecsa, intervala);
    decay_time(
      &cgpu->rolling5,
      COERCE_DOUBLE(__PAIR64__(&device_tdiff, COERCE_UNSIGNED_INT64((double)hashes_done))),
      fsecsb,
      intervalb);
    decay_time(&cgpu->rolling15, (double)hashes_done, fsecsc, intervalc);
    mutex_unlock_0(&hash_lock, "cgminer.c", "hashmeter", 6971);
    if ( want_per_device_stats && showlog )
    {
      get_statline(logline, 256u, cgpu);
      if ( !curses_active )
      {
        printf("%s          \r", logline);
        fflush((FILE *)stdout);
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "%s", logline);
        applog(6, tmp42, 0);
      }
    }
  }

  mutex_lock_0(&hash_lock, "cgminer.c", "hashmeter", 7011);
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
      local_mhashes_done = hashes_done;
    }
    else
    {
      local_mhashes_done = local_mhashes_done_avg / local_mhashes_done_count;
    }

    LODWORD(v12) = &local_mhashes_done;
    HIDWORD(v12) = &opt_log_interval;
    decay_time(&total_rolling, v12, fsecs, interval);
    decay_time(
      &rolling1,
      COERCE_DOUBLE(__PAIR64__(&tv_tdiff, COERCE_UNSIGNED_INT64((double)hashes_done))),
      fsecsg,
      intervalg);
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
      snprintf(
        tmp42,
        2048u,
        "cgminer time error total_secs = %d last_total_secs = %d",
        HIDWORD(last_total_secs),
        LODWORD(total_secs));
      applog(3, tmp42, 0);
    }

    mutex_unlock_0(&hash_lock, "cgminer.c", "hashmeter", 7059);
    zero_stats();
    mutex_lock_0(&hash_lock, "cgminer.c", "hashmeter", 7061);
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

  mutex_unlock_0(&hash_lock, "cgminer.c", "hashmeter", 7102);
  if ( showlog )
  {
    if ( !curses_active )
    {
      printf("%s          \r", statusline);
      fflush((FILE *)stdout);
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "%s", statusline);
      applog(6, tmp42, 0);
    }
  }
}
