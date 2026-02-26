int __fastcall getChainAsicTempBadCoreNum(int a1, int a2)
{
  int v4; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  v4 = 0;
  if ( a2 > 83 )
  {
    return 0;
  }

  for ( i = 0; i <= 113; ++i )
  {
    if ( (int)temp_asic_core_enabled_flag[256 * (a2 + (a1 << 8)) + i] <= 0 )
    {
      ++v4;
    }
  }

  return v4;
}
