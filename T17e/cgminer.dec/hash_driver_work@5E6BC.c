void __cdecl hash_driver_work(thr_info *mythr)
{
  char tmp42[2048]; // [sp+10h] [bp-844h] BYREF
  timeval diff; // [sp+810h] [bp-44h]
  timeval tv_end; // [sp+818h] [bp-3Ch] BYREF
  timeval tv_start; // [sp+820h] [bp-34h] BYREF
  int64_t hashes; // [sp+828h] [bp-2Ch]
  int thr_id; // [sp+834h] [bp-20h]
  device_drv *drv; // [sp+838h] [bp-1Ch]
  cgpu_info *cgpu; // [sp+83Ch] [bp-18h]
  int64_t hashes_done; // [sp+840h] [bp-14h]

  tv_start.tv_sec = 0;
  tv_start.tv_usec = 0;
  cgpu = mythr->cgpu;
  drv = cgpu->drv;
  thr_id = mythr->id;
  hashes_done = 0;
  while ( !cgpu->shutdown )
  {
    mythr->work_update = 0;
    hashes = drv->scanwork(mythr);
    mythr->work_restart = 0;
    if ( hashes == -1 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "%s %d failure, disabling!", drv->name, cgpu->device_id);
        applog(3, tmp42, 0);
      }

      cgpu->deven = dev_enable::DEV_DISABLED;
      dev_error(cgpu, dev_reason::REASON_THREAD_ZERO_HASH);
      break;
    }

    hashes_done += hashes;
    cgtime(&tv_end);
    diff.tv_sec = tv_end.tv_sec - tv_start.tv_sec;
    diff.tv_usec = tv_end.tv_usec - tv_start.tv_usec;
    if ( tv_end.tv_usec - tv_start.tv_usec < 0 )
    {
      --diff.tv_sec;
      diff.tv_usec += 1000000;
    }

    if ( hashes_done && (diff.tv_sec > 0 || diff.tv_usec > 200000) || diff.tv_sec >= opt_log_interval )
    {
      hashmeter(thr_id, hashes_done);
      hashes_done = 0;
      copy_time(&tv_start, &tv_end);
    }

    if ( mythr->pause || cgpu->deven )
    {
      mt_disable(mythr, thr_id, drv);
    }

    if ( mythr->work_update )
    {
      mutex_lock_1(&update_job_lock, "cgminer.c", "hash_driver_work", 9712);
      drv->update_work(cgpu);
      mutex_unlock_1(&update_job_lock, "cgminer.c", "hash_driver_work", 9714);
    }
  }

  cgpu->deven = dev_enable::DEV_DISABLED;
}
