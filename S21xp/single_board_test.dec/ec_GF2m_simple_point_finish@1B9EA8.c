int __fastcall ec_GF2m_simple_point_finish(int *a1)
{
  BN_free(a1[2]);
  BN_free(a1[3]);
  return BN_free(a1[4]);
}
