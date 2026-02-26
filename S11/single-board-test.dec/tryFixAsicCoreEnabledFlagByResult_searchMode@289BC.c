int __fastcall tryFixAsicCoreEnabledFlagByResult_searchMode(int a1)
{
  int j; // [sp+8h] [bp+8h]
  int m; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]
  int k; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 255; ++i )
  {
    for ( j = 0; j <= 255; ++j )
    {
      temp_asic_core_enabled_flag[256 * (i + (a1 << 8)) + j] = asic_core_enabled_flag[256 * (i + (a1 << 8)) + j];
    }
  }

  UpdateAsicCoreEnabledFlagByResult(a1);
  if ( isChainAsicBadCoreCanAccepted(a1) )
  {
    return 1;
  }

  for ( k = 0; k <= 255; ++k )
  {
    for ( m = 0; m <= 255; ++m )
    {
      asic_core_enabled_flag[256 * (k + (a1 << 8)) + m] = temp_asic_core_enabled_flag[256 * (k + (a1 << 8)) + m];
    }
  }

  return 0;
}
