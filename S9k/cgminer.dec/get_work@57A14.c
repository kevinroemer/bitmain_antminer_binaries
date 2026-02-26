work *__cdecl get_work(thr_info *thr, const int thr_id)
{
  double max_diff; // kr00_8
  double device_diff; // kr10_8
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  work *work; // [sp+80Ch] [bp+80Ch] BYREF
  time_t diff_t; // [sp+810h] [bp+810h]
  cgpu_info *cgpu; // [sp+814h] [bp+814h]

  cgpu = thr->cgpu;
  work = nullptr;
  thread_reportout(thr);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Popping work from get queue to get work");
    applog(7, tmp42, 0);
  }

  diff_t = time(nullptr);
  while ( !work )
  {
    work = hash_pop(1);
    if ( stale_work(work, 0) )
    {
      discard_work(&work, "cgminer.c", "get_work", 8609);
      wake_gws();
    }
  }

  diff_t = time(nullptr) - diff_t;
  if ( diff_t > 0 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Get work blocked for %ld seconds", diff_t);
      applog(7, tmp42, 0);
    }

    cgpu->last_device_valid_work += diff_t;
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Got work from get queue to get work for thread %d", thr_id);
    applog(7, tmp42, 0);
  }

  work->thr_id = thr_id;
  if ( opt_benchmark )
  {
    set_benchmark_work(cgpu, work);
  }

  thread_reportin(thr);
  work->mined = 1;
  if ( cgpu->drv->max_diff <= work->work_difficulty )
  {
    max_diff = cgpu->drv->max_diff;
  }
  else
  {
    max_diff = work->work_difficulty;
  }

  work->device_diff = max_diff;
  if ( cgpu->drv->min_diff <= work->device_diff )
  {
    device_diff = work->device_diff;
  }
  else
  {
    device_diff = cgpu->drv->min_diff;
  }

  work->device_diff = device_diff;
  return work;
}
