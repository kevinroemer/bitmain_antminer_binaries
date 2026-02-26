int __fastcall tryFixSingleAsicCoreEnabledFlagByResult_testMode(int a1, int a2)
{
  int i; // [sp+Ch] [bp+Ch]
  int j; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 255; ++i )
  {
    temp_asic_core_enabled_flag[256 * (a2 + (a1 << 8)) + i] = asic_core_enabled_flag[256 * (a2 + (a1 << 8)) + i];
  }

  UpdateSingleAsicCoreEnabledFlagByResult(a1, a2);
  if ( isChainSingleAsicBadCoreCanAccepted(a1, a2) )
  {
    return 1;
  }

  for ( j = 0; j <= 255; ++j )
  {
    asic_core_enabled_flag[256 * (a2 + (a1 << 8)) + j] = temp_asic_core_enabled_flag[256 * (a2 + (a1 << 8)) + j];
  }

  return 0;
}
