int scanfreq_get_next_freq()
{
  int chain; // [sp+4h] [bp+4h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.scan_finished[chain] )
      {
        scanfreq_get_next_freq_chain(chain);
      }
    }
  }

  return chain;
}
