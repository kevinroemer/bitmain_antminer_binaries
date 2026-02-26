void __cdecl UpdateAsicCoreEnabledFlag(int chainIndex)
{
  int n; // [sp+Ch] [bp+Ch]
  int k; // [sp+10h] [bp+10h]
  int j; // [sp+14h] [bp+14h]
  int m; // [sp+18h] [bp+18h]
  int i; // [sp+1Ch] [bp+1Ch]

  n = scanfreq_info.RequiredAsicNonce / 208;
  for ( j = 0; j <= 255; ++j )
  {
    for ( k = 0; k <= 255; ++k )
    {
      scanfreq_info.asic_core_enabled_flag[chainIndex][j][k] = 1;
    }
  }

  for ( i = 0; scanfreq_info.AsicNum > i; ++i )
  {
    if ( scanfreq_info.asic_nonce_num[chainIndex][i] < scanfreq_info.RequiredAsicNonce )
    {
      for ( m = 0; m <= 207; ++m )
      {
        if ( scanfreq_info.asic_core_nonce_num[chainIndex][i][m] < n && !isDisabledChipCore(chainIndex, i, m) )
        {
          scanfreq_info.asic_core_enabled_flag[chainIndex][i][m] = 0;
        }
      }
    }
  }
}
