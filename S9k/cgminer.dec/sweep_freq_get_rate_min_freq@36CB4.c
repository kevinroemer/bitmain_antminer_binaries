int __cdecl sweep_freq_get_rate_min_freq(int chain, int rate)
{
  int min_freq; // [sp+8h] [bp+8h]
  int chip; // [sp+Ch] [bp+Ch]

  min_freq = 65535;
  for ( chip = 0; chip <= 59; ++chip )
  {
    if ( rate == scanfreq_info.chip_rate[chain][chip] && min_freq > scanfreq_info.chip_max_freq[chain][chip] )
    {
      min_freq = scanfreq_info.chip_max_freq[chain][chip];
    }
  }

  return min_freq;
}
