int get_total_rate()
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
    if ( !g_total_hashrate )
    {
      g_total_hashrate = get_fixed_total_hash_rate();
    }

    return g_total_hashrate;
  }
}
