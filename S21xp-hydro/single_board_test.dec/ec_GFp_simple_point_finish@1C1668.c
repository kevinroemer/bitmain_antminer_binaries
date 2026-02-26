void __fastcall ec_GFp_simple_point_finish(void **a1)
{
  BN_free(a1 + 1);
  BN_free(a1 + 6);
  BN_free(a1 + 11);
}
