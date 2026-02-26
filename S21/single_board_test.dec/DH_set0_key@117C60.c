int __fastcall DH_set0_key(int a1, int a2, int a3)
{
  if ( a2 )
  {
    BN_clear_free(*(int **)(a1 + 20));
    *(_DWORD *)(a1 + 20) = a2;
  }

  if ( a3 )
  {
    BN_clear_free(*(int **)(a1 + 24));
    *(_DWORD *)(a1 + 24) = a3;
  }

  return 1;
}
