void __cdecl eeprom_v1_get_sweep_freq(
        eeprom_v1 *eeprom,
        uint16_t *freqs,
        uint16_t *freq_min,
        uint16_t *freq_max,
        uint8_t num)
{
  char v5; // r3
  uint16_t freq; // [sp+14h] [bp+14h]
  uint8_t i; // [sp+17h] [bp+17h]

  *freq_min = -1;
  *freq_max = 0;
  for ( i = 0; i < (unsigned int)num; ++i )
  {
    if ( (i & 1) != 0 )
    {
      v5 = 4;
    }
    else
    {
      v5 = 0;
    }

    freq = (((int)eeprom->data.format_v1.sweep.sweep_level[i >> 1] >> v5) & 0xF)
         * eeprom->data.format_v1.sweep.sweep_freq_step
         + eeprom->data.format_v1.sweep.sweep_freq_base;
    if ( freq > (unsigned int)*freq_max )
    {
      *freq_max = freq;
    }

    if ( freq < (unsigned int)*freq_min )
    {
      *freq_min = freq;
    }

    freqs[i] = freq;
  }
}
