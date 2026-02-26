unsigned int get_ideal_hash_rate_max()
{
  int total_rate; // [sp+0h] [bp+0h]
  int chain; // [sp+4h] [bp+4h]

  total_rate = 0;
  if ( freq_mode != 2 )
  {
    return do_get_ideal_max_hash_rate();
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      total_rate = (int)(float)((float)total_rate + (float)((float)(freq_from_board[chain] * 60.0) * 208.0));
    }
  }

  return total_rate / 1000;
}
