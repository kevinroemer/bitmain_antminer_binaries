int *__fastcall ec_GFp_simple_group_clear_finish(int **a1)
{
  BN_clear_free(a1[10]);
  BN_clear_free(a1[17]);
  return BN_clear_free(a1[18]);
}
