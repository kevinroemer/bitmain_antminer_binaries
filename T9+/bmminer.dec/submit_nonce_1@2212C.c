bool __fastcall submit_nonce_1(thr_info *thr, work *work, unsigned int nonce, int *nofull)
{
  bool result; // r0
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( nofull )
  {
    *nofull = 0;
  }

  *(_DWORD *)&work->data[76] = nonce;
  regen_hash(work);
  if ( *(_DWORD *)&work->hash[28] )
  {
    inc_hw_errors(thr);
    return 0;
  }
  else
  {
    update_work_stats(thr, work);
    if ( fulltest(work->hash, work->target) )
    {
      return 1;
    }
    else
    {
      if ( nofull )
      {
        *nofull = 1;
      }

      if ( use_syslog || (result = opt_log_output) || opt_log_level > 5 )
      {
        strcpy(tmp42, "Share above target");
        applog(6, tmp42, 0);
        return 0;
      }
    }
  }

  return result;
}
