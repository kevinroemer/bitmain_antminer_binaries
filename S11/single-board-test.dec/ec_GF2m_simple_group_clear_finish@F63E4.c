void __fastcall ec_GF2m_simple_group_clear_finish(_DWORD *a1)
{
  BN_clear_free((int)(a1 + 18));
  BN_clear_free((int)(a1 + 29));
  BN_clear_free((int)(a1 + 34));
  a1[28] = -1;
  a1[23] = 0;
  a1[24] = 0;
  a1[25] = 0;
  a1[26] = 0;
  a1[27] = 0;
}
