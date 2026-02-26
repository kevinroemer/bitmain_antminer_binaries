int __fastcall ec_GFp_mont_group_copy(int a1, int a2)
{
  int *v4; // r0
  int *v5; // r0
  int v6; // r0
  int v7; // r0

  BN_MONT_CTX_free(*(int **)(a1 + 80));
  v4 = *(int **)(a1 + 84);
  *(_DWORD *)(a1 + 80) = 0;
  BN_clear_free(v4);
  *(_DWORD *)(a1 + 84) = 0;
  if ( !ec_GFp_simple_group_copy(a1, a2) )
  {
    return 0;
  }

  if ( !*(_DWORD *)(a2 + 80) )
  {
LABEL_xEF6:
    v6 = *(_DWORD *)(a2 + 84);
    if ( !v6 )
    {
      return 1;
    }

    v7 = BN_dup(v6);
    *(_DWORD *)(a1 + 84) = v7;
    if ( v7 )
    {
      return 1;
    }

    goto LABEL_xF0A;
  }

  v5 = BN_MONT_CTX_new();
  *(_DWORD *)(a1 + 80) = v5;
  if ( !v5 )
  {
    return 0;
  }

  if ( BN_MONT_CTX_copy(v5, *(int **)(a2 + 80)) )
  {
    goto LABEL_xEF6;
  }

LABEL_xF0A:
  BN_MONT_CTX_free(*(int **)(a1 + 80));
  *(_DWORD *)(a1 + 80) = 0;
  return 0;
}
