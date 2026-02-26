void __fastcall inc_hw_errors_with_diff(thr_info *thr, int diff)
{
  const char *v4; // r2
  int v5; // r3
  int v6; // r1
  const char *v7; // r2
  int v8; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "%s%d: invalid nonce - HW error", thr->cgpu->drv->name, thr->cgpu->device_id);
    applog(3, tmp42, 0);
  }

  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___14582.__align + 4), (const char *)8647, v4, v5);
  }

  v6 = hw_errors;
  thr->cgpu->hw_errors += diff;
  hw_errors = v6 + diff;
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14582.__align + 4), (const char *)8650, v7, v8);
  }

  selective_yield();
  thr->cgpu->drv->hw_error(thr);
}
