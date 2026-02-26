void __cdecl hash_driver_work(thr_info *mythr)
{
  bool v1; // zf
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  timeval diff; // [sp+810h] [bp+808h]
  timeval tv_end; // [sp+818h] [bp+810h] BYREF
  timeval tv_start; // [sp+820h] [bp+818h] BYREF
  int64_t hashes; // [sp+828h] [bp+820h]
  int thr_id; // [sp+834h] [bp+82Ch]
  device_drv *drv; // [sp+838h] [bp+830h]
  cgpu_info *cgpu; // [sp+83Ch] [bp+834h]
  int64_t hashes_done; // [sp+840h] [bp+838h]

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
    v1 = HIDWORD(hashes) == -1;
    if ( HIDWORD(hashes) == -1 )
    {
      v1 = (_DWORD)hashes == -1;
    }

    if ( v1 )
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
      mutex_lock_0(&update_job_lock, "cgminer.c", "hash_driver_work", 9634);
      drv->update_work(cgpu);
      mutex_unlock_0(&update_job_lock, "cgminer.c", "hash_driver_work", 9636);
    }
  }

  cgpu->deven = dev_enable::DEV_DISABLED;
}
