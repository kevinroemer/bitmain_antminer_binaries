void sweep_freq_set_next_freq_from_minfreq()
{
  int chain; // [sp+4h] [bp+4h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] )
      {
        sweep_freq_set_column_freq_from_minfreq(chain, scanfreq_info.current_column[chain]);
      }
    }
  }
}
