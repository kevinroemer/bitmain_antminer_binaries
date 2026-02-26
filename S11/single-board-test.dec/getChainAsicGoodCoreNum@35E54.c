int __fastcall getChainAsicGoodCoreNum(int a1, int a2)
{
  int v4; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  v4 = 0;
  if ( a2 > 83 )
  {
    return 0;
  }

  if ( (int)chain_badcore_num[256 * a1 + a2] > 14 )
  {
    return 0;
  }

  for ( i = 0; i <= 113; ++i )
  {
    if ( asic_core_enabled_flag[256 * (a2 + (a1 << 8)) + i] > 0 )
    {
      ++v4;
    }
  }

  return v4 - chain_badcore_num[256 * a1 + a2];
}
