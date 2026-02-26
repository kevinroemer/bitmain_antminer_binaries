int __fastcall getBoardRateByTempResult(int a1, int a2)
{
  int v4; // [sp+8h] [bp+8h]
  int ChainAsicTempBadCoreNum; // [sp+Ch] [bp+Ch]
  int v6; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v4 = atoi((&freq_pll_1385)[4 * a2]);
  v6 = 0;
  for ( i = 0; i <= 83; ++i )
  {
    ChainAsicTempBadCoreNum = getChainAsicTempBadCoreNum(a1, i);
    if ( ChainAsicTempBadCoreNum <= 14 )
    {
      v6 += v4 * (114 - ChainAsicTempBadCoreNum);
    }
  }

  return v6 / 1000;
}
