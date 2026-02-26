void __cdecl freq_tuning_clear_fake_done(freq_tuning_info *freq_info)
{
  int chain; // [sp+Ch] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      freq_info->fake_done[chain] = 0;
    }
  }
}
