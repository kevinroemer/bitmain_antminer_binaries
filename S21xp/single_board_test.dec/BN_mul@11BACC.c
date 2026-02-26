int __fastcall BN_mul(int **a1, int **a2, int **a3, int a4)
{
  int v5; // r4

  v5 = bn_mul_fixed_top(a1, a2, a3, a4);
  bn_correct_top(a1);
  return v5;
}
