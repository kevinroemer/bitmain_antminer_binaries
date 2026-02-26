void *__cdecl __noreturn quit_thread(void *userdata)
{
  char tmp42[2048]; // [sp+8h] [bp-804h] BYREF

  mutex_lock_3(&quit_restart_lock, "api-btm.c", "quit_thread", 4925);
  mutex_unlock_3(&quit_restart_lock, "api-btm.c", "quit_thread", 4926);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "API: killing cgminer");
    applog(7, tmp42, 0);
  }

  kill_work();
}
