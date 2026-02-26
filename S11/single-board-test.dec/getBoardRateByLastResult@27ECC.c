int __fastcall getBoardRateByLastResult(int a1, int a2)
{
  int v4; // [sp+8h] [bp+8h]
  int ChainAsicLastBadCoreNum; // [sp+Ch] [bp+Ch]
  int v6; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v4 = atoi((&freq_pll_1385)[4 * a2]);
  v6 = 0;
  for ( i = 0; i <= 83; ++i )
  {
    ChainAsicLastBadCoreNum = getChainAsicLastBadCoreNum(a1, i);
    if ( ChainAsicLastBadCoreNum <= 14 )
    {
      v6 += v4 * (114 - ChainAsicLastBadCoreNum);
    }
  }

  return v6 / 1000;
}
