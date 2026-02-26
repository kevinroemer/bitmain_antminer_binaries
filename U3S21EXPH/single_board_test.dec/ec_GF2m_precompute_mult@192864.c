// attributes: thunk
int __fastcall ec_GF2m_precompute_mult(int a1, int *a2)
{
  return ec_wNAF_precompute_mult(a1, a2);
}
