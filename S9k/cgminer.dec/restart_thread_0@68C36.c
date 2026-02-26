void *__cdecl restart_thread_0(void *userdata)
{
  char tmp42[2048]; // [sp+8h] [bp+8h] BYREF

  mutex_lock_2(&quit_restart_lock, "api-btm.c", "restart_thread", 4941);
  mutex_unlock_2(&quit_restart_lock, "api-btm.c", "restart_thread", 4942);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "API: restarting cgminer");
    applog(7, tmp42, 0);
  }

  app_restart();
  return nullptr;
}
