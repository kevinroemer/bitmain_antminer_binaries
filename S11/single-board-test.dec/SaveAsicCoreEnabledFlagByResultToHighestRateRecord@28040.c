int __fastcall SaveAsicCoreEnabledFlagByResultToHighestRateRecord(int result)
{
  int v1; // [sp+4h] [bp+4h]
  int v2; // [sp+Ch] [bp+Ch]
  int m; // [sp+10h] [bp+10h]
  int j; // [sp+14h] [bp+14h]
  int i; // [sp+18h] [bp+18h]
  int k; // [sp+1Ch] [bp+1Ch]

  v1 = result;
  v2 = chain_PassCount[result] / 114;
  for ( i = 0; i <= 255; ++i )
  {
    for ( j = 0; j <= 255; ++j )
    {
      highest_rate_core_enabled_flag[256 * (i + (result << 8)) + j] = 1;
    }
  }

  for ( k = 0; k <= 83; ++k )
  {
    if ( asic_nonce_num[256 * v1 + k] < chain_PassCount[v1] )
    {
      for ( m = 0; m <= 113; ++m )
      {
        if ( asic_core_nonce_num[256 * (k + (v1 << 8)) + m] < v2 )
        {
          result = isDisabledChipCore(v1, k, m);
          if ( (unsigned __int8)result != 1 )
          {
            highest_rate_core_enabled_flag[256 * (k + (v1 << 8)) + m] = 0;
          }
        }
      }
    }
  }

  return result;
}
