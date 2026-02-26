int scanfreq_is_all_finished()
{
  int chain; // [sp+4h] [bp+4h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] && !scanfreq_info.scan_finished[chain] )
    {
      return 0;
    }
  }

  return 1;
}
