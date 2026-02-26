int __fastcall getChainRateByTempAsicCoreEnabledFlag(int a1, int a2)
{
  int v4; // [sp+Ch] [bp+Ch]

  v4 = atoi((&freq_pll_1385)[4 * a2]);
  return (9576 - getChainTempBadCoreNum(a1)) * v4 / 1000;
}
