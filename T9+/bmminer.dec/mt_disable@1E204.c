void __fastcall mt_disable(thr_info *mythr, const int thr_id, device_drv *drv)
{
  _BOOL4 v6; // r2
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Thread %d being disabled", thr_id);
    applog(4, tmp42, 0);
  }

  v6 = opt_debug;
  mythr->cgpu->rolling = 0.0;
  if ( v6 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Waiting on sem in miner thread");
    applog(7, tmp42, 0);
  }

  cgsem_wait(&mythr->sem, "cgminer.c", "mt_disable", 9016);
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Thread %d being re-enabled", thr_id);
    applog(4, tmp42, 0);
  }

  drv->thread_enable(mythr);
}
