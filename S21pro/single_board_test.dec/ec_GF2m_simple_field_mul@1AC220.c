int __fastcall ec_GF2m_simple_field_mul(int a1, int a2, int a3, int a4)
{
  return BN_GF2m_mod_mul_arr(a2, a3, a4, a1 + 44);
}
