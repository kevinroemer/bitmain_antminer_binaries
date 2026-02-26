void *__cdecl restart_thread_0(void *userdata)
{
  char tmp42[2048]; // [sp+8h] [bp-804h] BYREF

  mutex_lock_3(&quit_restart_lock, "api-btm.c", "restart_thread", 4939);
  mutex_unlock_3(&quit_restart_lock, "api-btm.c", "restart_thread", 4940);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "API: restarting cgminer");
    applog(7, tmp42, 0);
  }

  app_restart();
  return nullptr;
}
