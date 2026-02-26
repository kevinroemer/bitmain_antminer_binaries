int __fastcall ec_GF2m_simple_group_finish(int *a1)
{
  BN_free(a1[10]);
  BN_free(a1[17]);
  return BN_free(a1[18]);
}
