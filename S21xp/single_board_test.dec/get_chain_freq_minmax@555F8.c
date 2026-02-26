int32_t __cdecl get_chain_freq_minmax(bool is_max, eeprom_v1 *ctx, int num)
{
  sweep_result_t sr; // [sp+10h] [bp+10h] BYREF
  int i; // [sp+41Ch] [bp+41Ch]
  int asic; // [sp+420h] [bp+420h]
  int32_t freq; // [sp+424h] [bp+424h]

  freq = 0;
  asic = 0;
  memset(&sr, 0, sizeof(sr));
  eeprom_get_sweep_result(&sr, ctx);
  if ( !freq )
  {
    freq = sr.freqs[0];
  }

  i = 0;
  for ( asic = 0; asic < num; ++asic )
  {
    if ( !is_max && sr.freqs[asic] < freq )
    {
      freq = sr.freqs[asic];
    }

    if ( is_max && sr.freqs[asic] > freq )
    {
      freq = sr.freqs[asic];
    }
  }

  return freq;
}
