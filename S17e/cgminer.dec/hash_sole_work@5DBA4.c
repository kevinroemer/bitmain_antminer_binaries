void __cdecl hash_sole_work(thr_info *mythr)
{
  int v1; // r3
  bool v2; // r3
  double max_diff; // r2
  double device_diff; // r2
  int v5; // r3
  char tmp42[2048]; // [sp+10h] [bp-894h] BYREF
  timespec rgtp; // [sp+810h] [bp-94h] BYREF
  work *work; // [sp+818h] [bp-8Ch] BYREF
  timeval wdiff; // [sp+81Ch] [bp-88h] BYREF
  timeval diff; // [sp+824h] [bp-80h]
  timeval sdiff; // [sp+82Ch] [bp-78h]
  timeval tv_lastupdate; // [sp+834h] [bp-70h] BYREF
  timeval tv_workstart; // [sp+83Ch] [bp-68h] BYREF
  timeval tv_start; // [sp+844h] [bp-60h] BYREF
  timeval getwork_start; // [sp+84Ch] [bp-58h] BYREF
  int mult; // [sp+854h] [bp-50h]
  int64_t hashes; // [sp+858h] [bp-4Ch]
  cgminer_stats *pool_stats; // [sp+860h] [bp-44h]
  timeval *tv_end; // [sp+864h] [bp-40h]
  bool primary; // [sp+86Bh] [bp-39h]
  int cycle; // [sp+86Ch] [bp-38h]
  cgminer_stats *dev_stats; // [sp+870h] [bp-34h]
  device_drv *drv; // [sp+874h] [bp-30h]
  cgpu_info *cgpu; // [sp+878h] [bp-2Ch]
  int thr_id; // [sp+87Ch] [bp-28h]
  int64_t hashes_done; // [sp+880h] [bp-24h]
  uint32_t max_nonce; // [sp+88Ch] [bp-18h]

  thr_id = mythr->id;
  cgpu = mythr->cgpu;
  drv = cgpu->drv;
  dev_stats = &cgpu->cgminer_stats;
  v1 = opt_log_interval / 5;
  if ( !(opt_log_interval / 5) )
  {
    v1 = 1;
  }

  cycle = v1;
  v2 = !mythr->device_thread || mythr->primary_thread;
  primary = v2;
  wdiff.tv_sec = 0;
  wdiff.tv_usec = 0;
  max_nonce = drv->can_limit_work(mythr);
  hashes_done = 0;
  tv_end = &getwork_start;
  cgtime(&getwork_start);
  sdiff.tv_usec = 0;
  sdiff.tv_sec = 0;
  cgtime(&tv_lastupdate);
  while ( !cgpu->shutdown )
  {
    work = get_work(mythr, thr_id);
    mythr->work_restart = 0;
    cgpu->new_work = 1;
    cgtime(&tv_workstart);
    work->nonce = 0;
    cgpu->max_hashes = 0;
    if ( !drv->prepare_work(mythr, work) )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "work prepare failed, exiting mining thread %d", thr_id);
        applog(3, tmp42, 0);
      }

      break;
    }

    if ( drv->max_diff <= work->work_difficulty )
    {
      max_diff = drv->max_diff;
    }
    else
    {
      max_diff = work->work_difficulty;
    }

    work->device_diff = max_diff;
    if ( drv->min_diff <= work->device_diff )
    {
      device_diff = work->device_diff;
    }
    else
    {
      device_diff = drv->min_diff;
    }

    work->device_diff = device_diff;
    while ( 1 )
    {
      cgtime(&tv_start);
      subtime(&tv_start, &getwork_start);
      addtime(&getwork_start, &dev_stats->getwork_wait);
      if ( time_more(&getwork_start, &dev_stats->getwork_wait_max) )
      {
        copy_time(&dev_stats->getwork_wait_max, &getwork_start);
      }

      if ( time_less(&getwork_start, &dev_stats->getwork_wait_min) )
      {
        copy_time(&dev_stats->getwork_wait_min, &getwork_start);
      }

      ++dev_stats->getwork_calls;
      pool_stats = &work->pool->cgminer_stats;
      addtime(&getwork_start, &pool_stats->getwork_wait);
      if ( time_more(&getwork_start, &pool_stats->getwork_wait_max) )
      {
        copy_time(&pool_stats->getwork_wait_max, &getwork_start);
      }

      if ( time_less(&getwork_start, &pool_stats->getwork_wait_min) )
      {
        copy_time(&pool_stats->getwork_wait_min, &getwork_start);
      }

      ++pool_stats->getwork_calls;
      cgtime(&work->tv_work_start);
      pthread_setcancelstate(1, nullptr);
      thread_reportin(mythr);
      hashes = ((__int64 (__fastcall *)(thr_info *, work *, uint32_t, _DWORD))drv->scanhash)(
                 mythr,
                 work,
                 work->nonce + max_nonce,
                 0);
      thread_reportout(mythr);
      pthread_setcancelstate(0, nullptr);
      pthread_testcancel();
      cgtime(&getwork_start);
      if ( hashes == -1 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "%s %d failure, disabling!", drv->name, cgpu->device_id);
          applog(3, tmp42, 0);
        }

        cgpu->deven = dev_enable::DEV_DISABLED;
        dev_error(cgpu, dev_reason::REASON_THREAD_ZERO_HASH);
        cgpu->shutdown = 1;
        goto LABEL_xE4F8;
      }

      hashes_done += hashes;
      if ( cgpu->max_hashes < hashes )
      {
        cgpu->max_hashes = hashes;
      }

      diff.tv_sec = tv_end->tv_sec - tv_start.tv_sec;
      diff.tv_usec = tv_end->tv_usec - tv_start.tv_usec;
      if ( diff.tv_usec < 0 )
      {
        --diff.tv_sec;
        diff.tv_usec += 1000000;
      }

      sdiff.tv_sec += diff.tv_sec;
      sdiff.tv_usec += diff.tv_usec;
      if ( sdiff.tv_usec > 1000000 )
      {
        ++sdiff.tv_sec;
        sdiff.tv_usec -= 1000000;
      }

      wdiff.tv_sec = tv_end->tv_sec - tv_workstart.tv_sec;
      wdiff.tv_usec = tv_end->tv_usec - tv_workstart.tv_usec;
      if ( wdiff.tv_usec < 0 )
      {
        --wdiff.tv_sec;
        wdiff.tv_usec += 1000000;
      }

      if ( cycle <= sdiff.tv_sec )
      {
        break;
      }

      if ( max_nonce != -1 )
      {
        v5 = sdiff.tv_usec + 1024;
        if ( sdiff.tv_usec + 1024 < 0 )
        {
          v5 = sdiff.tv_usec + 2047;
        }

        mult = cycle * (1000000 / (v5 >> 10) + 16);
        if ( max_nonce <= 4294966272u / mult )
        {
          max_nonce = (max_nonce * mult) >> 10;
        }
        else
        {
          max_nonce = -1;
        }

        goto LABEL_xE36C;
      }

LABEL_xE4C8:
      if ( abandon_work(work, &wdiff, cgpu->max_hashes) )
      {
        goto LABEL_xE4F8;
      }
    }

    if ( cycle >= sdiff.tv_sec )
    {
      if ( sdiff.tv_usec > 100000 )
      {
        max_nonce = (max_nonce << 10) / ((1000000 * cycle + sdiff.tv_usec) / (1000000 * cycle / 1024));
      }
    }
    else
    {
      max_nonce = max_nonce * cycle / sdiff.tv_sec;
    }

LABEL_xE36C:
    diff.tv_sec = tv_end->tv_sec - tv_lastupdate.tv_sec;
    diff.tv_usec = tv_end->tv_usec - tv_lastupdate.tv_usec;
    if ( diff.tv_usec < 0 )
    {
      --diff.tv_sec;
      diff.tv_usec += 1000000;
    }

    if ( hashes_done && (diff.tv_sec > 0 || diff.tv_usec > 200000) || diff.tv_sec >= opt_log_interval )
    {
      hashmeter(thr_id, hashes_done);
      hashes_done = 0;
      copy_time(&tv_lastupdate, tv_end);
    }

    if ( !mythr->work_restart )
    {
      if ( mythr->pause || cgpu->deven )
      {
        mt_disable(mythr, thr_id, drv);
      }

      sdiff.tv_usec = 0;
      sdiff.tv_sec = 0;
      goto LABEL_xE4C8;
    }

    if ( !primary )
    {
      rgtp.tv_sec = 0;
      rgtp.tv_nsec = 250000000 * mythr->device_thread;
      nanosleep(&rgtp, nullptr);
    }

LABEL_xE4F8:
    free_work(&work, "cgminer.c", "hash_sole_work", 9299);
  }

  cgpu->deven = dev_enable::DEV_DISABLED;
}
