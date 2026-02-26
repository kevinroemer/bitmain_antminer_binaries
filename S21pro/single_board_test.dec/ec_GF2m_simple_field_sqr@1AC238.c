int __fastcall ec_GF2m_simple_field_sqr(int a1, int a2, int a3)
{
  return BN_GF2m_mod_sqr_arr(a2, a3, a1 + 44);
}
