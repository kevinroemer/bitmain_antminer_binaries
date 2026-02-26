bool __cdecl submit_nonce_1(thr_info *thr, work *work, unsigned int nonce, int *nofull)
{
  char tmp42[2048]; // [sp+10h] [bp+10h] BYREF

  if ( nofull )
  {
    *nofull = 0;
  }

  if ( test_nonce(work, nonce) )
  {
    update_work_stats(thr, work);
    if ( !fulltest(work->hash, work->target) )
    {
      if ( nofull )
      {
        *nofull = 1;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        strcpy(tmp42, "Share above target");
        applog(6, tmp42, 0);
      }

      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    inc_hw_errors(thr);
    return 0;
  }
}
