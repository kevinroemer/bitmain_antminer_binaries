int __fastcall BN_mod_exp(int a1, int *a2, _DWORD *a3, int *a4, int *a5)
{
  if ( a4[1] <= 0 || (*(_DWORD *)*a4 & 1) == 0 )
  {
    return BN_mod_exp_recp(a1, (int)a2, a3, (int)a4, a5);
  }

  if ( a2[1] != 1 || a2[3] || (a3[4] & 4) != 0 )
  {
    return BN_mod_exp_mont(a1, a2, a3, a4, a5, 0);
  }

  return BN_mod_exp_mont_word(a1, *(_DWORD *)*a2, a3, a4, a5, 0);
}
