void __fastcall ec_GF2m_simple_group_finish(void **a1)
{
  BN_free(a1 + 18);
  BN_free(a1 + 29);
  BN_free(a1 + 34);
}
