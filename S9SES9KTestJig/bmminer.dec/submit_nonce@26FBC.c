bool __cdecl submit_nonce(thr_info *thr, work *work, unsigned int nonce)
{
  if ( new_nonce(thr, nonce) && test_nonce(work, nonce) )
  {
    submit_tested_work(thr, work);
    if ( opt_benchfile )
    {
      if ( opt_benchfile_display )
      {
        benchfile_dspwork(work, nonce);
      }
    }

    return 1;
  }
  else
  {
    inc_hw_errors(thr);
    return 0;
  }
}
