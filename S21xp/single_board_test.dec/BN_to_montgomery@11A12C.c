int __fastcall BN_to_montgomery(int a1, int a2, int a3, int a4)
{
  return BN_mod_mul_montgomery(a1, a2, a3 + 4, a3, a4);
}
