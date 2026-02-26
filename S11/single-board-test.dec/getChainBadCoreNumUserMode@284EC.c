int __fastcall getChainBadCoreNumUserMode(int a1)
{
  int i; // [sp+8h] [bp+8h]
  int v3; // [sp+Ch] [bp+Ch]

  v3 = 0;
  for ( i = 0; i <= 83; ++i )
  {
    v3 += chain_badcore_num[256 * a1 + i];
  }

  return v3;
}
