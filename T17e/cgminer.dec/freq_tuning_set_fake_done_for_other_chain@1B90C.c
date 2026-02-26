void __cdecl freq_tuning_set_fake_done_for_other_chain(freq_tuning_info *freq_info, int chain)
{
  int chain_other; // [sp+Ch] [bp-8h]

  for ( chain_other = 0; chain_other <= 15; ++chain_other )
  {
    if ( dev->chain_exist[chain_other] )
    {
      if ( chain_other != chain && !freq_info->test_done[chain_other] )
      {
        freq_info->fake_done[chain_other] = 1;
      }
    }
  }
}
