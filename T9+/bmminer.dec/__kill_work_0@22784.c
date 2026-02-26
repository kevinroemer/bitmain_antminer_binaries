// Alternative name is '__kill_work.part.19'
void _kill_work_0()
{
  int v0; // r4
  int v1; // r0
  thr_info *thread; // r0
  int v3; // r2
  cgpu_info *cgpu; // r3
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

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

  cg_completion_timeout(thr_info_cancel, &control_thr[watchpool_thr_id], 1000);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Killing off watchdog thread");
    applog(7, tmp42, 1);
  }

  cg_completion_timeout(thr_info_cancel, &control_thr[watchdog_thr_id], 1000);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Shutting down mining threads");
    applog(7, tmp42, 1);
  }

  if ( mining_threads > 0 )
  {
    v0 = 0;
    do
    {
      v1 = v0++;
      thread = get_thread(v1);
      v3 = mining_threads;
      if ( thread )
      {
        cgpu = thread->cgpu;
        if ( cgpu )
        {
          cgpu->shutdown = 1;
        }
      }
    }
    while ( v0 < v3 );
  }

  sleep(1u);
  cg_completion_timeout(kill_mining, nullptr, 3000);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Killing off API thread");
    applog(7, tmp42, 1);
  }

  cg_completion_timeout(thr_info_cancel, &control_thr[api_thr_id], 1000);
}
