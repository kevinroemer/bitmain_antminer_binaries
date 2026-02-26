bool __fastcall submit_nonce(thr_info *thr, work *work, unsigned int nonce)
{
  if ( new_nonce(thr, nonce) && (*(_DWORD *)&work->data[76] = nonce, regen_hash(work), !*(_DWORD *)&work->hash[28]) )
  {
    submit_tested_work(thr, work);
    if ( opt_benchfile && opt_benchfile_display )
    {
      benchfile_dspwork(work, nonce);
      return 1;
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
