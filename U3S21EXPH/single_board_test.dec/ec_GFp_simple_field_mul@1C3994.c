int __fastcall ec_GFp_simple_field_mul(int a1, int a2, int a3, int a4, int *a5)
{
  return BN_mod_mul(a2, a3, a4, (int *)(a1 + 72), a5);
}
