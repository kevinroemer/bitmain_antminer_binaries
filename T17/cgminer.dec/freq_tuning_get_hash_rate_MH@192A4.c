int __cdecl freq_tuning_get_hash_rate_MH(freq_tuning_info *freq_info)
{
  int hash_rate; // [sp+Ch] [bp-10h]
  int asic; // [sp+10h] [bp-Ch]
  int chain; // [sp+14h] [bp-8h]

  hash_rate = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
      {
        hash_rate += 672 * freq_info->freq_table[chain][asic];
      }
    }
  }

  return hash_rate;
}
