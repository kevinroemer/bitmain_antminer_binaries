int __cdecl getChainAsicTempBadCoreNum(int chainIndex, int asicIndex)
{
  int badcore; // [sp+8h] [bp+8h]
  int m; // [sp+Ch] [bp+Ch]

  badcore = 0;
  for ( m = 0; m <= 207; ++m )
  {
    if ( scanfreq_info.asic_core_enabled_flag[chainIndex][asicIndex][m] <= 0 )
    {
      ++badcore;
    }
  }

  return badcore;
}
