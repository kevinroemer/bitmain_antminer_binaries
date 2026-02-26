int __fastcall ec_GFp_mont_group_set_curve(int a1, int **a2, int a3, int a4, int a5)
{
  int v5; // r7
  int v7; // r5
  int v11; // r0
  int *v12; // r0
  int *v13; // r8
  int v14; // r4
  int v15; // r9
  int result; // r0
  _UNKNOWN **v17; // r0

  v5 = a5;
  v7 = 0;
  BN_MONT_CTX_free(*(int **)(a1 + 80));
  *(_DWORD *)(a1 + 80) = 0;
  v11 = BN_free(*(_DWORD *)(a1 + 84));
  *(_DWORD *)(a1 + 84) = 0;
  if ( !a5 )
  {
    result = BN_CTX_new(v11);
    v5 = result;
    if ( !result )
    {
      return result;
    }

    v7 = result;
  }

  v12 = BN_MONT_CTX_new();
  v13 = v12;
  if ( v12 )
  {
    if ( BN_MONT_CTX_set((int)v12, a2, v5) )
    {
      v15 = BN_new();
      if ( v15 )
      {
        v17 = BN_value_one();
        if ( BN_to_montgomery(v15, (int)v17, (int)v13, v5) )
        {
          *(_DWORD *)(a1 + 80) = v13;
          *(_DWORD *)(a1 + 84) = v15;
          v15 = 0;
          v13 = nullptr;
          v14 = ec_GFp_simple_group_set_curve(a1, a2, a3, a4, v5);
          if ( !v14 )
          {
            v15 = 0;
            BN_MONT_CTX_free(*(int **)(a1 + 80));
            *(_DWORD *)(a1 + 80) = 0;
            v13 = nullptr;
            BN_free(*(_DWORD *)(a1 + 84));
            *(_DWORD *)(a1 + 84) = 0;
          }
        }
        else
        {
          v14 = 0;
        }
      }
      else
      {
        v14 = 0;
      }
    }
    else
    {
      v14 = 0;
      v15 = 0;
      ERR_put_error(16, 189, 3, "crypto/ec/ecp_mont.c", 158);
    }
  }
  else
  {
    v14 = 0;
    v15 = 0;
  }

  BN_free(v15);
  BN_CTX_free(v7);
  BN_MONT_CTX_free(v13);
  return v14;
}
