void __cdecl submit_work_async(work *work)
{
  work *worka[2]; // [sp+Ch] [bp+4h] BYREF
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  pthread_t submit_thread; // [sp+814h] [bp+80Ch] BYREF
  cgpu_info *cgpu; // [sp+818h] [bp+810h]
  pool *pool; // [sp+81Ch] [bp+814h]

  worka[0] = work;
  pool = work->pool;
  cgtime(&work->tv_work_found);
  if ( opt_benchmark )
  {
    cgpu = get_thr_cgpu(worka[0]->thr_id);
    mutex_lock_1(&stats_lock, "cgminer.c", "submit_work_async", 8653);
    ++cgpu->accepted;
    ++total_accepted;
    ++pool->accepted;
    cgpu->diff_accepted = cgpu->diff_accepted + worka[0]->work_difficulty;
    total_diff_accepted = worka[0]->work_difficulty + total_diff_accepted;
    pool->diff_accepted = pool->diff_accepted + worka[0]->work_difficulty;
    mutex_unlock_1(&stats_lock, "cgminer.c", "submit_work_async", 8660);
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
    goto LABEL_x58040;
  }

  if ( opt_submit_stale )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Pool %d stale share detected, submitting as user requested", pool->pool_no);
      applog(5, tmp42, 0);
    }

LABEL_x58036:
    worka[0]->stale = 1;

LABEL_x58040:
    if ( worka[0]->stratum )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "Pushing pool %d work to stratum queue", pool->pool_no);
        applog(7, tmp42, 0);
      }

      if ( !pool->stratum_q || !tq_push(pool->stratum_q, worka[0]) )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          strcpy(tmp42, "Discarding work from removed pool");
          applog(4, tmp42, 0);
        }

        if ( !pool->stratum_q && (use_syslog || opt_log_output || opt_log_level > 4) )
        {
          snprintf(tmp42, 2048u, "Pushing pool %d work to stratum queue", pool->pool_no);
          applog(5, tmp42, 0);
        }

        free_work(worka, "cgminer.c", "submit_work_async", 8704);
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "Pushing submit work to work thread");
        applog(5, tmp42, 0);
      }

      if ( pthread_create(&submit_thread, nullptr, (void *(*)(void *))submit_work_thread, worka[0]) )
      {
        strcpy(tmp42, "Failed to create submit_work_thread");
        applog(3, tmp42, 1);
        quit(1);
      }
    }

    return;
  }

  if ( pool->submit_old )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Pool %d stale share detected, submitting as pool requested", pool->pool_no);
      applog(5, tmp42, 0);
    }

    goto LABEL_x58036;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "Pool %d stale share detected, discarding", pool->pool_no);
    applog(5, tmp42, 0);
  }

  sharelog("discard", worka[0]);
  mutex_lock_1(&stats_lock, "cgminer.c", "submit_work_async", 8681);
  ++total_stale;
  ++pool->stale_shares;
  total_diff_stale = worka[0]->work_difficulty + total_diff_stale;
  pool->diff_stale = pool->diff_stale + worka[0]->work_difficulty;
  mutex_unlock_1(&stats_lock, "cgminer.c", "submit_work_async", 8688);
  free_work(worka, "cgminer.c", "submit_work_async", 8690);
}
