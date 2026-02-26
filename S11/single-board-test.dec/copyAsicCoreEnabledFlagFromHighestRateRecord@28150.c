int __fastcall copyAsicCoreEnabledFlagFromHighestRateRecord(int result)
{
  int v1; // [sp+4h] [bp+4h]
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  v1 = result;
  for ( i = 0; i <= 83; ++i )
  {
    for ( j = 0; j <= 113; ++j )
    {
      result = (i + (v1 << 8)) << 8;
      asic_core_enabled_flag[j + result] = highest_rate_core_enabled_flag[j + result];
    }
  }

  return result;
}
