int __fastcall getChainRateByAsicCoreEnabledFlag(int a1, int a2)
{
  int v4; // [sp+Ch] [bp+Ch]

  v4 = atoi((&freq_pll_1385)[4 * a2]);
  return (9576 - getChainBadCoreNum(a1)) * v4 / 1000;
}
