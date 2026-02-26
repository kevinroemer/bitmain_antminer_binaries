int __fastcall ec_GFp_simple_field_sqr(int a1, int a2, int a3, int a4)
{
  return BN_mod_sqr(a2, a3, *(_DWORD *)(a1 + 40), a4);
}
