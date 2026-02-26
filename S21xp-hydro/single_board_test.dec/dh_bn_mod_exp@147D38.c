int __fastcall dh_bn_mod_exp(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  if ( *(_DWORD *)(a3 + 4) == 1 && (*(_DWORD *)(a1 + 28) & 2) != 0 )
  {
    return BN_mod_exp_mont_word(a2, **(_DWORD **)a3, a4, a5, a6, a7);
  }
  else
  {
    return BN_mod_exp_mont(a2, a3, a4, a5, a6, a7);
  }
}
