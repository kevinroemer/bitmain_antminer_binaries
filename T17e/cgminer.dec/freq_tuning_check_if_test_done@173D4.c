bool __cdecl freq_tuning_check_if_test_done(freq_tuning_info *freq_info)
{
  int chain; // [sp+Ch] [bp-10h]
  int chain_num; // [sp+10h] [bp-Ch]
  int done_num; // [sp+14h] [bp-8h]

  done_num = 0;
  chain_num = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      ++chain_num;
      if ( freq_info->test_done[chain] )
      {
        ++done_num;
      }
    }
  }

  return done_num == chain_num;
}
