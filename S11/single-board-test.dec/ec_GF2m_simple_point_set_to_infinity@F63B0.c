int __fastcall ec_GF2m_simple_point_set_to_infinity(int a1, int a2)
{
  *(_DWORD *)(a2 + 64) = 0;
  BN_set_word(a2 + 44, 0);
  return 1;
}
