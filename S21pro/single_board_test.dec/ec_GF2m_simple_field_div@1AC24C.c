int __fastcall ec_GF2m_simple_field_div(int a1, int a2, int a3, int a4)
{
  return BN_GF2m_mod_div(a2, a3, a4, *(_DWORD *)(a1 + 40));
}
