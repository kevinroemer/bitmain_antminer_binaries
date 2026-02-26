void __fastcall hash_queued_work(thr_info *mythr)
{
  int id; // r9
  cgpu_info *cgpu; // r4
  device_drv *drv; // r5
  const char *v5; // r2
  int v6; // r3
  int v7; // r8
  const char *v8; // r2
  int v9; // r3
  __int64 v10; // r0
  bool v11; // zf
  int v12; // r1
  int v13; // r0
  int64_t hashes_done; // [sp+8h] [bp-82Ch]
  work *workptr; // [sp+1Ch] [bp-818h] BYREF
  timeval tv_start; // [sp+20h] [bp-814h] BYREF
  timeval tv_end; // [sp+28h] [bp-80Ch] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  id = mythr->id;
  cgpu = mythr->cgpu;
  tv_start.tv_sec = 0;
  drv = cgpu->drv;
  hashes_done = 0;
  tv_start.tv_usec = 0;
  while ( !cgpu->shutdown )
  {
    mythr->work_update = 0;
    do
    {
      while ( 1 )
      {
        if ( !cgpu->unqueued_work )
        {
          workptr = get_work(mythr, id);
          if ( pthread_rwlock_wrlock(&cgpu->qlock) )
          {
            wr_lock_0((pthread_rwlock_t *)&_func___14773, (const char *)9239, v5, v6);
          }

          if ( cgpu->unqueued_work )
          {
            v7 = 0;
          }
          else
          {
            v7 = 1;
            cgpu->unqueued_work = workptr;
          }

          if ( pthread_rwlock_unlock(&cgpu->qlock) )
          {
            rw_unlock_1((pthread_rwlock_t *)&_func___14773, (const char *)9250, v8, v9);
          }

          selective_yield();
          if ( !v7 )
          {
            break;
          }
        }

        if ( ((int (__fastcall *)(cgpu_info *))drv->queue_full)(cgpu) )
        {
          goto LABEL_xCF6;
        }
      }

      discard_work(&workptr, "cgminer.c", (const char *)&_func___14773, 9254);
    }
    while ( !((int (__fastcall *)(cgpu_info *))drv->queue_full)(cgpu) );

LABEL_xCF6:
    LODWORD(v10) = drv->scanwork(mythr);
    v11 = HIDWORD(v10) == -1;
    if ( HIDWORD(v10) == -1 )
    {
      v11 = (_DWORD)v10 == -1;
    }

    mythr->work_restart = 0;
    if ( v11 )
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

    hashes_done += v10;
    cgtime(&tv_end);
    v12 = tv_end.tv_sec - tv_start.tv_sec;
    v13 = tv_end.tv_usec - tv_start.tv_usec;
    if ( tv_end.tv_usec - tv_start.tv_usec < 0 )
    {
      --v12;
      v13 += 1000000;
    }

    if ( hashes_done && (v12 > 0 || v13 > (int)&off_30D40) || opt_log_interval <= v12 )
    {
      hashmeter(id, v12, hashes_done);
      hashes_done = 0;
      copy_time(&tv_start, &tv_end);
      if ( mythr->pause )
      {
        goto LABEL_xD96;
      }
    }

    else if ( mythr->pause )
    {
LABEL_xD96:
      mt_disable(mythr, id, drv);
      goto LABEL_xD6E;
    }

    if ( cgpu->deven )
    {
      goto LABEL_xD96;
    }

LABEL_xD6E:
    if ( mythr->work_update )
    {
      drv->update_work(cgpu);
    }
  }

  cgpu->deven = dev_enable::DEV_DISABLED;
}
