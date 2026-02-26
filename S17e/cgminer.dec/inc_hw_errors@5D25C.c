void __cdecl inc_hw_errors(thr_info *thr)
{
  char tmp42[2048]; // [sp+10h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "%s %d: invalid nonce - HW error", thr->cgpu->drv->name, thr->cgpu->device_id);
    applog(6, tmp42, 0);
  }

  mutex_lock_1(&stats_lock, "cgminer.c", "inc_hw_errors", 8719);
  ++hw_errors;
  ++thr->cgpu->hw_errors;
  mutex_unlock_1(&stats_lock, "cgminer.c", "inc_hw_errors", 8722);
  thr->cgpu->drv->hw_error(thr);
}
