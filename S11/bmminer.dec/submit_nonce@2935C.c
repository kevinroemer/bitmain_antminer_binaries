int __fastcall submit_nonce(int a1, int a2, unsigned int a3)
{
  int v6; // r0
  int v7; // r4

  v6 = new_nonce_isra_10(*(_DWORD **)(a1 + 36), a3);
  if ( v6 && (v7 = v6, *(_DWORD *)(a2 + 76) = a3, regen_hash(a2), !*(_DWORD *)(a2 + 220)) )
  {
    submit_tested_work(a1, a2);
    if ( opt_benchfile )
    {
      if ( opt_benchfile_display )
      {
        v7 = (unsigned __int8)opt_benchfile_display;
        benchfile_dspwork(a2, a3);
      }
    }
  }
  else
  {
    v7 = 0;
    inc_hw_errors(a1);
  }

  return v7;
}
