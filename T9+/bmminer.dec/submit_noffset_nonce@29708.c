bool __fastcall submit_noffset_nonce(thr_info *thr, work *work_in, unsigned int nonce, int noffset)
{
  work *v8; // r4
  work *work; // [sp+Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  work = make_work();
  copy_work(work, work_in, noffset);
  v8 = work;
  *(_DWORD *)&work->data[76] = nonce;
  regen_hash(v8);
  if ( *(_DWORD *)&v8->hash[28] )
  {
    free_work(&work, "cgminer.c", "submit_noffset_nonce", 8974);
    inc_hw_errors(thr);
    return 0;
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

    if ( fulltest(work->hash, work->target) )
    {
      submit_work_async(work);
      return 1;
    }
    else
    {
      free_work(&work, "cgminer.c", "submit_noffset_nonce", 8990);
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "%s %d: Share above target", thr->cgpu->drv->name, thr->cgpu->device_id);
        applog(6, tmp42, 0);
        return 1;
      }
      else
      {
        return 1;
      }
    }
  }
}
