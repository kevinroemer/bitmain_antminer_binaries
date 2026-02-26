int *__fastcall ec_GF2m_simple_group_clear_finish(int a1)
{
  int *result; // r0

  BN_clear_free(*(int **)(a1 + 40));
  BN_clear_free(*(int **)(a1 + 68));
  result = BN_clear_free(*(int **)(a1 + 72));
  *(_DWORD *)(a1 + 64) = -1;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  return result;
}
