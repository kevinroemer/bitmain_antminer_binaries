int __fastcall get_TestRet_ByCore(int a1, int a2, int a3)
{
  int v7; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v7 = a3 / 114;
  for ( i = 0; i <= 113; ++i )
  {
    if ( asic_core_nonce_num[256 * (a2 + (a1 << 8)) + i] != v7
      && asic_core_enabled_flag[256 * (a2 + (a1 << 8)) + i] > 0
      && (unsigned __int8)isDisabledChipCore(a1, a2, i) != 1 )
    {
      return 0;
    }
  }

  return 1;
}
