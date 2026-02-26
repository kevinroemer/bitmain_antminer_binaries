void __cdecl mt_disable(thr_info *mythr, const int thr_id, device_drv *drv)
{
  cgpu_info *cgpu; // r2
  char tmp42[2048]; // [sp+10h] [bp+10h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Thread %d being disabled", thr_id);
    applog(4, tmp42, 0);
  }

  cgpu = mythr->cgpu;
  LODWORD(cgpu->rolling) = 0;
  HIDWORD(cgpu->rolling) = 0;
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
