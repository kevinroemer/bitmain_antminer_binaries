void InitAsicCoreEnabledFlag()
{
  int k; // [sp+4h] [bp+4h]
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 15; ++i )
  {
    disabled_cores_num[i] = 0;
    for ( j = 0; j <= 255; ++j )
    {
      for ( k = 0; k <= 255; ++k )
      {
        asic_core_enabled_flag[256 * (j + (i << 8)) + k] = 1;
        last_asic_core_enabled_flag[256 * (j + (i << 8)) + k] = 1;
      }

      chain_badcore_num[256 * i + j] = 0;
    }
  }
}
