int __fastcall BN_mod_exp(int **a1, int *a2, _DWORD *a3, int **a4, int ***a5)
{
  if ( !BN_is_odd((int)a4) )
  {
    return BN_mod_exp_recp(a1, (int)a2, a3, (int)a4, a5);
  }

  if ( a2[1] != 1 || a2[3] || BN_get_flags((int)a3, 4) || BN_get_flags((int)a2, 4) || BN_get_flags((int)a4, 4) )
  {
    return BN_mod_exp_mont((int *)a1, a2, a3, a4, a5, nullptr);
  }

  return BN_mod_exp_mont_word(a1, *(_DWORD *)*a2, a3, (int)a4, a5, nullptr);
}
