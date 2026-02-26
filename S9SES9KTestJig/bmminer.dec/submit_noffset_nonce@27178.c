bool __cdecl submit_noffset_nonce(thr_info *thr, work *work_in, unsigned int nonce, int noffset)
{
  char tmp42[2048]; // [sp+18h] [bp+10h] BYREF
  work *work; // [sp+818h] [bp+810h] BYREF
  bool ret; // [sp+81Fh] [bp+817h]

  work = make_work();
  ret = 0;
  copy_work(work, work_in, noffset);
  if ( !test_nonce(work, nonce) )
  {
    free_work(&work, "cgminer.c", "submit_noffset_nonce", 8981);
    inc_hw_errors(thr);
  }
  else
  {
    update_work_stats(thr, work);
    if ( opt_benchfile )
    {
      if ( opt_benchfile_display )
      {
        benchfile_dspwork(work, nonce);
      }
    }

    ret = 1;
    if ( !fulltest(work->hash, work->target) )
    {
      free_work(&work, "cgminer.c", "submit_noffset_nonce", 8997);
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "%s %d: Share above target", thr->cgpu->drv->name, thr->cgpu->device_id);
        applog(6, tmp42, 0);
      }
    }
    else
    {
      submit_work_async(work);
    }
  }

  return ret;
}
