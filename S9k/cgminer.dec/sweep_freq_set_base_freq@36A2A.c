void __cdecl sweep_freq_set_base_freq(working_mode_e working_mode)
{
  int sweep_min_freq; // r1
  int chain; // [sp+Ch] [bp+Ch]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( working_mode )
    {
      sweep_min_freq = g_sweep_config_hpf.sweep_min_freq;
    }
    else
    {
      sweep_min_freq = g_sweep_config_eco.sweep_min_freq;
    }

    scanfreq_info.base_freq[chain] = sweep_min_freq;
  }
}
