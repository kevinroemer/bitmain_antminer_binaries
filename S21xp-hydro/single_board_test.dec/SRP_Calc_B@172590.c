void **__fastcall SRP_Calc_B(int a1, int *a2, int *a3, int a4)
{
  bool v4; // zf
  bool v9; // zf
  void **v10; // r6
  _DWORD *v11; // r9
  _DWORD *v12; // r8
  void **v13; // r4
  void **v14; // r7
  void **v15; // r0

  v4 = a1 == 0;
  if ( a1 )
  {
    v4 = a2 == nullptr;
  }

  if ( v4 )
  {
    return nullptr;
  }

  v9 = a3 == nullptr;
  if ( a3 )
  {
    v9 = a4 == 0;
  }

  if ( v9 )
  {
    return nullptr;
  }

  v10 = (void **)BN_CTX_new();
  if ( !v10 )
  {
    return nullptr;
  }

  v11 = BN_new();
  if ( v11 && (v12 = BN_new()) != nullptr )
  {
    v13 = (void **)BN_new();
    if ( v13 )
    {
      if ( BN_mod_exp(v12, a3, a1, a2, v10) && (v14 = (void **)srp_Calc_k(a2, a3)) != nullptr )
      {
        if ( BN_mod_mul(v11, a4, v14, a2, v10) && BN_mod_add(v13, v12, v11, a2, v10) )
        {
          goto LABEL_x5F4;
        }
      }
      else
      {
        v14 = nullptr;
      }

      v15 = v13;
      v13 = nullptr;
      BN_free(v15);
    }
    else
    {
      v14 = nullptr;
    }
  }
  else
  {
    v14 = nullptr;
    v13 = nullptr;
    v12 = nullptr;
  }

LABEL_x5F4:
  BN_CTX_free(v10);
  BN_clear_free((int)v11);
  BN_clear_free((int)v12);
  BN_free(v14);
  return v13;
}
