int __fastcall ec_GFp_mont_group_clear_finish(int a1)
{
  int *v2; // r0

  BN_MONT_CTX_free(*(int **)(a1 + 80));
  v2 = *(int **)(a1 + 84);
  *(_DWORD *)(a1 + 80) = 0;
  BN_clear_free(v2);
  *(_DWORD *)(a1 + 84) = 0;
  return ec_GFp_simple_group_clear_finish(a1);
}
