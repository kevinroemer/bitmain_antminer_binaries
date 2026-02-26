int __fastcall UpdateSingleAsicCoreEnabledFlagByResult(int result, int a2)
{
  int v3; // [sp+4h] [bp+4h]
  int v4; // [sp+Ch] [bp+Ch]
  int i; // [sp+10h] [bp+10h]
  int j; // [sp+14h] [bp+14h]

  v3 = result;
  v4 = chain_PassCount[result] / 114;
  for ( i = 0; i <= 255; ++i )
  {
    asic_core_enabled_flag[256 * (a2 + (result << 8)) + i] = 1;
  }

  if ( asic_nonce_num[256 * result + a2] < chain_PassCount[result] )
  {
    for ( j = 0; j <= 113; ++j )
    {
      if ( asic_core_nonce_num[256 * (a2 + (v3 << 8)) + j] < v4 )
      {
        result = isDisabledChipCore(v3, a2, j);
        if ( (unsigned __int8)result != 1 )
        {
          asic_core_enabled_flag[256 * (a2 + (v3 << 8)) + j] = 0;
        }
      }
    }
  }

  return result;
}
