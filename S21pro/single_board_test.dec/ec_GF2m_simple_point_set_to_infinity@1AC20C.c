int __fastcall ec_GF2m_simple_point_set_to_infinity(int a1, int a2)
{
  int **v2; // r0

  v2 = *(int ***)(a2 + 16);
  *(_DWORD *)(a2 + 20) = 0;
  BN_set_word(v2, 0);
  return 1;
}
