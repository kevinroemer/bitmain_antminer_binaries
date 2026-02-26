void __cdecl inc_hw_errors_with_diff(thr_info *thr, int diff)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "%s%d: invalid nonce - HW error", thr->cgpu->drv->name, thr->cgpu->device_id);
    applog(3, tmp42, 0);
  }

  mutex_lock_0(&stats_lock, "cgminer.c", "inc_hw_errors_with_diff", 8654);
  hw_errors += diff;
  thr->cgpu->hw_errors += diff;
  mutex_unlock_0(&stats_lock, "cgminer.c", "inc_hw_errors_with_diff", 8657);
  thr->cgpu->drv->hw_error(thr);
}
