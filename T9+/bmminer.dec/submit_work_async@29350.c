void __fastcall submit_work_async(work *work)
{
  pool *pool; // r6
  cgpu_info *cgpu; // r7
  const char *v3; // r2
  int v4; // r3
  double work_difficulty; // d7
  double v6; // d5
  double diff_accepted; // d4
  int64_t v8; // r8
  __int64 v9; // r4
  double v10; // d6
  double v11; // d4
  const char *v12; // r2
  int v13; // r3
  work *v14; // r3
  thread_q *stratum_q; // r0
  const char *v16; // r2
  int v17; // r3
  double v18; // d7
  unsigned int v19; // r3
  double v20; // d6
  double v21; // d7
  unsigned int v22; // kr00_4
  const char *v23; // r2
  int v24; // r3
  work *worka[2]; // [sp+Ch] [bp-810h] BYREF
  pthread_t submit_thread; // [sp+14h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  worka[0] = work;
  pool = work->pool;
  cgtime(&work->tv_work_found);
  if ( opt_benchmark )
  {
    cgpu = get_thread(worka[0]->thr_id)->cgpu;
    if ( pthread_mutex_lock(&stats_lock) )
    {
      mutex_lock_2((pthread_mutex_t *)(&_func___14773.__align + 7), (const char *)8568, v3, v4);
    }

    work_difficulty = worka[0]->work_difficulty;
    v6 = cgpu->diff_accepted + work_difficulty;
    diff_accepted = pool->diff_accepted;
    v8 = total_accepted;
    v9 = pool->accepted + 1;
    ++cgpu->accepted;
    v10 = diff_accepted + work_difficulty;
    v11 = total_diff_accepted;
    pool->accepted = v9;
    cgpu->diff_accepted = v6;
    pool->diff_accepted = v10;
    total_accepted = v8 + 1;
    total_diff_accepted = work_difficulty + v11;
    if ( pthread_mutex_unlock(&stats_lock) )
    {
      mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14773.__align + 7), (const char *)8575, v12, v13);
    }

    selective_yield();
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(
        tmp42,
        2048u,
        "Accepted %s %d benchmark share nonce %08x",
        cgpu->drv->name,
        cgpu->device_id,
        *(_DWORD *)&worka[0]->data[76]);
      applog(5, tmp42, 0);
    }

    return;
  }

  if ( !stale_work(worka[0], 1) )
  {
    v14 = worka[0];
    if ( worka[0]->stratum )
    {
LABEL_x446:
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "Pushing pool %d work to stratum queue", pool->pool_no);
        applog(7, tmp42, 0);
      }

      stratum_q = pool->stratum_q;
      if ( !stratum_q || !tq_push(stratum_q, worka[0]) )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "Discarding work from removed pool");
          applog(7, tmp42, 0);
        }

        free_work(worka, "cgminer.c", &_func___14773.__size[28], 8617);
      }

      return;
    }

    goto LABEL_x508;
  }

  if ( opt_submit_stale )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Pool %d stale share detected, submitting as user requested", pool->pool_no);

LABEL_x4EE:
      applog(5, tmp42, 0);
      goto LABEL_x4F8;
    }

    goto LABEL_x4F8;
  }

  if ( pool->submit_old )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Pool %d stale share detected, submitting as pool requested", pool->pool_no);
      goto LABEL_x4EE;
    }

LABEL_x4F8:
    v14 = worka[0];
    worka[0]->stale = 1;
    if ( v14->stratum )
    {
      goto LABEL_x446;
    }

LABEL_x508:
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Pushing submit work to work thread");
      applog(7, tmp42, 0);
      v14 = worka[0];
    }

    if ( pthread_create(&submit_thread, nullptr, submit_work_thread, v14) )
    {
      strcpy(tmp42, "Failed to create submit_work_thread");
      applog(3, tmp42, 1);
      quit(1);
    }

    return;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "Pool %d stale share detected, discarding", pool->pool_no);
    applog(5, tmp42, 0);
  }

  sharelog("discard", worka[0]);
  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___14773.__align + 7), (const char *)8596, v16, v17);
  }

  v18 = worka[0]->work_difficulty;
  v19 = HIDWORD(total_stale);
  v20 = pool->diff_stale + v18;
  v21 = v18 + total_diff_stale;
  v22 = total_stale;
  ++pool->stale_shares;
  pool->diff_stale = v20;
  total_diff_stale = v21;
  total_stale = __PAIR64__(v19, v22) + 1;
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14773.__align + 7), (const char *)8603, v23, v24);
  }

  selective_yield();
  free_work(worka, "cgminer.c", &_func___14773.__size[28], 8605);
}
