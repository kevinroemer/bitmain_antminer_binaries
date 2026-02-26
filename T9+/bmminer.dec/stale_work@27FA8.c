bool __fastcall stale_work(work *work, bool share)
{
  _BOOL4 v3; // r6
  int rolltime; // r7
  pool *pool; // r8
  int v7; // r7
  const char *v8; // r5
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int *v13; // r5
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  int v19; // r2
  const char *v20; // r2
  int v21; // r3
  const char *v22; // r2
  int v23; // r3
  const char *v24; // r2
  int v25; // r3
  int v26; // r10
  const char *v27; // r2
  int v28; // r3
  timeval v29; // [sp+0h] [bp-808h] BYREF
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v3 = share;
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
      return 1;
    }

    return 1;
  }

  rolltime = work->rolltime;
  pool = work->pool;
  if ( rolltime <= opt_scantime )
  {
    rolltime = opt_expiry;
  }

  if ( !share && pool->has_stratum )
  {
    if ( !pool->stratum_active || !pool->stratum_notify )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Work stale due to stratum inactive");
        applog(7, tmp42, 0);
        return 1;
      }

      return 1;
    }

    if ( pthread_mutex_lock(&pool->data_lock.mutex) )
    {
      mutex_lock_2((pthread_mutex_t *)(&_func___14326.__align + 4), (const char *)4989, v20, v21);
    }

    if ( pthread_rwlock_rdlock(&pool->data_lock.rwlock) )
    {
      rd_lock_0((pthread_rwlock_t *)(&_func___14326.__align + 4), (const char *)4989, v22, v23);
    }

    if ( pthread_mutex_unlock(&pool->data_lock.mutex) )
    {
      mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14326.__align + 4), (const char *)4989, v24, v25);
    }

    v26 = strcmp(work->job_id, pool->swork.job_id);
    if ( pthread_rwlock_unlock(&pool->data_lock.rwlock) )
    {
      rw_unlock_1((pthread_rwlock_t *)(&_func___14326.__align + 4), (const char *)4996, v27, v28);
    }

    selective_yield();
    if ( v26 )
    {
      if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
        return 1;
      }

      v8 = "Work stale due to stratum job_id mismatch";

LABEL_x28146:
      v9 = *(_DWORD *)v8;
      v10 = *((_DWORD *)v8 + 1);
      v11 = *((_DWORD *)v8 + 2);
      v12 = *((_DWORD *)v8 + 3);
      v13 = (int *)(v8 + 16);
      *(_DWORD *)tmp42 = v9;
      *(_DWORD *)&tmp42[4] = v10;
      *(_DWORD *)&tmp42[8] = v11;
      *(_DWORD *)&tmp42[12] = v12;
      v14 = *v13;
      v15 = v13[1];
      v16 = v13[2];
      v17 = v13[3];
      v13 += 4;
      *(_DWORD *)&tmp42[16] = v14;
      *(_DWORD *)&tmp42[20] = v15;
      *(_DWORD *)&tmp42[24] = v16;
      *(_DWORD *)&tmp42[28] = v17;
      v18 = v13[1];
      v19 = v13[2];
      *(_DWORD *)&tmp42[32] = *v13;
      *(_DWORD *)&tmp42[36] = v18;
      *(_WORD *)&tmp42[40] = v19;
      applog(7, tmp42, 0);
      return 1;
    }
  }

  v7 = rolltime - (int)(pool->cgminer_pool_stats.getwork_wait_rolling * 5.0 + 1.0);
  cgtime(&v29);
  if ( v7 < 5 )
  {
    v7 = 5;
  }

  if ( v29.tv_sec - work->tv_staged.tv_sec >= v7 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Work stale due to expiry");
      applog(7, tmp42, 0);
      return 1;
    }

    return 1;
  }

  if ( opt_fail_only
    && !v3
    && pool != current_pool()
    && !work->mandatory
    && pool_strategy_0 != pool_strategy::POOL_LOADBALANCE
    && pool_strategy_0 != pool_strategy::POOL_BALANCE )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return 1;
    }

    v8 = "Work stale due to fail only pool mismatch";
    goto LABEL_x28146;
  }

  return 0;
}
