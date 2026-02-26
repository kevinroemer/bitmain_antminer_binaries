int __fastcall DH_check_params(int a1, int *a2)
{
  int v4; // r0
  int v5; // r5
  int *v6; // r7
  int v7; // r6
  int v9; // r0
  int v10; // r3

  *a2 = 0;
  v4 = BN_CTX_new();
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_xD7C;
  }

  BN_CTX_start(v4);
  v6 = (int *)BN_CTX_get(v5);
  if ( !v6 )
  {
    goto LABEL_xD7C;
  }

  if ( !BN_is_odd(*(_DWORD *)(a1 + 8)) )
  {
    *a2 |= 1u;
  }

  if ( BN_is_negative(*(_DWORD *)(a1 + 12)) || BN_is_zero(*(_DWORD *)(a1 + 12)) || BN_is_one(*(_DWORD *)(a1 + 12)) )
  {
    *a2 |= 8u;
  }

  if ( BN_copy((int)v6, *(_DWORD *)(a1 + 8)) && BN_sub_word((int **)v6, 1u) )
  {
    v9 = BN_cmp(*(int **)(a1 + 12), v6);
    if ( v9 >= 0 )
    {
      v10 = *a2;
    }

    v7 = 1;
    if ( v9 >= 0 )
    {
      *a2 = v10 | 8;
    }
  }
  else
  {
LABEL_xD7C:
    v7 = 0;
  }

  BN_CTX_end(v5);
  BN_CTX_free(v5);
  return v7;
}
