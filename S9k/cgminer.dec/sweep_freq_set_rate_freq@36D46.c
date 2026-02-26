void __cdecl sweep_freq_set_rate_freq(int chain, int rate, int freq)
{
  int chip; // [sp+14h] [bp+14h]

  for ( chip = 0; chip <= 59; ++chip )
  {
    if ( rate == scanfreq_info.chip_rate[chain][chip] )
    {
      scanfreq_info.final_chip_freq[chain][chip] = freq;
    }
  }
}
