void _kill_work()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  cgpu_info *cgpu; // [sp+804h] [bp+804h]
  thr_info *thr; // [sp+808h] [bp+808h]
  int i; // [sp+80Ch] [bp+80Ch]

  if ( successful_connect )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      strcpy(tmp42, "Received kill message");
      applog(6, tmp42, 1);
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Killing off watchpool thread");
      applog(7, tmp42, 1);
    }

    thr = &control_thr[watchpool_thr_id];
    kill_timeout(thr);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Killing off watchdog thread");
      applog(7, tmp42, 1);
    }

    thr = &control_thr[watchdog_thr_id];
    kill_timeout(thr);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Shutting down mining threads");
      applog(7, tmp42, 1);
    }

    for ( i = 0; i < mining_threads; ++i )
    {
      thr = get_thread(i);
      if ( thr )
      {
        cgpu = thr->cgpu;
        if ( cgpu )
        {
          cgpu->shutdown = 1;
        }
      }
    }

    sleep(1u);
    cg_completion_timeout(kill_mining, nullptr, 3000);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Killing off API thread");
      applog(7, tmp42, 1);
    }

    thr = &control_thr[api_thr_id];
    kill_timeout(thr);
  }
}
