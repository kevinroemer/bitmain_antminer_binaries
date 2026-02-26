int __fastcall BN_sqr(_DWORD *a1, int a2, int a3)
{
  int v4; // r4

  v4 = bn_sqr_fixed_top((int)a1, a2, a3);
  bn_correct_top(a1);
  return v4;
}
