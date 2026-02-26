bool __fastcall BN_mod_mul_montgomery(int *a1, int a2, int a3, _DWORD *a4, int a5)
{
  _BOOL4 v6; // r4

  v6 = bn_mul_mont_fixed_top(a1, a2, a3, a4, a5);
  bn_correct_top(a1);
  return v6;
}
