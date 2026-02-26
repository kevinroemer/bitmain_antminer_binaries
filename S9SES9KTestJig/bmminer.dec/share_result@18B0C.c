void __cdecl share_result(
        json_t *val,
        json_t *res,
        json_t *err,
        const work *work,
        char *hashshow,
        bool resubmit,
        char *worktime)
{
  const char *v7; // r3
  const char *v8; // r3
  const char *v9; // r3
  char reason[32]; // [sp+28h] [bp+10h] BYREF
  char disposition[36]; // [sp+48h] [bp+30h] BYREF
  char tmp42[2048]; // [sp+6Ch] [bp+54h] BYREF
  char where[20]; // [sp+86Ch] [bp+854h] BYREF
  double utility; // [sp+880h] [bp+868h]
  const char *s; // [sp+88Ch] [bp+874h]
  char *reason_str; // [sp+890h] [bp+878h]
  json_t *reason_val; // [sp+894h] [bp+87Ch]
  const char *reasontmp; // [sp+898h] [bp+880h]
  cgpu_info *cgpu; // [sp+89Ch] [bp+884h]
  pool *pool; // [sp+8A0h] [bp+888h]
  size_t reasonLen; // [sp+8A4h] [bp+88Ch]

  pool = work->pool;
  cgpu = get_thr_cgpu(work->thr_id);
  if ( res && res->type == JSON_TRUE || work->gbt && res && res->type == JSON_NULL )
  {
    mutex_lock_0(&stats_lock, "cgminer.c", "share_result", 3451);
    ++cgpu->accepted;
    ++total_accepted;
    ++pool->accepted;
    cgpu->diff_accepted = cgpu->diff_accepted + work->work_difficulty;
    total_diff_accepted = work->work_difficulty + total_diff_accepted;
    pool->diff_accepted = pool->diff_accepted + work->work_difficulty;
    mutex_unlock_0(&stats_lock, "cgminer.c", "share_result", 3461);
    pool->seq_rejects = 0;
    cgpu->last_share_pool = pool->pool_no;
    cgpu->last_share_pool_time = time(nullptr);
    cgpu->last_share_diff = work->work_difficulty;
    pool->last_share_time = cgpu->last_share_pool_time;
    pool->last_share_diff = work->work_difficulty;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "PROOF OF WORK RESULT: true (yay!!!)");
      applog(7, tmp42, 0);
    }

    if ( !opt_quiet && !opt_realquiet )
    {
      if ( total_pools <= 1 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          if ( resubmit )
          {
            v8 = "(resubmit)";
          }
          else
          {
            v8 = &byte_71100;
          }

          snprintf(tmp42, 2048u, "Accepted %s %s %d %s%s", hashshow, cgpu->drv->name, cgpu->device_id, v8, worktime);
          applog(5, tmp42, 0);
        }
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        if ( resubmit )
        {
          v7 = "(resubmit)";
        }
        else
        {
          v7 = &byte_71100;
        }

        snprintf(
          tmp42,
          2048u,
          "Accepted %s %s %d pool %d %s%s",
          hashshow,
          cgpu->drv->name,
          cgpu->device_id,
          work->pool->pool_no,
          v7,
          worktime);
        applog(5, tmp42, 0);
      }
    }

    sharelog("accept", work);
    if ( opt_shares )
    {
      if ( (double)opt_shares <= total_diff_accepted )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(tmp42, 2048u, "Successfully mined %d accepted shares as requested and exiting.", opt_shares);
          applog(4, tmp42, 0);
        }

        kill_work();
      }
    }

    if ( pool->enabled == pool_enable::POOL_REJECTING )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "Rejecting pool %d now accepting shares, re-enabling!", pool->pool_no);
        applog(4, tmp42, 0);
      }

      enable_pool(pool);
      switch_pools(nullptr);
    }

    if ( work->block )
    {
      restart_threads();
    }
  }
  else
  {
    mutex_lock_0(&stats_lock, "cgminer.c", "share_result", 3514);
    ++cgpu->rejected;
    ++total_rejected;
    ++pool->rejected;
    cgpu->diff_rejected = cgpu->diff_rejected + work->work_difficulty;
    total_diff_rejected = work->work_difficulty + total_diff_rejected;
    pool->diff_rejected = pool->diff_rejected + work->work_difficulty;
    ++pool->seq_rejects;
    mutex_unlock_0(&stats_lock, "cgminer.c", "share_result", 3522);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "PROOF OF WORK RESULT: false (booooo)");
      applog(7, tmp42, 0);
    }

    if ( !opt_quiet && !opt_realquiet )
    {
      strcpy(disposition, "reject");
      memset(&disposition[7], 0, 29u);
      reason[0] = 0;
      if ( total_pools <= 1 )
      {
        where[0] = 0;
      }
      else
      {
        snprintf(where, 20u, "pool %d", work->pool->pool_no);
      }

      if ( !work->gbt )
      {
        res = json_object_get(val, "reject-reason");
      }

      if ( res )
      {
        reasontmp = json_string_value(res);
        reasonLen = strlen(reasontmp);
        if ( reasonLen > 28 )
        {
          reasonLen = 28;
        }

        qmemcpy(reason, " (", 2);
        cg_memcpy(&reason[2], reasontmp, reasonLen, "cgminer.c", "share_result", 3562);
        reason[reasonLen + 2] = 41;
        reason[reasonLen + 3] = 0;
        cg_memcpy(&disposition[7], reasontmp, reasonLen, "cgminer.c", "share_result", 3567);
        disposition[6] = 58;
        disposition[reasonLen + 7] = 0;
      }

      else if ( work->stratum )
      {
        if ( err )
        {
          if ( err->type == JSON_ARRAY )
          {
            reason_val = json_array_get(err, 1u);
            if ( reason_val )
            {
              if ( reason_val->type == JSON_STRING )
              {
                reason_str = (char *)json_string_value(reason_val);
                snprintf(reason, 31u, " (%s)", reason_str);
              }
            }
          }

          else if ( err->type == JSON_STRING )
          {
            s = json_string_value(err);
            snprintf(reason, 31u, " (%s)", s);
          }
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        if ( resubmit )
        {
          v9 = "(resubmit)";
        }
        else
        {
          v9 = &byte_71100;
        }

        snprintf(
          tmp42,
          2048u,
          "Rejected %s %s %d %s%s %s%s",
          hashshow,
          cgpu->drv->name,
          cgpu->device_id,
          where,
          reason,
          v9,
          worktime);
        applog(5, tmp42, 0);
      }

      sharelog(disposition, work);
    }

    if ( pool->seq_rejects > 10 && !work->stale && opt_disable_pool && enabled_pools > 1 )
    {
      utility = (double)total_accepted / total_secs * 60.0;
      if ( (double)pool->seq_rejects > utility * 3.0 && enabled_pools > 1 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(tmp42, 2048u, "Pool %d rejected %d sequential shares, disabling!", pool->pool_no, pool->seq_rejects);
          applog(4, tmp42, 0);
        }

        reject_pool(pool);
        if ( current_pool() == pool )
        {
          switch_pools(nullptr);
        }

        pool->seq_rejects = 0;
      }
    }
  }
}
