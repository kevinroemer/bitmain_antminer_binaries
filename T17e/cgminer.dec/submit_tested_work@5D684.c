bool __cdecl submit_tested_work(thr_info *thr, work *work)
{
  char tmp42[2048]; // [sp+14h] [bp-808h] BYREF
  work *work_out; // [sp+814h] [bp-8h]

  update_work_stats(thr, work);
  if ( !fulltest(work->hash, work->target) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(
        tmp42,
        2048u,
        "%s %s %d: Share above target",
        "submit_tested_work",
        thr->cgpu->drv->name,
        thr->cgpu->device_id);
      applog(6, tmp42, 0);
    }

    return 0;
  }
  else
  {
    work_out = copy_work_noffset(work, 0);
    submit_work_async(work_out);
    return 1;
  }
}
