int app_restart()
{
  int result; // r0
  char v1[2052]; // [sp+0h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(v1, 2048u, "Attempting to restart %s", packagename);
    applog(4, v1, 0);
  }

  cg_completion_timeout(_kill_work, 0, 5000);
  clean_up(1);
  if ( forkpid > 0 )
  {
    kill(forkpid, 15);
    forkpid = 0;
  }

  result = execv(*(const char **)initial_args, (char *const *)initial_args);
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    strcpy(v1, "Failed to restart application");
    return applog(4, v1, 0);
  }

  return result;
}
