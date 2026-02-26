void __fastcall hash_driver_work(thr_info *mythr)
{
  int id; // r10
  uint64_t v3; // r4
  cgpu_info *cgpu; // r7
  device_drv *drv; // r8
  bool i; // r11
  int64_t (*scanwork)(thr_info *); // r2
  __int64 v8; // r0
  bool v9; // zf
  int v10; // r3
  int v11; // r1
  uint64_t v12; // r2
  const char *v13; // r2
  int v14; // r3
  const char *v15; // r2
  int v16; // r3
  timeval tv_start; // [sp+10h] [bp-814h] BYREF
  timeval tv_end; // [sp+18h] [bp-80Ch] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  id = mythr->id;
  v3 = 0;
  cgpu = mythr->cgpu;
  tv_start.tv_sec = 0;
  drv = cgpu->drv;
  tv_start.tv_usec = 0;

LABEL_x6AC:
  for ( i = cgpu->shutdown; !i; i = cgpu->shutdown )
  {
    scanwork = drv->scanwork;
    mythr->work_update = i;
    v8 = scanwork(mythr);
    v9 = HIDWORD(v8) == -1;
    if ( HIDWORD(v8) == -1 )
    {
      v9 = (_DWORD)v8 == -1;
    }

    mythr->work_restart = i;
    if ( v9 )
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

    v3 += v8;
    cgtime(&tv_end);
    v10 = tv_end.tv_usec - tv_start.tv_usec + (tv_end.tv_usec - tv_start.tv_usec < 0 ? 999424 : 0);
    v11 = tv_end.tv_sec - tv_start.tv_sec;
    if ( tv_end.tv_usec - tv_start.tv_usec < 0 )
    {
      v10 += 576;
      --v11;
    }

    if ( v3 && (v11 > 0 || v10 > (int)&off_30D40) || opt_log_interval <= v11 )
    {
      v12 = v3;
      v3 = 0;
      hashmeter(id, v11, v12);
      copy_time(&tv_start, &tv_end);
      if ( mythr->pause )
      {
        goto LABEL_x78C;
      }
    }

    else if ( mythr->pause )
    {
LABEL_x78C:
      mt_disable(mythr, id, drv);
      goto LABEL_x72E;
    }

    if ( cgpu->deven )
    {
      goto LABEL_x78C;
    }

LABEL_x72E:
    if ( !mythr->work_update )
    {
      goto LABEL_x6AC;
    }

    if ( pthread_mutex_lock(&update_job_lock) )
    {
      mutex_lock_2((pthread_mutex_t *)&_func___14958, (const char *)9627, v13, v14);
    }

    drv->update_work(cgpu);
    if ( pthread_mutex_unlock(&update_job_lock) )
    {
      mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14958, (const char *)9629, v15, v16);
    }

    selective_yield();
  }

  cgpu->deven = dev_enable::DEV_DISABLED;
}
