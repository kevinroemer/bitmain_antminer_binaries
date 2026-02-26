int _kill_work_part_41()
{
  int v0; // r4
  int v1; // r0
  int thread; // r0
  int v3; // r3
  char v5[2048]; // [sp+0h] [bp-800h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    strcpy(v5, "Received kill message");
    applog(6, v5, 1);
    if ( !opt_debug )
    {
      goto LABEL_x5C4;
    }

    if ( use_syslog || opt_log_output )
    {
      goto LABEL_x5A4;
    }
  }

  else if ( !opt_debug )
  {
    goto LABEL_x5C4;
  }

  if ( opt_log_level > 6 )
  {
LABEL_x5A4:
    strcpy(v5, "Killing off watchpool thread");
    applog(7, v5, 1);
  }

LABEL_x5C4:
  cg_completion_timeout(thr_info_cancel, control_thr + (watchpool_thr_id << 6), 1000);
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(v5, "Killing off watchdog thread");
      applog(7, v5, 1);
    }
  }

  cg_completion_timeout(thr_info_cancel, control_thr + (watchdog_thr_id << 6), 1000);
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(v5, "Shutting down mining threads");
      applog(7, v5, 1);
    }
  }

  if ( mining_threads > 0 )
  {
    v0 = 0;
    do
    {
      v1 = v0++;
      thread = get_thread(v1);
      if ( thread )
      {
        v3 = *(_DWORD *)(thread + 36);
        if ( v3 )
        {
          *(_BYTE *)(v3 + 364) = 1;
        }
      }
    }
    while ( v0 < mining_threads );
  }

  sleep(1u);
  cg_completion_timeout(kill_mining, 0, 3000);
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(v5, "Killing off API thread");
      applog(7, v5, 1);
    }
  }

  return cg_completion_timeout(thr_info_cancel, control_thr + (api_thr_id << 6), 1000);
}
