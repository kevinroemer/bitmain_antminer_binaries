void __cdecl freq_tuning_set_freq_all_chain(const freq_tuning_info *freq_info)
{
  float v1; // r1
  float v2; // s14
  int chain; // [sp+Ch] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      v2 = (float)freq_info->scan_freq[chain];
      increase_freq_slowly(COERCE_FLOAT(All_Chain), v1, *(float *)&freq_info, All_Chain);
      g_init_freq = freq_info->scan_freq[chain];
      return;
    }
  }
}
