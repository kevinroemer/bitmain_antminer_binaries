void __noreturn watchdog_thread()
{
  int v0; // r1
  int v1; // r1
  int v2; // r0
  int v3; // r1
  int v4; // r4
  int thread; // r0
  int v6; // r5
  int v7; // r3
  int v8; // r5
  int v9; // r3
  int v10; // r1
  int devices; // r0
  int v12; // r4
  int v13; // r6
  int v14; // r3
  int v15; // r1
  int v16; // r2
  int v17; // r1
  int *v18; // r3
  int v19; // r1
  int v20; // t1
  int v21; // r3
  int *v22; // r0
  int *v23; // r0
  int v24; // [sp+30h] [bp-814h] BYREF
  char v25[8]; // [sp+38h] [bp-80Ch] BYREF
  char s[2052]; // [sp+40h] [bp-804h] BYREF

  pthread_setcanceltype(1, nullptr);
  RenameThread("Watchdog");
  set_lowprio();
  cgtime(&rotate_tv, v0);

LABEL_x5ECC:
  while ( 1 )
  {
    sleep(2u);
    discard_stale();
    hashmeter(-1, 0);
    v2 = cgtime(&v24, v1);
    if ( sched_paused )
    {
      goto LABEL_87;
    }

    v2 = should_run(v2, v3);
    if ( !v2 )
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
      {
        if ( !schedstart )
        {
          goto LABEL_x639A;
        }

        goto LABEL_x61F0;
      }

      snprintf(s, 2048u, "Pausing execution as per stop time %02d:%02d scheduled", dword_80BA10, dword_80BA0C);
      applog(4, s, 0);
      if ( !schedstart )
      {
LABEL_x639A:
        strcpy(s, "Terminating execution as planned");
        applog(3, s, 1);
        _quit(0, 1);
      }

      if ( use_syslog || opt_log_output )
      {
LABEL_x61F6:
        snprintf(s, 2048u, "Will restart execution as scheduled at %02d:%02d", dword_80BAC8, dword_80BAC4);
        applog(4, s, 0);
      }
      else
      {
LABEL_x61F0:
        if ( opt_log_level > 3 )
        {
          goto LABEL_x61F6;
        }
      }

      sched_paused = 1;
      if ( pthread_rwlock_rdlock(&mining_thr_lock) )
      {
        v22 = _errno_location();
        snprintf(
          s,
          2048u,
          "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
          *v22,
          "cgminer.c",
          "watchdog_thread",
          10313);
        applog(3, s, 1);
        _quit(1, 1);
      }

      if ( mining_threads > 0 )
      {
        v18 = (int *)mining_thr;
        v19 = mining_thr + 4 * mining_threads;
        do
        {
          v20 = *v18++;
          *(_BYTE *)(v20 + 60) = 1;
        }
        while ( v18 != (int *)v19 );
      }

      if ( pthread_rwlock_unlock(&mining_thr_lock) )
      {
        v23 = _errno_location();
        snprintf(
          s,
          2048u,
          "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
          *v23,
          "cgminer.c",
          "watchdog_thread",
          10320);
        applog(3, s, 1);
        _quit(1, 1);
      }

      selective_yield();
      goto LABEL_x6016;
    }

    if ( sched_paused )
    {
LABEL_87:
      if ( should_run(v2, v3) )
      {
        break;
      }
    }

LABEL_x6016:
    if ( total_devices > 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        devices = get_devices(v8);
        v12 = devices;
        v13 = **(_DWORD **)(devices + 152);
        if ( !v13 )
        {
          goto LABEL_x6100;
        }

        (*(void (**)(void))(*(_DWORD *)(devices + 4) + 32))();
        snprintf(v25, 8u, "%s %d", *(const char **)(*(_DWORD *)(v12 + 4) + 8), *(_DWORD *)(v12 + 8));
        if ( *(_BYTE *)(v13 + 61) || *(_DWORD *)(v12 + 32) == 1 )
        {
          goto LABEL_x6100;
        }

        v14 = *(_DWORD *)(v12 + 96);
        if ( !v14 )
        {
          if ( v24 - *(_DWORD *)(v13 + 44) <= 120 )
          {
            goto LABEL_x6100;
          }

          v9 = (unsigned __int8)use_syslog;
          *(_QWORD *)(v12 + 48) = 0;
          *(_DWORD *)(v12 + 96) = 1;
          if ( v9 || opt_log_output || opt_log_level > 2 )
          {
            snprintf(s, 2048u, "%s: Idle for more than 60 seconds, declaring SICK!", v25);
            applog(3, s, 0);
          }

          cgtime(v13 + 52, v10);
          dev_error(v12, 3);
          if ( !opt_restart )
          {
            goto LABEL_x6100;
          }

          if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            snprintf(s, 2048u, "%s: Attempting to restart", v25);
            applog(3, s, 0);
          }

LABEL_x60F4:
          if ( *(_DWORD *)(v12 + 32) != 1 )
          {
            reinit_device_part_38(v12);
          }

          goto LABEL_x6100;
        }

        v15 = v24;
        v16 = v24 - *(_DWORD *)(v13 + 44);
        if ( v16 <= 119 )
        {
          if ( v14 != 4 && (use_syslog || opt_log_output || opt_log_level > 2) )
          {
            snprintf(s, 2048u, "%s: Recovered, declaring WELL!", v25);
            applog(3, s, 0);
          }

          *(_DWORD *)(v12 + 96) = 0;
          *(_DWORD *)(v12 + 240) = time(nullptr);
          goto LABEL_x6100;
        }

        if ( v14 == 1 )
        {
          if ( v16 > 600 )
          {
            v21 = (unsigned __int8)use_syslog;
            *(_DWORD *)(v12 + 96) = 2;
            if ( v21 || opt_log_output || opt_log_level > 2 )
            {
              snprintf(s, 2048u, "%s: Not responded for more than 10 minutes, declaring DEAD!", v25);
              applog(3, s, 0);
            }

            cgtime(v13 + 52, v15);
            dev_error(v12, 4);
            goto LABEL_x6100;
          }

          v17 = v24 - *(_DWORD *)(v13 + 52);
          if ( v17 <= 60 )
          {
            goto LABEL_x6100;
          }
        }
        else
        {
          v17 = v24 - *(_DWORD *)(v13 + 52);
          if ( v17 <= 60 || v14 != 2 )
          {
            goto LABEL_x6100;
          }
        }

        cgtime(v13 + 52, v17);
        if ( opt_restart )
        {
          goto LABEL_x60F4;
        }

LABEL_x6100:
        if ( total_devices <= ++v8 )
        {
          goto LABEL_x5ECC;
        }
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(s, 2048u, "Restarting execution as per start time %02d:%02d scheduled", dword_80BAC8, dword_80BAC4);
    applog(4, s, 0);
    if ( !schedstop )
    {
      goto LABEL_x5F86;
    }

    if ( use_syslog || opt_log_output )
    {
      goto LABEL_x5F64;
    }
  }

  else if ( !schedstop )
  {
    goto LABEL_x5F86;
  }

  if ( opt_log_level > 3 )
  {
LABEL_x5F64:
    snprintf(s, 2048u, "Will pause execution as scheduled at %02d:%02d", dword_80BA10, dword_80BA0C);
    applog(4, s, 0);
  }

LABEL_x5F86:
  v4 = 0;
  for ( sched_paused = 0; mining_threads > v4; ++v4 )
  {
    thread = get_thread(v4);
    v6 = thread;
    if ( *(_DWORD *)(*(_DWORD *)(thread + 36) + 32) != 1 )
    {
      v7 = (unsigned __int8)opt_debug;
      *(_BYTE *)(thread + 60) = 0;
      if ( v7 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(s, 2048u, "Pushing sem post to thread %d", *(_DWORD *)thread);
          applog(7, s, 0);
        }
      }

      cgsem_post(v6 + 16, "cgminer.c", "watchdog_thread", 10347);
    }
  }

  goto LABEL_x6016;
}
