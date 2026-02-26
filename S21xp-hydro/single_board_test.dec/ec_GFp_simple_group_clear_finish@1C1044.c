void __fastcall ec_GFp_simple_group_clear_finish(int a1)
{
  BN_clear_free(a1 + 72);
  BN_clear_free(a1 + 116);
  BN_clear_free(a1 + 136);
}
