void *__cdecl __noreturn watchdog_thread(void *userdata)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  char dev_str[8]; // [sp+810h] [bp+808h] BYREF
  timeval now; // [sp+818h] [bp+810h] BYREF
  timeval zero_tv; // [sp+820h] [bp+818h] BYREF
  dev_enable *denable; // [sp+828h] [bp+820h]
  thr_info *thr_0; // [sp+82Ch] [bp+824h]
  cgpu_info *cgpu; // [sp+830h] [bp+828h]
  thr_info *thr; // [sp+834h] [bp+82Ch]
  unsigned int interval; // [sp+838h] [bp+830h]
  int i; // [sp+83Ch] [bp+834h]

  interval = 2;
  pthread_setcanceltype(1, nullptr);
  RenameThread("Watchdog");
  set_lowprio();
  memset(&zero_tv, 0, sizeof(zero_tv));
  cgtime(&rotate_tv);

LABEL_x9EF4:
  sleep(interval);
  discard_stale();
  hashmeter(-1, 0);
  cgtime(&now);
  if ( !sched_paused && !should_run() )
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

    if ( !schedstart.enable )
    {
      strcpy(tmp42, "Terminating execution as planned");
      applog(3, tmp42, 1);
      quit(0);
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
    rd_lock_0(&mining_thr_lock, "cgminer.c", "watchdog_thread", 10365);
    for ( i = 0; i < mining_threads; ++i )
    {
      mining_thr[i]->pause = 1;
    }

    rd_unlock_0(&mining_thr_lock, "cgminer.c", "watchdog_thread", 10372);
  }

  else if ( sched_paused && should_run() )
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

    sched_paused = 0;
    for ( i = 0; i < mining_threads; ++i )
    {
      thr = get_thread(i);
      if ( thr->cgpu->deven != dev_enable::DEV_DISABLED )
      {
        thr->pause = 0;
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "Pushing sem post to thread %d", thr->id);
          applog(7, tmp42, 0);
        }

        cgsem_post(&thr->sem, "cgminer.c", "watchdog_thread", 10399);
      }
    }
  }

  for ( i = 0; ; ++i )
  {
    if ( i >= total_devices )
    {
      goto LABEL_x9EF4;
    }

    cgpu = get_devices(i);
    thr_0 = *cgpu->thr;
    if ( thr_0 )
    {
      cgpu->drv->get_stats(cgpu);
      denable = &cgpu->deven;
      snprintf(dev_str, 8u, "%s %d", cgpu->drv->name, cgpu->device_id);
      if ( !thr_0->getwork && *denable != dev_enable::DEV_DISABLED )
      {
        if ( cgpu->status && now.tv_sec - thr_0->last.tv_sec <= 119 )
        {
          if ( cgpu->status != alive::LIFE_INIT && (use_syslog || opt_log_output || opt_log_level > 2) )
          {
            snprintf(tmp42, 2048u, "%s: Recovered, declaring WELL!", dev_str);
            applog(3, tmp42, 0);
          }

          cgpu->status = alive::LIFE_WELL;
          cgpu->device_last_well = time(nullptr);
        }

        else if ( cgpu->status || now.tv_sec - thr_0->last.tv_sec <= 120 )
        {
          if ( cgpu->status == alive::LIFE_SICK && now.tv_sec - thr_0->last.tv_sec > 600 )
          {
            cgpu->status = alive::LIFE_DEAD;
            if ( use_syslog || opt_log_output || opt_log_level > 2 )
            {
              snprintf(tmp42, 2048u, "%s: Not responded for more than 10 minutes, declaring DEAD!", dev_str);
              applog(3, tmp42, 0);
            }

            cgtime(&thr_0->sick);
            dev_error(cgpu, dev_reason::REASON_DEV_DEAD_IDLE_600);
          }

          else if ( now.tv_sec - thr_0->sick.tv_sec > 60
                 && (cgpu->status == alive::LIFE_SICK || cgpu->status == alive::LIFE_DEAD) )
          {
            cgtime(&thr_0->sick);
            if ( opt_restart )
            {
              goto LABEL_xA596;
            }
          }
        }
        else
        {
          cgpu->rolling = 0.0;
          cgpu->status = alive::LIFE_SICK;
          if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            snprintf(tmp42, 2048u, "%s: Idle for more than 60 seconds, declaring SICK!", dev_str);
            applog(3, tmp42, 0);
          }

          cgtime(&thr_0->sick);
          dev_error(cgpu, dev_reason::REASON_DEV_SICK_IDLE_60);
          if ( opt_restart && !is_re_open_core_now() )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 2 )
            {
              snprintf(tmp42, 2048u, "%s: Attempting to restart", dev_str);
              applog(3, tmp42, 0);
            }

LABEL_xA596:
            reinit_device(cgpu);
            continue;
          }
        }
      }
    }
  }
}
