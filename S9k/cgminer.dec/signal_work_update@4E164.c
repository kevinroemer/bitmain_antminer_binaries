void signal_work_update()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  int i; // [sp+804h] [bp+804h]

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    strcpy(tmp42, "Work update message received");
    applog(6, tmp42, 0);
  }

  cgtime(&update_tv_start);
  rd_lock_0(&mining_thr_lock, "cgminer.c", "signal_work_update", 5483);
  for ( i = 0; i < mining_threads; ++i )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, " %s set work_update true", "signal_work_update");
      applog(5, tmp42, 0);
    }

    mining_thr[i]->work_update = 1;
  }

  rd_unlock_0(&mining_thr_lock, "cgminer.c", "signal_work_update", 5491);
}
