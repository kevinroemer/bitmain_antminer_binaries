void __cdecl mt_disable(thr_info *mythr, const int thr_id, device_drv *drv)
{
  char tmp42[2048]; // [sp+10h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Thread %d being disabled", thr_id);
    applog(4, tmp42, 0);
  }

  mythr->cgpu->rolling = 0.0;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Waiting on sem in miner thread");
    applog(7, tmp42, 0);
  }

  cgsem_wait(&mythr->sem, "cgminer.c", "mt_disable", 9101);
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Thread %d being re-enabled", thr_id);
    applog(4, tmp42, 0);
  }

  drv->thread_enable(mythr);
}
