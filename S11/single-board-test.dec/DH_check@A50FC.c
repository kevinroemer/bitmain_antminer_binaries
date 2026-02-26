int __fastcall DH_check(int a1, _DWORD *a2)
{
  int *v4; // r0
  int *v5; // r4
  int *v6; // r7
  _DWORD *v7; // r8
  int *v8; // r9
  int *v9; // r0
  int *v10; // r0
  int v11; // r6
  int **v13; // r3
  int v14; // r2

  *a2 = 0;
  v4 = BN_CTX_new();
  v5 = v4;
  if ( !v4 )
  {
    return 0;
  }

  BN_CTX_start((int)v4);
  v6 = BN_CTX_get(v5);
  if ( !v6 )
  {
    goto LABEL_x1BA;
  }

  v7 = BN_CTX_get(v5);
  if ( !v7 )
  {
    goto LABEL_x1BA;
  }

  if ( !*(_DWORD *)(a1 + 36) )
  {
    v13 = *(int ***)(a1 + 12);
    if ( v13[1] != (int *)1 )
    {
LABEL_x1E6:
      *a2 |= 4u;
      goto LABEL_x1A2;
    }

    v14 = **v13;
    if ( v14 == 2 )
    {
      if ( v13[3] )
      {
        goto LABEL_x1E6;
      }

      if ( BN_mod_word(*(int **)(a1 + 8), 24u) == 11 )
      {
        goto LABEL_x1A2;
      }
    }
    else
    {
      if ( v14 != 5 || v13[3] )
      {
        goto LABEL_x1E6;
      }

      if ( (BN_mod_word(*(int **)(a1 + 8), 10u) & 0xFFFFFFFB) == 3 )
      {
        goto LABEL_x1A2;
      }
    }

    *a2 |= 8u;
    goto LABEL_x1A2;
  }

  v8 = *(int **)(a1 + 12);
  v9 = (int *)BN_value_one();
  if ( BN_cmp(v8, v9) <= 0 || BN_cmp(*(int **)(a1 + 12), *(int **)(a1 + 8)) >= 0 )
  {
    goto LABEL_x156;
  }

  if ( !BN_mod_exp(v6, *(_DWORD *)(a1 + 12), *(_DWORD *)(a1 + 36), *(_DWORD *)(a1 + 8), v5) )
  {
    goto LABEL_x1BA;
  }

  if ( v6[1] != 1 || *(_DWORD *)*v6 != 1 || v6[3] )
  {
LABEL_x156:
    *a2 |= 8u;
  }

  if ( !BN_is_prime_ex(*(_DWORD *)(a1 + 36), 0, v5, 0) )
  {
    *a2 |= 16u;
  }

  if ( !BN_div(v6, v7, *(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 36), v5) )
  {
    goto LABEL_x1BA;
  }

  if ( v7[1] != 1 || *(_DWORD *)*v7 != 1 || v7[3] )
  {
    *a2 |= 32u;
  }

  v10 = *(int **)(a1 + 40);
  if ( v10 )
  {
    if ( BN_cmp(v10, v6) )
    {
      *a2 |= 64u;
    }
  }

LABEL_x1A2:
  if ( BN_is_prime_ex(*(_DWORD *)(a1 + 8), 0, v5, 0) )
  {
    if ( *(_DWORD *)(a1 + 36) )
    {
LABEL_x1DA:
      v11 = 1;
      goto LABEL_x1BC;
    }

    if ( BN_rshift1(v6, *(int **)(a1 + 8)) )
    {
      if ( !BN_is_prime_ex(v6, 0, v5, 0) )
      {
        v11 = 1;
        *a2 |= 2u;
        goto LABEL_x1BC;
      }

      goto LABEL_x1DA;
    }

LABEL_x1BA:
    v11 = 0;
    goto LABEL_x1BC;
  }

  v11 = 1;
  *a2 |= 1u;

LABEL_x1BC:
  BN_CTX_end(v5);
  BN_CTX_free((void **)v5);
  return v11;
}
