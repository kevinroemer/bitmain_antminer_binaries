int GetTotalRate()
{
  int total_rate; // [sp+0h] [bp+0h]
  int chain; // [sp+4h] [bp+4h]

  total_rate = 0;
  if ( freq_mode != 2 )
  {
    return g_total_fixed_hashrate;
  }

  for ( chain = 0; chain <= 7; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      total_rate = (int)(float)((float)total_rate + (float)((float)(freq_from_board[chain] * 60.0) * 208.0));
    }
  }

  return total_rate / 1000;
}
