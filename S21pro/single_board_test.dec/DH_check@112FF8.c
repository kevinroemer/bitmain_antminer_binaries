int __fastcall DH_check(int a1, int *a2)
{
  int result; // r0
  int v5; // r0
  int v6; // r5
  int *v7; // r8
  int v8; // r7
  int *v9; // r9
  int *v10; // r0
  int is_prime; // r0
  int v12; // r3
  int v13; // r2
  int v14; // r4
  int *v15; // r0
  int v16; // r0
  int v17; // r0

  result = DH_check_params(a1, a2);
  if ( result )
  {
    v5 = BN_CTX_new();
    v6 = v5;
    if ( !v5 )
    {
      goto LABEL_x3088;
    }

    BN_CTX_start(v5);
    v7 = (int *)BN_CTX_get(v6);
    v8 = BN_CTX_get(v6);
    if ( !v8 )
    {
      goto LABEL_x3088;
    }

    if ( *(_DWORD *)(a1 + 36) )
    {
      v9 = *(int **)(a1 + 12);
      v10 = (int *)BN_value_one();
      if ( BN_cmp(v9, v10) <= 0 || BN_cmp(*(int **)(a1 + 12), *(int **)(a1 + 8)) >= 0 )
      {
        goto LABEL_x3054;
      }

      if ( !BN_mod_exp(v7, *(_DWORD *)(a1 + 12), *(_DWORD *)(a1 + 36), *(_DWORD *)(a1 + 8), v6) )
      {
        goto LABEL_x3088;
      }

      if ( !BN_is_one((int)v7) )
      {
LABEL_x3054:
        *a2 |= 8u;
      }

      is_prime = BN_is_prime_ex(*(_DWORD *)(a1 + 36), 64, v6, 0);
      if ( is_prime < 0 )
      {
        goto LABEL_x3088;
      }

      if ( !is_prime )
      {
        v12 = *a2;
      }

      v13 = *(_DWORD *)(a1 + 8);
      if ( !is_prime )
      {
        *a2 = v12 | 0x10;
      }

      if ( !BN_div(v7, v8, v13, *(_DWORD *)(a1 + 36), v6) )
      {
        goto LABEL_x3088;
      }

      if ( !BN_is_one(v8) )
      {
        *a2 |= 32u;
      }

      v15 = *(int **)(a1 + 40);
      if ( v15 )
      {
        if ( BN_cmp(v15, v7) )
        {
          *a2 |= 64u;
        }
      }
    }

    v16 = BN_is_prime_ex(*(_DWORD *)(a1 + 8), 64, v6, 0);
    if ( v16 >= 0 )
    {
      if ( !v16 )
      {
        v14 = 1;
        *a2 |= 1u;
        goto LABEL_x308A;
      }

      if ( *(_DWORD *)(a1 + 36) )
      {
        goto LABEL_x30D8;
      }

      if ( BN_rshift1((int)v7, *(int **)(a1 + 8)) )
      {
        v17 = BN_is_prime_ex(v7, 64, v6, 0);
        if ( v17 >= 0 )
        {
          if ( !v17 )
          {
            v14 = 1;
            *a2 |= 2u;
            goto LABEL_x308A;
          }

LABEL_x30D8:
          v14 = 1;
          goto LABEL_x308A;
        }
      }
    }

LABEL_x3088:
    v14 = 0;

LABEL_x308A:
    BN_CTX_end(v6);
    BN_CTX_free(v6);
    return v14;
  }

  return result;
}
