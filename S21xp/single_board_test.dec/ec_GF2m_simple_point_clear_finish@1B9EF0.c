int *__fastcall ec_GF2m_simple_point_clear_finish(int a1)
{
  int *result; // r0

  BN_clear_free(*(int **)(a1 + 8));
  BN_clear_free(*(int **)(a1 + 12));
  result = BN_clear_free(*(int **)(a1 + 16));
  *(_DWORD *)(a1 + 20) = 0;
  return result;
}
