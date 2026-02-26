void __cdecl set_freq_switch_two_pll(float freq, float nextfreq)
{
  float v2; // s0
  float v3; // s1
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  int chain; // [sp+81Ch] [bp+80Ch]

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "\n\nset_freq_switch_two_pll  curr freq %.2fM , next %.2fM\n", v2, v3);
    applog(5, tmp42, 0);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.scan_finished[chain] )
      {
        if ( current_pll_14334[chain] )
        {
          if ( current_pll_14334[chain] == 1 )
          {
            current_pll_14334[chain] = 2;
            set_core_clock_sel(chain, 4u);
            change_high_pll_by_pll_no(chain, 0.0, (unsigned __int8)chain);
          }

          else if ( current_pll_14334[chain] == 2 )
          {
            current_pll_14334[chain] = 1;
            set_core_clock_sel(chain, 0);
            change_high_pll_by_pll_no(chain, COERCE_FLOAT(1), (unsigned __int8)chain);
          }
        }
        else
        {
          current_pll_14334[chain] = 1;
          change_high_pll_by_pll_no(chain, 0.0, (unsigned __int8)chain);
          change_high_pll_by_pll_no(chain, COERCE_FLOAT(1), (unsigned __int8)chain);
          set_core_clock_sel(chain, 0);
        }
      }
    }
  }
}
