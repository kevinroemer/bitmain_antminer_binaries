void __fastcall hashmeter(int thr_id, int a2, uint64_t hashes_done)
{
  double v3; // d0
  int v5; // r4
  char *v6; // r0
  __time_t tv_sec; // r10
  thr_info *thread; // r0
  cgpu_info *cgpu; // r5
  uint64_t v10; // kr00_8
  double v11; // r2
  double v12; // r0
  double v13; // r0
  double v14; // r2
  double v15; // r0
  double v16; // r2
  double v17; // r0
  double v18; // r2
  const char *v19; // r2
  int v20; // r3
  const char *v21; // r2
  int v22; // r3
  int v23; // r3
  int v24; // r5
  unsigned __int64 v25; // r8
  double v26; // r2
  int *v27; // r11
  double v28; // d8
  unsigned __int64 v29; // r0
  double v30; // r0
  double v31; // r0
  double v32; // r2
  double v33; // r0
  double v34; // r2
  double v35; // r0
  double v36; // r2
  double v37; // d6
  int v38; // r3
  double v39; // d9
  double v40; // d6
  double v41; // d7
  double v42; // d4
  double v43; // d7
  int v44; // r3
  const char *v45; // r2
  int v46; // r3
  const char *v47; // r2
  int v48; // r3
  const char *v49; // r2
  int v50; // r3
  const char *v52; // r2
  int v53; // r3
  int v54; // r7
  int v55; // r0
  cgpu_info *v56; // r5
  double v57; // r0
  double v58; // r2
  double v59; // r0
  double v60; // r2
  double v61; // r0
  double v62; // r2
  double v63; // r0
  double v64; // r2
  const char *v65; // r2
  int v66; // r3
  double sigdigits; // [sp+0h] [bp-8BCh]
  double sigdigitsa; // [sp+0h] [bp-8BCh]
  double sigdigitsb; // [sp+0h] [bp-8BCh]
  double sigdigitsc; // [sp+0h] [bp-8BCh]
  double sigdigitsd; // [sp+0h] [bp-8BCh]
  double sigdigitse; // [sp+0h] [bp-8BCh]
  double sigdigitsf; // [sp+0h] [bp-8BCh]
  double sigdigitsg; // [sp+0h] [bp-8BCh]
  double sigdigitsh; // [sp+0h] [bp-8BCh]
  double sigdigitsi; // [sp+0h] [bp-8BCh]
  double v77; // [sp+8h] [bp-8B4h]
  double v78; // [sp+8h] [bp-8B4h]
  double v79; // [sp+8h] [bp-8B4h]
  double v80; // [sp+8h] [bp-8B4h]
  double v81; // [sp+8h] [bp-8B4h]
  double v82; // [sp+8h] [bp-8B4h]
  double v83; // [sp+8h] [bp-8B4h]
  double v84; // [sp+8h] [bp-8B4h]
  double v85; // [sp+8h] [bp-8B4h]
  double v86; // [sp+8h] [bp-8B4h]
  int v87; // [sp+24h] [bp-898h]
  char displayed_hashes[16]; // [sp+38h] [bp-884h] BYREF
  char displayed_rolling[16]; // [sp+48h] [bp-874h] BYREF
  char displayed_r1[16]; // [sp+58h] [bp-864h] BYREF
  char displayed_r5[16]; // [sp+68h] [bp-854h] BYREF
  sysinfo sInfo; // [sp+78h] [bp-844h] BYREF
  char displayed_r15[2052]; // [sp+B8h] [bp-804h] BYREF

  if ( sysinfo_0(&sInfo) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v5 = *_errno_location();
      v6 = strerror(v5);
      snprintf(displayed_r15, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v5, v6);
      applog(6, displayed_r15, 0);
    }

    total_tv_end_sys = time(nullptr);
  }
  else
  {
    total_tv_end_sys = sInfo.uptime;
  }

  cgtime(&total_tv_end);
  tdiff(&total_tv_end, &tv_hashmeter);
  tv_sec = total_tv_end.tv_sec;
  if ( total_tv_end.tv_sec - hashdisplay_t < opt_log_interval )
  {
    if ( thr_id < 0 )
    {
      return;
    }

    copy_time(&tv_hashmeter, &total_tv_end);
    v87 = 0;
    goto LABEL_x2FA6;
  }

  hashdisplay_t = total_tv_end.tv_sec;
  copy_time(&tv_hashmeter, &total_tv_end);
  if ( thr_id >= 0 )
  {
    v87 = 1;

LABEL_x2FA6:
    thread = get_thread(thr_id);
    cgpu = thread->cgpu;
    copy_time(&thread->last, &total_tv_end);
    cgpu->device_last_well = tv_sec;
    tdiff(&total_tv_end, &cgpu->last_message_tv);
    copy_time(&cgpu->last_message_tv, &total_tv_end);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        displayed_r15,
        2048u,
        "[thread %d: %llu hashes, %.1f mhash/sec]",
        thr_id,
        hashes_done,
        (double)hashes_done / v3 / 1000000.0);
      applog(7, displayed_r15, 0);
    }

    v10 = hashes_done / (unsigned int)&::cgpu.results[29][3663];
    hashes_done = v10;
    if ( pthread_mutex_lock(&hash_lock) )
    {
      mutex_lock_2(
        (pthread_mutex_t *)(&_func___14098.__align + 3),
        (const char *)6957,
        (const char *)LODWORD(v11),
        SHIDWORD(v11));
    }

    LODWORD(v12) = &cgpu->rolling;
    HIDWORD(v12) = opt_log_interval;
    cgpu->total_mhashes = cgpu->total_mhashes + (double)v10;
    decay_time(v12, v11, sigdigits, v77);
    LODWORD(v13) = &cgpu->rolling1;
    decay_time(v13, v14, sigdigitsa, v78);
    LODWORD(v15) = &cgpu->rolling5;
    decay_time(v15, v16, sigdigitsb, v79);
    LODWORD(v17) = &cgpu->rolling15;
    decay_time(v17, v18, sigdigitsc, v80);
    if ( pthread_mutex_unlock(&hash_lock) )
    {
      mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14098.__align + 3), (const char *)6964, v19, v20);
    }

    selective_yield();
    if ( want_per_device_stats )
    {
      if ( v87 )
      {
        get_statline(displayed_r15, 256u, cgpu);
        printf("%s          \r", displayed_r15);
        fflush((FILE *)stdout);
      }
    }

    goto LABEL_x3094;
  }

  if ( pthread_mutex_lock(&hash_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___14098.__align + 3), (const char *)6986, v52, v53);
  }

  if ( mining_threads > 0 )
  {
    v54 = 0;
    do
    {
      v55 = v54++;
      v56 = get_thread(v55)->cgpu;
      tdiff(&total_tv_end, &v56->last_message_tv);
      copy_time(&v56->last_message_tv, &total_tv_end);
      HIDWORD(v57) = opt_log_interval;
      LODWORD(v57) = &v56->rolling;
      decay_time(v57, v58, sigdigits, v77);
      LODWORD(v59) = &v56->rolling1;
      decay_time(v59, v60, sigdigitsg, v84);
      LODWORD(v61) = &v56->rolling5;
      decay_time(v61, v62, sigdigitsh, v85);
      LODWORD(v63) = &v56->rolling15;
      decay_time(v63, v64, sigdigitsi, v86);
    }
    while ( mining_threads > v54 );
  }

  if ( pthread_mutex_unlock(&hash_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14098.__align + 3), (const char *)7001, v65, v66);
  }

  v87 = 1;
  selective_yield();

LABEL_x3094:
  if ( pthread_mutex_lock(&hash_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___14098.__align + 3), (const char *)7004, v21, v22);
  }

  total_mhashes_done = (double)hashes_done + total_mhashes_done;
  if ( v87 )
  {
    v23 = g_local_mhashes_index + 1;
    v24 = 0;
    if ( g_local_mhashes_index + 1 > 11 )
    {
      v23 = 0;
    }

    v25 = 0;
    g_local_mhashes_index = v23;
    HIDWORD(v26) = g_local_mhashes_dones;
    v27 = (int *)g_local_mhashes_dones;
    do
    {
      v28 = *(double *)v27;
      v27 += 2;
      if ( v28 >= 0.0 )
      {
        ++v24;
        v25 = (unsigned __int64)(v28 + (double)v25);
      }
    }
    while ( v27 != &g_local_mhashes_index );

    if ( v24 )
    {
      *(_QWORD *)&v26 = v25 % v24;
      v29 = v25 / v24;
    }
    else
    {
      v29 = hashes_done;
    }

    LODWORD(v26) = opt_log_interval;
    v30 = (double)v29;
    LODWORD(v30) = &total_rolling;
    decay_time(v30, v26, sigdigits, v77);
    LODWORD(v31) = &rolling1;
    decay_time(v31, v32, sigdigitsd, v81);
    LODWORD(v33) = &rolling5;
    decay_time(v33, v34, sigdigitse, v82);
    LODWORD(v35) = &rolling15;
    decay_time(v35, v36, sigdigitsf, v83);
    global_hashrate = (unsigned __int64)(total_rolling * 1000000.0);
    v37 = 0.0;
    v38 = g_local_mhashes_index;
    g_local_mhashes_dones[g_local_mhashes_index] = 0.0;
  }
  else
  {
    v38 = g_local_mhashes_index;
    v37 = g_local_mhashes_dones[g_local_mhashes_index];
  }

  v39 = (double)hashes_done + v37;
  v40 = last_total_secs;
  v41 = (double)total_tv_start_sys;
  v42 = (double)total_tv_end_sys;
  g_local_mhashes_dones[v38] = v39;
  v43 = v42 - v41;
  total_secs = v43;
  if ( v43 - v40 > 86400.0 )
  {
    v44 = use_syslog;
    if ( use_syslog || (v44 = opt_log_output) != 0 || (v44 = opt_log_level, opt_log_level > 2) )
    {
      snprintf(displayed_r15, 2048u, "cgminer time error total_secs = %d last_total_secs = %d", v44, LODWORD(v43));
      applog(3, displayed_r15, 0);
    }

    if ( pthread_mutex_unlock(&hash_lock) )
    {
      mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14098.__align + 3), (const char *)7052, v45, v46);
    }

    selective_yield();
    zero_stats();
    if ( pthread_mutex_lock(&hash_lock) )
    {
      mutex_lock_2((pthread_mutex_t *)(&_func___14098.__align + 3), (const char *)7054, v47, v48);
    }

    if ( !v87 )
    {
      goto LABEL_x32EE;
    }

    goto LABEL_x34C4;
  }

  last_total_secs = v43;
  if ( v87 )
  {
LABEL_x34C4:
    suffix_string((unsigned __int64)(total_mhashes_done / total_secs * 1000000.0), displayed_hashes, 16u, 4);
    g_displayed_rolling = (double)((int)total_rolling / 10) / 100.0;
    suffix_string((unsigned __int64)(total_rolling * 1000000.0), displayed_rolling, 16u, 4);
    suffix_string((unsigned __int64)(rolling1 * 1000000.0), displayed_r1, 16u, 4);
    suffix_string((unsigned __int64)(rolling5 * 1000000.0), displayed_r5, 16u, 4);
    suffix_string((unsigned __int64)(rolling15 * 1000000.0), displayed_r15, 16u, 4);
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

LABEL_x32EE:
  if ( pthread_mutex_unlock(&hash_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14098.__align + 3), (const char *)7095, v49, v50);
  }

  selective_yield();
  if ( v87 )
  {
    printf("%s          \r", statusline);
    fflush((FILE *)stdout);
  }
}
