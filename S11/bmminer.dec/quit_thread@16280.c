void __noreturn quit_thread()
{
  int v0; // r0
  int v1; // r0
  int *v2; // r0
  int *v3; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  if ( !pthread_mutex_lock(&quit_restart_lock) )
  {
    if ( !pthread_mutex_unlock(&quit_restart_lock) )
    {
      v0 = selective_yield();
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          strcpy(s, "API: killing bmminer");
          v1 = applog(7, s, 0);
          kill_work(v1);
        }
      }

      kill_work(v0);
    }

    v3 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v3, "api.c", "quit_thread", 5019);
    applog(3, s, 1);
    quit(1);
  }

  v2 = _errno_location();
  snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v2, "api.c", "quit_thread", 5018);
  applog(3, s, 1);
  quit(1);
}
