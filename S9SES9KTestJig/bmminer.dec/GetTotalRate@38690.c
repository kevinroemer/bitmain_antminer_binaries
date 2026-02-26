int GetTotalRate()
{
  int totalrate; // [sp+4h] [bp+4h]
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  totalrate = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      for ( j = 0; j <= 107; ++j )
      {
        if ( chain_badcore_num[i][j] <= 14 )
        {
          totalrate += (208 - chain_badcore_num[i][j]) * freq_pll_1393_0[last_freq[i][2 * j + 3]].freq;
        }
      }
    }
  }

  return totalrate / 1000;
}
