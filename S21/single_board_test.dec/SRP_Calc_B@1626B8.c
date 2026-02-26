int __fastcall SRP_Calc_B(int a1, int *a2, int *a3, int a4)
{
  bool v4; // zf
  bool v5; // zf
  int v10; // r9
  int *v11; // r11
  int *v12; // r10
  int v13; // r4
  int v14; // r5
  int v15; // r0
  _DWORD *v17; // r0

  v4 = a2 == nullptr;
  if ( a2 )
  {
    v4 = a1 == 0;
  }

  if ( v4 )
  {
    return 0;
  }

  v5 = a4 == 0;
  if ( a4 )
  {
    v5 = a3 == nullptr;
  }

  if ( v5 )
  {
    return 0;
  }

  v10 = BN_CTX_new(a1);
  if ( v10 )
  {
    v11 = (int *)BN_new();
    if ( v11 && (v12 = (int *)BN_new()) != nullptr )
    {
      v13 = BN_new();
      if ( v13 )
      {
        if ( BN_mod_exp(v12, a3, a1, a2, v10) && (v17 = srp_Calc_xy(a2, a3, a2), (v14 = (int)v17) != 0) )
        {
          if ( BN_mod_mul(v11, a4, v17, a2, v10) && BN_mod_add(v13, v12, v11, a2, v10) )
          {
            goto LABEL_x71E;
          }
        }
        else
        {
          v14 = 0;
        }

        v15 = v13;
        v13 = 0;
        BN_free(v15);
      }
      else
      {
        v14 = 0;
      }
    }
    else
    {
      v14 = 0;
      v13 = 0;
      v12 = nullptr;
    }

LABEL_x71E:
    BN_CTX_free(v10);
    BN_clear_free(v11);
    BN_clear_free(v12);
    BN_free(v14);
    return v13;
  }

  return 0;
}
