int __fastcall isLastAsicGoodCoreNumLessThanTempAsicGoodCoreNum(int a1)
{
  int v3; // [sp+8h] [bp+8h]
  int v4; // [sp+Ch] [bp+Ch]
  int j; // [sp+10h] [bp+10h]
  int m; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]
  int k; // [sp+14h] [bp+14h]

  v4 = 0;
  v3 = 0;
  if ( (int)Fmax[a1] > 85 && (int)chain_vol_value[a1] <= 889 )
  {
    return 0;
  }

  for ( i = 0; i <= 83; ++i )
  {
    for ( j = 0; j <= 113; ++j )
    {
      if ( (int)temp_asic_core_enabled_flag[256 * (i + (a1 << 8)) + j] > 0 )
      {
        ++v4;
      }
    }
  }

  for ( k = 0; k <= 83; ++k )
  {
    for ( m = 0; m <= 113; ++m )
    {
      if ( (int)last_asic_core_enabled_flag[256 * (k + (a1 << 8)) + m] > 0 )
      {
        ++v3;
      }
    }
  }

  if ( v3 > v4 )
  {
    return 0;
  }

  SaveAsicCoreEnabledFlagByResultToLastRecord(a1);
  return 1;
}
