unsigned int do_get_ideal_max_hash_rate()
{
  uint32_t *freq_one_chain; // [sp+0h] [bp+0h]
  int i; // [sp+4h] [bp+4h]
  int chain; // [sp+8h] [bp+8h]
  uint32_t total_rate; // [sp+Ch] [bp+Ch]

  freq_one_chain = (uint32_t *)malloc(240u);
  total_rate = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( is_economic_mode() )
      {
        eeprom_get_freq_mode1(chain, freq_one_chain);
      }
      else
      {
        eeprom_get_freq_mode2(chain, freq_one_chain);
      }

      for ( i = 0; i <= 59; ++i )
      {
        total_rate += 208 * freq_one_chain[i];
      }
    }
  }

  if ( freq_one_chain )
  {
    free(freq_one_chain);
  }

  return total_rate / 1000;
}
