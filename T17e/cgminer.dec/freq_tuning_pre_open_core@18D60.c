void __cdecl freq_tuning_pre_open_core(freq_tuning_info *freq_info)
{
  int i; // [sp+10h] [bp-Ch]
  int chain; // [sp+14h] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      set_reset_hashboard(chain, 1);
      sleep(3u);
      set_reset_hashboard(chain, 0);
      sleep(3u);
    }
  }

  set_iic_power_to_highest_voltage();
  for ( i = 0; i < 2; ++i )
  {
    balance_domain_voltage();
  }
}
