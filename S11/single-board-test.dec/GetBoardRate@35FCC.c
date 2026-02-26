int __fastcall GetBoardRate(int a1)
{
  int v1; // r4
  int v4; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  v4 = 0;
  if ( (int)last_success_freq[256 * a1] > 0 )
  {
    for ( i = 0; i <= 83; ++i )
    {
      v1 = atoi((&freq_pll_1385)[4 * last_success_freq[256 * a1 + i]]);
      v4 += getChainAsicGoodCoreNum(a1, i) * v1;
    }
  }

  return v4 / 1000;
}
