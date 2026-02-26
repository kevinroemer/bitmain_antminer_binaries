int __fastcall BN_from_montgomery(int *a1, int a2, _DWORD *a3, int a4)
{
  int v5; // r4

  v5 = bn_from_mont_fixed_top(a1, a2, a3, a4);
  bn_correct_top(a1);
  return v5;
}
