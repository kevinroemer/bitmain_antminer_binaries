bool __fastcall bn_to_mont_fixed_top(int *a1, int a2, _DWORD *a3, int a4)
{
  return bn_mul_mont_fixed_top(a1, a2, (int)(a3 + 1), a3, a4);
}
