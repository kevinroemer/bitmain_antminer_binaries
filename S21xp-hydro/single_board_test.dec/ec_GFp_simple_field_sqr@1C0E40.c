int __fastcall ec_GFp_simple_field_sqr(int a1, int *a2, int a3, int *a4)
{
  return BN_mod_sqr(a2, a3, (int *)(a1 + 72), a4);
}
