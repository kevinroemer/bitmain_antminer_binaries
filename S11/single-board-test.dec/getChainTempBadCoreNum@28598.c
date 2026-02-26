int __fastcall getChainTempBadCoreNum(int a1)
{
  int v2; // [sp+Ch] [bp+Ch]
  int j; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v2 = 0;
  for ( i = 0; i <= 83; ++i )
  {
    for ( j = 0; j <= 113; ++j )
    {
      if ( (int)temp_asic_core_enabled_flag[256 * (i + (a1 << 8)) + j] <= 0 )
      {
        ++v2;
      }
    }
  }

  return v2;
}
