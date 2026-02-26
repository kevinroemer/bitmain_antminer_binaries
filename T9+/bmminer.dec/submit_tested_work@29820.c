bool __fastcall submit_tested_work(thr_info *thr, work *work)
{
  bool result; // r0
  work *v5; // r0
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  update_work_stats(thr, work);
  if ( fulltest(work->hash, work->target) )
  {
    v5 = copy_work_noffset(work, 0);
    submit_work_async(v5);
    return 1;
  }

  else if ( use_syslog || (result = opt_log_output) || opt_log_level > 5 )
  {
    snprintf(
      tmp42,
      2048u,
      "%s %s %d: Share above target",
      "submit_tested_work",
      thr->cgpu->drv->name,
      thr->cgpu->device_id);
    applog(6, tmp42, 0);
    return 0;
  }

  return result;
}
