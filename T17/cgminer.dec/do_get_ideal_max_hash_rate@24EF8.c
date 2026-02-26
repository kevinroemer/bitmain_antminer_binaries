uint32_t do_get_ideal_max_hash_rate()
{
  uint32_t freq_one_chain[48]; // [sp+0h] [bp-D4h] BYREF
  int work_mode; // [sp+C0h] [bp-14h]
  int i; // [sp+C4h] [bp-10h]
  int chain; // [sp+C8h] [bp-Ch]
  uint32_t total_rate; // [sp+CCh] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      work_mode = !opt_bitmain_economic_mode;
      eeprom_get_freq(chain, work_mode, freq_one_chain, 48);
      for ( i = 0; i <= 47; ++i )
      {
        total_rate += 672 * freq_one_chain[i];
      }
    }
  }

  return total_rate / 1000;
}
