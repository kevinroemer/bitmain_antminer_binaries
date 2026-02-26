bool __cdecl stale_work(work *work, bool share)
{
  char tmp42[2048]; // [sp+8h] [bp+8h] BYREF
  timeval now; // [sp+808h] [bp+808h] BYREF
  int getwork_delay; // [sp+810h] [bp+810h]
  pool *pool; // [sp+814h] [bp+814h]
  bool same_job; // [sp+81Bh] [bp+81Bh]
  time_t work_expiry; // [sp+81Ch] [bp+81Ch]

  if ( opt_benchmark || opt_benchfile )
  {
    return 0;
  }

  if ( work->work_block != work_block )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Work stale due to block mismatch");
      applog(7, tmp42, 0);
    }

    return 1;
  }

  if ( work->rolltime <= opt_scantime )
  {
    work_expiry = opt_expiry;
  }
  else
  {
    work_expiry = work->rolltime;
  }

  pool = work->pool;
  if ( share || !pool->has_stratum )
  {
    goto LABEL_x31E;
  }

  if ( !pool->stratum_active || !pool->stratum_notify )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Work stale due to stratum inactive");
      applog(7, tmp42, 0);
    }

    return 1;
  }

  cg_rlock_0(&pool->data_lock, "cgminer.c", "stale_work", 4996);
  same_job = strcmp(work->job_id, pool->swork.job_id) == 0;
  cg_runlock_0(&pool->data_lock, "cgminer.c", "stale_work", 5003);
  if ( !same_job )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Work stale due to stratum job_id mismatch");
      applog(7, tmp42, 0);
    }

    return 1;
  }
  else
  {
LABEL_x31E:
    getwork_delay = (int)(pool->cgminer_pool_stats.getwork_wait_rolling * 5.0 + 1.0);
    work_expiry -= getwork_delay;
    if ( work_expiry <= 4 )
    {
      work_expiry = 5;
    }

    cgtime(&now);
    if ( now.tv_sec - work->tv_staged.tv_sec < work_expiry )
    {
      if ( !opt_fail_only
        || share
        || current_pool() == pool
        || work->mandatory
        || pool_strategy_0 == pool_strategy::POOL_LOADBALANCE
        || pool_strategy_0 == pool_strategy::POOL_BALANCE )
      {
        return 0;
      }
      else
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "Work stale due to fail only pool mismatch");
          applog(7, tmp42, 0);
        }

        return 1;
      }
    }
    else
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Work stale due to expiry");
        applog(7, tmp42, 0);
      }

      return 1;
    }
  }
}
