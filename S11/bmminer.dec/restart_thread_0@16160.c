int restart_thread_0()
{
  int v0; // r0
  int v2; // r0
  int *v3; // r0
  int *v4; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  if ( pthread_mutex_lock(&quit_restart_lock) )
  {
    v3 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v3, "api.c", "restart_thread", 5032);
    applog(3, s, 1);
    quit(1);
  }

  if ( pthread_mutex_unlock(&quit_restart_lock) )
  {
    v4 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v4, "api.c", "restart_thread", 5033);
    applog(3, s, 1);
    quit(1);
  }

  v0 = selective_yield();
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(s, "API: restarting bmminer");
    v2 = applog(7, s, 0);
    app_restart(v2);
    return 0;
  }
  else
  {
    app_restart(v0);
    return 0;
  }
}
