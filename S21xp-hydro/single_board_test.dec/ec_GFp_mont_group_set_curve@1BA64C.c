int *__fastcall ec_GFp_mont_group_set_curve(int a1, void **a2, int a3, int a4, int *a5)
{
  int v6; // r0
  int *v10; // r6
  void **v11; // r0
  void **v12; // r7
  _DWORD *v13; // r0
  _DWORD *v14; // r5
  unsigned int *v15; // r11
  unsigned int **v16; // r0
  void **v18; // r0

  v6 = *(_DWORD *)(a1 + 160);
  v10 = a5;
  if ( v6 )
  {
    BN_MONT_CTX_free(v6);
    *(_DWORD *)(a1 + 160) = 0;
  }

  v11 = *(void ***)(a1 + 164);
  if ( v11 )
  {
    BN_free(v11);
    *(_DWORD *)(a1 + 164) = 0;
  }

  v12 = nullptr;
  if ( !a5 )
  {
    v18 = (void **)BN_CTX_new();
    v12 = v18;
    if ( !v18 )
    {
      return v10;
    }

    v10 = (int *)v18;
  }

  v13 = BN_MONT_CTX_new();
  v14 = v13;
  if ( v13 )
  {
    if ( BN_MONT_CTX_set((int)v13, a2, v10) )
    {
      v15 = BN_new();
      if ( v15 )
      {
        v16 = (unsigned int **)BN_value_one();
        if ( BN_mod_mul_montgomery(v15, v16, (int)(v14 + 1), v14, v10) )
        {
          *(_DWORD *)(a1 + 160) = v14;
          *(_DWORD *)(a1 + 164) = v15;
          v14 = nullptr;
          v10 = (int *)ec_GFp_simple_group_set_curve(a1, a2, a3, a4, v10);
          if ( !v10 )
          {
            v14 = nullptr;
            BN_MONT_CTX_free(*(_DWORD *)(a1 + 160));
            *(_DWORD *)(a1 + 160) = 0;
            BN_free(*(void ***)(a1 + 164));
            *(_DWORD *)(a1 + 164) = 0;
          }
        }
        else
        {
          v10 = nullptr;
        }
      }
      else
      {
        v10 = nullptr;
      }
    }
    else
    {
      v10 = nullptr;
      ERR_put_error(16, 189, 3, (int)"ecp_mont.c", 222);
    }
  }
  else
  {
    v10 = nullptr;
  }

  if ( v12 )
  {
    BN_CTX_free(v12);
  }

  if ( v14 )
  {
    BN_MONT_CTX_free((int)v14);
  }

  return v10;
}
