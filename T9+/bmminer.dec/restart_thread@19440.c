void *__fastcall restart_thread(void *userdata)
{
  const char *v1; // r2
  int v2; // r3
  const char *v3; // r2
  int v4; // r3
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( pthread_mutex_lock(&quit_restart_lock) )
  {
    mutex_lock_1((pthread_mutex_t *)&_func___11333, (const char *)4963, v1, v2);
  }

  if ( pthread_mutex_unlock(&quit_restart_lock) )
  {
    mutex_unlock_noyield_1((pthread_mutex_t *)&_func___11333, (const char *)4964, v3, v4);
  }

  selective_yield();
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "API: restarting bmminer");
    applog(7, tmp42, 0);
  }

  app_restart();
  return nullptr;
}
