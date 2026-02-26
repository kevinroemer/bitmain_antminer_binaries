int __fastcall ResetAsicCoreEnabledFlag(int result)
{
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 255; ++i )
  {
    for ( j = 0; j <= 255; ++j )
    {
      asic_core_enabled_flag[256 * (i + (result << 8)) + j] = 1;
      last_asic_core_enabled_flag[256 * (i + (result << 8)) + j] = 1;
    }

    chain_badcore_num[256 * result + i] = 0;
  }

  return result;
}
