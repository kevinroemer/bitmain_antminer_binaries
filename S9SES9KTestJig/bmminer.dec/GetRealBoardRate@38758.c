int __cdecl GetRealBoardRate(int chainIndex)
{
  int totalrate; // [sp+8h] [bp+8h]
  int j; // [sp+Ch] [bp+Ch]

  totalrate = 0;
  if ( dev->chain_exist[chainIndex] == 1 )
  {
    for ( j = 0; j <= 107; ++j )
    {
      if ( chain_badcore_num[chainIndex][j] <= 14 )
      {
        totalrate += (208 - chain_badcore_num[chainIndex][j])
                   * freq_pll_1393_0[chip_last_freq[chainIndex][2 * j + 3]].freq;
      }
    }
  }

  return totalrate / 1000;
}
