void __fastcall ec_GF2m_simple_point_clear_finish(int a1)
{
  BN_clear_free(a1 + 4);
  BN_clear_free(a1 + 24);
  BN_clear_free(a1 + 44);
  *(_DWORD *)(a1 + 64) = 0;
}
