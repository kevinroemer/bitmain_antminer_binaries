int get_ideal_hash_rate_max()
{
  int total_rate; // [sp+0h] [bp-Ch]
  int chain; // [sp+4h] [bp-8h]

  total_rate = 0;
  if ( freq_mode == 2 )
  {
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        total_rate = (int)(float)((float)total_rate + (float)((float)(freq_from_board[chain] * 48.0) * 672.0));
      }
    }

    return total_rate / 1000;
  }
  else
  {
    if ( !g_ideal_hashrate_max )
    {
      g_ideal_hashrate_max = do_get_ideal_max_hash_rate();
    }

    return g_ideal_hashrate_max;
  }
}
