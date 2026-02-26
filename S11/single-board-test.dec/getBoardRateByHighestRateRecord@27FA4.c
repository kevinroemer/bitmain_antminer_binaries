int __fastcall getBoardRateByHighestRateRecord(int a1)
{
  int v4; // [sp+8h] [bp+8h]
  int ChainAsicHighestRateRecordBadCoreNum; // [sp+Ch] [bp+Ch]
  int v6; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v6 = 0;
  if ( highest_rate_voltage_value[a1] <= 0 )
  {
    return 0;
  }

  v4 = atoi((&freq_pll_1385)[4 * highest_rate_freq[a1]]);
  for ( i = 0; i <= 83; ++i )
  {
    ChainAsicHighestRateRecordBadCoreNum = getChainAsicHighestRateRecordBadCoreNum(a1, i);
    if ( ChainAsicHighestRateRecordBadCoreNum <= 14 )
    {
      v6 += v4 * (114 - ChainAsicHighestRateRecordBadCoreNum);
    }
  }

  return v6 / 1000;
}
