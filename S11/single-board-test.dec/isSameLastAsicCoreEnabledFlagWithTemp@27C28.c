int __fastcall isSameLastAsicCoreEnabledFlagWithTemp(int a1)
{
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 83; ++i )
  {
    for ( j = 0; j <= 113; ++j )
    {
      if ( temp_asic_core_enabled_flag[256 * (i + (a1 << 8)) + j] != last_asic_core_enabled_flag[256 * (i + (a1 << 8))
                                                                                               + j] )
      {
        return 0;
      }
    }
  }

  return 1;
}
