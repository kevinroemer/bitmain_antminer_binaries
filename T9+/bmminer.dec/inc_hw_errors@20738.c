void __fastcall inc_hw_errors(thr_info *thr)
{
  const char *v2; // r2
  int v3; // r3
  int v4; // r1
  const char *v5; // r2
  int v6; // r3
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "%s %d: invalid nonce - HW error", thr->cgpu->drv->name, thr->cgpu->device_id);
    applog(6, tmp42, 0);
  }

  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___14582, (const char *)8634, v2, v3);
  }

  v4 = hw_errors + 1;
  ++thr->cgpu->hw_errors;
  hw_errors = v4;
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14582, (const char *)8637, v5, v6);
  }

  selective_yield();
  thr->cgpu->drv->hw_error(thr);
}
