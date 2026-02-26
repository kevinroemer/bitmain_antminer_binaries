int __fastcall hashmeter(int a1, unsigned __int64 a2)
{
  double v3; // d0
  int v5; // r1
  int v6; // r4
  char *v7; // r0
  int result; // r0
  int v9; // r6
  double v10; // d9
  int v11; // r11
  int thread; // r0
  int v13; // r4
  double v14; // r0
  double v15; // d10
  double v16; // r0
  double v17; // r0
  double v18; // r0
  int v19; // r3
  double v20; // d6
  double v21; // d10
  double v22; // d6
  double v23; // d7
  double v24; // d5
  double v25; // d7
  int v26; // r3
  int v27; // r6
  int v28; // r4
  double v29; // r0
  double v30; // r0
  double v31; // r0
  double v32; // r0
  int v33; // r6
  double v34; // r0
  int v35; // r3
  int *v36; // r11
  double v37; // d8
  double v38; // r0
  double v39; // r0
  double v40; // r0
  int v41; // r3
  int v42; // r4
  int *v43; // r0
  int v44; // r3
  int v45; // r4
  char v47[16]; // [sp+28h] [bp-884h] BYREF
  char v48[16]; // [sp+38h] [bp-874h] BYREF
  char v49[16]; // [sp+48h] [bp-864h] BYREF
  char v50[16]; // [sp+58h] [bp-854h] BYREF
  struct sysinfo info; // [sp+68h] [bp-844h] BYREF
  char s[2052]; // [sp+A8h] [bp-804h] BYREF

  if ( sysinfo(&info) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v6 = *_errno_location();
      v7 = strerror(v6);
      snprintf(s, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v6, v7);
      applog(6, s, 0);
    }

    total_tv_end_sys = time(nullptr);
  }
  else
  {
    total_tv_end_sys = info.uptime;
  }

  cgtime(&total_tv_end, v5);
  result = tdiff(&total_tv_end, &tv_hashmeter);
  v9 = total_tv_end;
  v10 = v3;
  if ( total_tv_end - hashdisplay_t >= opt_log_interval )
  {
    hashdisplay_t = total_tv_end;
    copy_time(&tv_hashmeter, &total_tv_end);
    if ( a1 < 0 )
    {
      if ( pthread_mutex_lock(&hash_lock) )
      {
        v41 = *_errno_location();
        v42 = 7009;
        goto LABEL_x5428;
      }

      if ( mining_threads > 0 )
      {
        v27 = 0;
        do
        {
          v28 = *(_DWORD *)(get_thread(v27) + 36);
          tdiff(&total_tv_end, v28 + 140);
          copy_time(v28 + 140, &total_tv_end);
          if ( v3 > 0.0 )
          {
            LODWORD(v29) = v28 + 48;
            v30 = decay_time_part_37(v29);
            LODWORD(v30) = v28 + 56;
            v31 = decay_time_part_37(v30);
            LODWORD(v31) = v28 + 64;
            v32 = decay_time_part_37(v31);
            LODWORD(v32) = v28 + 72;
            v3 = 0.0;
            decay_time_part_37(v32);
          }

          ++v27;
        }
        while ( mining_threads > v27 );
      }

      if ( pthread_mutex_unlock(&hash_lock) )
      {
        v44 = *_errno_location();
        v45 = 7024;
        goto LABEL_x54AC;
      }

      selective_yield();
      if ( !pthread_mutex_lock(&hash_lock) )
      {
        v15 = (double)a2;
        total_mhashes_done = total_mhashes_done + (double)a2;
        goto LABEL_x50E8;
      }

LABEL_x5414:
      v41 = *_errno_location();
      v42 = 7027;
      goto LABEL_x5428;
    }

    v11 = 1;

LABEL_x4CB4:
    thread = get_thread(a1);
    v13 = *(_DWORD *)(thread + 36);
    copy_time(thread + 44, &total_tv_end);
    *(_DWORD *)(v13 + 240) = v9;
    tdiff(&total_tv_end, v13 + 140);
    copy_time(v13 + 140, &total_tv_end);
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "[thread %d: %llu hashes, %.1f mhash/sec]", a1, a2, (double)a2 / v3 / 1000000.0);
        applog(7, s, 0);
      }
    }

    a2 /= (unsigned int)&unk_F4240;
    if ( pthread_mutex_lock(&hash_lock) )
    {
      v41 = *_errno_location();
      v42 = 6980;
      goto LABEL_x5428;
    }

    v14 = (double)a2;
    v15 = (double)a2;
    *(double *)(v13 + 80) = *(double *)(v13 + 80) + (double)a2;
    if ( v3 > 0.0 )
    {
      LODWORD(v14) = v13 + 48;
      v16 = decay_time_part_37(v14);
      LODWORD(v16) = v13 + 56;
      v17 = decay_time_part_37(v16);
      LODWORD(v17) = v13 + 64;
      v18 = decay_time_part_37(v17);
      LODWORD(v18) = v13 + 72;
      decay_time_part_37(v18);
    }

    if ( pthread_mutex_unlock(&hash_lock) )
    {
      v44 = *_errno_location();
      v45 = 6987;
      goto LABEL_x54AC;
    }

    selective_yield();
    if ( ((unsigned __int8)v11 & (unsigned __int8)want_per_device_stats) != 0 )
    {
      get_statline(s, 256u, v13);
      printf("%s          \r", s);
      fflush((FILE *)stdout);
    }

    if ( !pthread_mutex_lock(&hash_lock) )
    {
      total_mhashes_done = total_mhashes_done + v15;
      if ( !v11 )
      {
        v19 = g_local_mhashes_index;
        v20 = g_local_mhashes_dones[g_local_mhashes_index];

LABEL_x4E7C:
        v21 = v15 + v20;
        v22 = (double)total_tv_end_sys;
        v23 = (double)total_tv_start_sys;
        v24 = last_total_secs;
        g_local_mhashes_dones[v19] = v21;
        v25 = v22 - v23;
        total_secs = v25;
        if ( v25 - v24 <= 86400.0 )
        {
          last_total_secs = v25;
          if ( !v11 )
          {
LABEL_x4F40:
            if ( !pthread_mutex_unlock(&hash_lock) )
            {
              return selective_yield();
            }

            goto LABEL_x5452;
          }

LABEL_x5258:
          suffix_string((unsigned __int64)(total_mhashes_done / total_secs * 1000000.0), v47, 16u, 4);
          g_displayed_rolling = (double)((int)total_rolling / 10) / 100.0;
          suffix_string((unsigned __int64)(total_rolling * 1000000.0), v48, 16u, 4);
          suffix_string((unsigned __int64)(rolling1 * 1000000.0), v49, 16u, 4);
          suffix_string((unsigned __int64)(rolling5 * 1000000.0), v50, 16u, 4);
          suffix_string((unsigned __int64)(rolling15 * 1000000.0), s, 16u, 4);
          snprintf(
            statusline,
            256u,
            "(%ds):%s (1m):%s (5m):%s (15m):%s (avg):%sh/s",
            opt_log_interval,
            v48,
            v49,
            v50,
            s,
            v47);
          if ( !pthread_mutex_unlock(&hash_lock) )
          {
            selective_yield();
            printf("%s          \r", statusline);
            return fflush((FILE *)stdout);
          }

LABEL_x5452:
          v43 = _errno_location();
          snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v43, "cgminer.c", "hashmeter", 7118);
          goto LABEL_x5442;
        }

        v26 = (unsigned __int8)use_syslog;
        if ( use_syslog
          || (v26 = (unsigned __int8)opt_log_output, opt_log_output)
          || (v26 = opt_log_level, opt_log_level > 2) )
        {
          snprintf(s, 2048u, "cgminer time error total_secs = %d last_total_secs = %d", v26, LODWORD(v25));
          applog(3, s, 0);
        }

        if ( !pthread_mutex_unlock(&hash_lock) )
        {
          selective_yield();
          zero_stats();
          if ( !pthread_mutex_lock(&hash_lock) )
          {
            if ( !v11 )
            {
              goto LABEL_x4F40;
            }

            goto LABEL_x5258;
          }

          v41 = *_errno_location();
          v42 = 7077;

LABEL_x5428:
          snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", v41, "cgminer.c", "hashmeter", v42);
          goto LABEL_x5442;
        }

        v44 = *_errno_location();
        v45 = 7075;

LABEL_x54AC:
        snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", v44, "cgminer.c", "hashmeter", v45);

LABEL_x5442:
        applog(3, s, 1);
        _quit(1, 1);
      }

LABEL_x50E8:
      v33 = 0;
      v34 = 0.0;
      v35 = g_local_mhashes_index + 1;
      if ( g_local_mhashes_index + 1 > 11 )
      {
        v35 = 0;
      }

      g_local_mhashes_index = v35;
      v36 = (int *)g_local_mhashes_dones;
      do
      {
        v37 = *(double *)v36;
        v36 += 2;
        if ( v37 >= 0.0 )
        {
          ++v33;
          *(_QWORD *)&v34 = (unsigned __int64)((double)*(unsigned __int64 *)&v34 + v37);
        }
      }
      while ( &g_local_mhashes_index != v36 );

      if ( v33 )
      {
        *(_QWORD *)&v34 /= (unsigned __int64)v33;
        a2 = *(_QWORD *)&v34;
      }

      if ( (double)opt_log_interval > 0.0 )
      {
        v38 = (double)a2;
        LODWORD(v38) = &total_rolling;
        v34 = decay_time_part_37(v38);
      }

      if ( v10 > 0.0 )
      {
        LODWORD(v34) = &rolling1;
        v39 = decay_time_part_37(v34);
        LODWORD(v39) = &rolling5;
        v40 = decay_time_part_37(v39);
        LODWORD(v40) = &rolling15;
        decay_time_part_37(v40);
      }

      v11 = 1;
      *(_QWORD *)&global_hashrate = (unsigned __int64)(total_rolling * 1000000.0);
      v19 = g_local_mhashes_index;
      v20 = 0.0;
      g_local_mhashes_dones[g_local_mhashes_index] = 0.0;
      goto LABEL_x4E7C;
    }

    goto LABEL_x5414;
  }

  if ( a1 >= 0 )
  {
    copy_time(&tv_hashmeter, &total_tv_end);
    v11 = 0;
    goto LABEL_x4CB4;
  }

  return result;
}
