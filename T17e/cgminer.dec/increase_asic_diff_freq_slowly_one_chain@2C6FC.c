void __cdecl increase_asic_diff_freq_slowly_one_chain(
        uint32_t *asic_diff_freq,
        uint32_t start_freq,
        int freq_step,
        int chain)
{
  uint32_t this_diff; // [sp+10h] [bp-24h]
  int domain_col; // [sp+14h] [bp-20h]
  int domain; // [sp+18h] [bp-1Ch]
  uint32_t step; // [sp+1Ch] [bp-18h]
  uint32_t steps; // [sp+20h] [bp-14h]
  uint32_t asic_freq; // [sp+24h] [bp-10h]
  uint32_t max; // [sp+28h] [bp-Ch]
  int asic; // [sp+2Ch] [bp-8h]
  uint32_t asica; // [sp+2Ch] [bp-8h]

  max = 0;
  for ( asic = 0; asic <= 47; ++asic )
  {
    if ( max < asic_diff_freq[asic] )
    {
      max = asic_diff_freq[asic];
    }
  }

  steps = max / freq_step;
  if ( max > max / freq_step * freq_step )
  {
    ++steps;
  }

  for ( step = 0; step < steps; ++step )
  {
    this_diff = freq_step * (step + 1);
    for ( domain_col = 0; domain_col <= 3; ++domain_col )
    {
      for ( domain = 0; domain <= 11; ++domain )
      {
        asica = get_physical_chip_no(domain, domain_col);
        if ( this_diff <= asic_diff_freq[asica] || this_diff - asic_diff_freq[asica] < freq_step )
        {
          if ( this_diff >= asic_diff_freq[asica] )
          {
            asic_freq = start_freq + asic_diff_freq[asica];
          }

          change_high_pll_by_aisc(chain, asica, 0.0, chain);
        }
      }

      usleep(100000u);
    }
  }
}
