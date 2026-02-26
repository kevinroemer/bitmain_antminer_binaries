void *__fastcall __noreturn watchdog_thread(void *userdata)
{
  int v1; // r1
  int v2; // r4
  int v3; // r0
  thr_info *thread; // r0
  cgsem_t *v5; // r5
  _BOOL4 v6; // r3
  int v7; // r5
  _BOOL4 v8; // r3
  cgpu_info *devices; // r0
  cgpu_info *v10; // r4
  thr_info *v11; // r6
  alive status; // r3
  int v13; // r1
  _BOOL4 v14; // r3
  _BOOL4 enable; // r4
  const char *v16; // r2
  int v17; // r3
  thr_info **v18; // r3
  thr_info **v19; // r1
  int v20; // t1
  const char *v21; // r2
  int v22; // r3
  timeval now; // [sp+10h] [bp-814h] BYREF
  char dev_str[8]; // [sp+18h] [bp-80Ch] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  pthread_setcanceltype(1, nullptr);
  RenameThread("Watchdog");
  set_lowprio();
  cgtime(&rotate_tv);
  while ( 1 )
  {
LABEL_x84FA:
    sleep(2u);
    discard_stale();
    hashmeter(-1, v1, 0);
    cgtime(&now);
    if ( sched_paused )
    {
      goto LABEL_81;
    }

    if ( !should_run() )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(
          tmp42,
          2048u,
          "Pausing execution as per stop time %02d:%02d scheduled",
          schedstop.tm.tm_hour,
          schedstop.tm.tm_min);
        applog(4, tmp42, 0);
      }

      enable = schedstart.enable;
      if ( !schedstart.enable )
      {
        strcpy(tmp42, "Terminating execution as planned");
        applog(3, tmp42, 1);
        quit(enable);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(
          tmp42,
          2048u,
          "Will restart execution as scheduled at %02d:%02d",
          schedstart.tm.tm_hour,
          schedstart.tm.tm_min);
        applog(4, tmp42, 0);
      }

      sched_paused = 1;
      if ( pthread_rwlock_rdlock(&mining_thr_lock) )
      {
        rd_lock_0((pthread_rwlock_t *)&_func___15042, (const char *)10280, v16, v17);
      }

      if ( mining_threads > 0 )
      {
        v18 = mining_thr;
        v19 = &mining_thr[mining_threads];
        do
        {
          v20 = (int)*v18++;
          *(_BYTE *)(v20 + 60) = 1;
        }
        while ( v18 != v19 );
      }

      if ( pthread_rwlock_unlock(&mining_thr_lock) )
      {
        rw_unlock_1((pthread_rwlock_t *)&_func___15042, (const char *)10287, v21, v22);
      }

      selective_yield();
      goto LABEL_x861C;
    }

    if ( sched_paused )
    {
LABEL_81:
      if ( should_run() )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(
            tmp42,
            2048u,
            "Restarting execution as per start time %02d:%02d scheduled",
            schedstart.tm.tm_hour,
            schedstart.tm.tm_min);
          applog(4, tmp42, 0);
        }

        if ( schedstop.enable && (use_syslog || opt_log_output || opt_log_level > 3) )
        {
          snprintf(
            tmp42,
            2048u,
            "Will pause execution as scheduled at %02d:%02d",
            schedstop.tm.tm_hour,
            schedstop.tm.tm_min);
          applog(4, tmp42, 0);
        }

        v2 = 0;
        sched_paused = 0;
        while ( mining_threads > v2 )
        {
          v3 = v2++;
          thread = get_thread(v3);
          v5 = (cgsem_t *)thread;
          if ( thread->cgpu->deven != dev_enable::DEV_DISABLED )
          {
            v6 = opt_debug;
            thread->pause = 0;
            if ( v6 && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42, 2048u, "Pushing sem post to thread %d", thread->id);
              applog(7, tmp42, 0);
            }

            cgsem_post(v5 + 1, "cgminer.c", (const char *)&_func___15042, 10314);
          }
        }
      }
    }

LABEL_x861C:
    if ( total_devices > 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        devices = get_devices(v7);
        v10 = devices;
        v11 = *devices->thr;
        if ( !v11 )
        {
          goto LABEL_x86CC;
        }

        ((void (*)(void))devices->drv->get_stats)();
        snprintf(dev_str, 8u, "%s %d", v10->drv->name, v10->device_id);
        if ( v11->getwork || v10->deven == dev_enable::DEV_DISABLED )
        {
          goto LABEL_x86CC;
        }

        status = v10->status;
        v13 = now.tv_sec - v11->last.tv_sec;
        if ( status )
        {
          break;
        }

        if ( v13 <= 120 )
        {
          goto LABEL_x8786;
        }

        v8 = use_syslog;
        v10->status = alive::LIFE_SICK;
        v10->rolling = 0.0;
        if ( v8 || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "%s: Idle for more than 60 seconds, declaring SICK!", dev_str);
          applog(3, tmp42, 0);
        }

        cgtime(&v11->sick);
        dev_error(v10, dev_reason::REASON_DEV_SICK_IDLE_60);
        if ( !opt_restart )
        {
          goto LABEL_x86CC;
        }

        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "%s: Attempting to restart", dev_str);
          applog(3, tmp42, 0);
        }

LABEL_x86C6:
        reinit_device(v10);

LABEL_x86CC:
        if ( total_devices <= ++v7 )
        {
          goto LABEL_x84FA;
        }
      }

      if ( v13 <= 119 )
      {
        if ( status != alive::LIFE_INIT && (use_syslog || opt_log_output || opt_log_level > 2) )
        {
          snprintf(tmp42, 2048u, "%s: Recovered, declaring WELL!", dev_str);
          applog(3, tmp42, 0);
        }

        v10->status = alive::LIFE_WELL;
        v10->device_last_well = time(nullptr);
        goto LABEL_x86CC;
      }

      if ( status == alive::LIFE_SICK && v13 > 600 )
      {
        v14 = use_syslog;
        v10->status = alive::LIFE_DEAD;
        if ( v14 || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "%s: Not responded for more than 10 minutes, declaring DEAD!", dev_str);
          applog(3, tmp42, 0);
        }

        cgtime(&v11->sick);
        dev_error(v10, dev_reason::REASON_DEV_DEAD_IDLE_600);
        goto LABEL_x86CC;
      }

LABEL_x8786:
      if ( now.tv_sec - v11->sick.tv_sec <= 60 )
      {
        goto LABEL_x86CC;
      }

      if ( (unsigned int)(status - 1) > 1 )
      {
        goto LABEL_x86CC;
      }

      cgtime(&v11->sick);
      if ( !opt_restart )
      {
        goto LABEL_x86CC;
      }

      goto LABEL_x86C6;
    }
  }
}
