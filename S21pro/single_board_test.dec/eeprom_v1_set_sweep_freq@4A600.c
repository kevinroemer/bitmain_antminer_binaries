void __cdecl eeprom_v1_set_sweep_freq(eeprom_v1 *eeprom, uint16_t *freqs, uint8_t num)
{
  char v3; // r3
  uint8_t level; // [sp+11h] [bp+11h]
  uint8_t i_0; // [sp+12h] [bp+12h]
  uint8_t i; // [sp+13h] [bp+13h]
  uint16_t freq_max; // [sp+14h] [bp+14h]
  uint16_t freq_min; // [sp+16h] [bp+16h]

  freq_min = -1;
  freq_max = 0;
  for ( i = 0; i < (unsigned int)num; ++i )
  {
    if ( freq_max < (unsigned int)freqs[i] )
    {
      freq_max = freqs[i];
    }

    if ( freq_min > (unsigned int)freqs[i] )
    {
      freq_min = freqs[i];
    }
  }

  eeprom->data.format_v1.sweep.sweep_freq_base = freq_min;
  eeprom->data.format_v1.sweep.sweep_freq_step = (char)(freq_max - freq_min) / 15 + 1;
  eeprom->data.format_v1.sweep.sweep_hashrate = 0;
  memset(&eeprom->data.raw[103], 0, 128u);
  for ( i_0 = 0; i_0 < (unsigned int)num; ++i_0 )
  {
    level = ((freqs[i_0]
            - eeprom->data.format_v1.sweep.sweep_freq_base
            + eeprom->data.format_v1.sweep.sweep_freq_step
            - 1)
           / eeprom->data.format_v1.sweep.sweep_freq_step)
          & 0xF;
    if ( (i_0 & 1) != 0 )
    {
      v3 = 4;
    }
    else
    {
      v3 = 0;
    }

    eeprom->data.format_v1.sweep.sweep_level[i_0 >> 1] |= (((freqs[i_0]
                                                           - eeprom->data.format_v1.sweep.sweep_freq_base
                                                           + eeprom->data.format_v1.sweep.sweep_freq_step
                                                           - 1)
                                                          / eeprom->data.format_v1.sweep.sweep_freq_step)
                                                         & 0xF) << v3;
    eeprom->data.format_v1.sweep.sweep_hashrate += level * eeprom->data.format_v1.sweep.sweep_freq_step
                                                 + eeprom->data.format_v1.sweep.sweep_freq_base;
  }
}
