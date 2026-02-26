int __fastcall SRP_Calc_client_key(int *a1, int a2, int *a3, int *a4, int a5, int **a6)
{
  bool v6; // zf
  bool v7; // zf
  bool v8; // zf
  int v12; // r7
  int *v13; // r8
  int *v14; // r10
  int **v15; // r11
  int **v16; // r0
  int **v17; // r6
  int v18; // r5
  int v19; // r4
  _DWORD *v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0

  v6 = a2 == 0;
  if ( a2 )
  {
    v6 = a6 == nullptr;
  }

  if ( v6 )
  {
    return 0;
  }

  v7 = a3 == nullptr;
  if ( a3 )
  {
    v7 = a1 == nullptr;
  }

  if ( v7 )
  {
    return 0;
  }

  v8 = a5 == 0;
  if ( a5 )
  {
    v8 = a4 == nullptr;
  }

  if ( v8 )
  {
    return 0;
  }

  v12 = BN_CTX_new(a1);
  if ( !v12 )
  {
    return 0;
  }

  v13 = (int *)BN_new();
  if ( v13 && (v14 = (int *)BN_new()) != nullptr )
  {
    v15 = (int **)BN_new();
    if ( v15 )
    {
      v16 = (int **)BN_new();
      v17 = v16;
      if ( v16 )
      {
        BN_with_flags(v16, a4, 4);
        BN_set_flags((int)v13, 4);
        if ( BN_mod_exp(v13, a3, v17, a1, v12) )
        {
          v18 = 0;
          v21 = srp_Calc_xy(a1, a3, a1);
          v19 = (int)v21;
          if ( v21 )
          {
            v22 = BN_mod_mul(v14, v13, v21, a1, v12);
            if ( v22
              && (v22 = BN_mod_sub(v13, a2, v14, a1, v12)) != 0
              && (v22 = BN_mul(v15, a6, v17, v12)) != 0
              && (v22 = BN_add(v14, a5, v15)) != 0 )
            {
              v23 = BN_new();
              v18 = v23;
              if ( v23 )
              {
                if ( !BN_mod_exp(v23, v13, v14, a1, v12) )
                {
                  v24 = v18;
                  v18 = 0;
                  BN_free(v24);
                }
              }
            }
            else
            {
              v18 = v22;
            }
          }
        }
        else
        {
          v18 = 0;
          v19 = 0;
        }
      }
      else
      {
        v18 = 0;
        v19 = 0;
      }
    }
    else
    {
      v17 = nullptr;
      v18 = 0;
      v19 = 0;
    }
  }
  else
  {
    v17 = nullptr;
    v18 = 0;
    v19 = 0;
    v15 = nullptr;
    v14 = nullptr;
  }

  BN_CTX_free(v12);
  BN_free((int)v17);
  BN_clear_free(v13);
  BN_clear_free(v14);
  BN_clear_free((int *)v15);
  BN_free(v19);
  return v18;
}
