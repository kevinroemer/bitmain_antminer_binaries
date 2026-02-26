void app_restart()
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Attempting to restart %s", packagename);
    applog(4, tmp42, 0);
  }

  cg_completion_timeout(_kill_work, nullptr, 5000);
  clean_up(1);
  if ( forkpid > 0 )
  {
    kill(forkpid, 15);
    forkpid = 0;
  }

  execv(*initial_args, initial_args);
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    strcpy(tmp42, "Failed to restart application");
    applog(4, tmp42, 0);
  }
}
