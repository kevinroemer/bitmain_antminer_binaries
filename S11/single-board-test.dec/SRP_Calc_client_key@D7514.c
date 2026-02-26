_DWORD *__fastcall SRP_Calc_client_key(int *a1, int a2, int *a3, int a4, int a5, int a6)
{
  bool v10; // zf
  bool v11; // zf
  bool v12; // zf
  void **v13; // r6
  _DWORD *v14; // r9
  _DWORD *v15; // r11
  _DWORD *v16; // r7
  void **v17; // r5
  _DWORD *v19; // [sp+Ch] [bp-8h]

  v10 = a2 == 0;
  if ( a2 )
  {
    v10 = a6 == 0;
  }

  if ( v10 )
  {
    return nullptr;
  }

  v11 = a1 == nullptr;
  if ( a1 )
  {
    v11 = a3 == nullptr;
  }

  if ( v11 )
  {
    return nullptr;
  }

  v12 = a4 == 0;
  if ( a4 )
  {
    v12 = a5 == 0;
  }

  if ( v12 )
  {
    return nullptr;
  }

  v13 = (void **)BN_CTX_new();
  if ( !v13 )
  {
    return nullptr;
  }

  v14 = BN_new();
  if ( v14 && (v15 = BN_new()) != nullptr )
  {
    v19 = BN_new();
    if ( v19 )
    {
      v16 = BN_new();
      if ( v16 )
      {
        if ( BN_mod_exp(v14, a3, a4, a1, v13) )
        {
          v17 = (void **)srp_Calc_k(a1, a3);
          if ( v17 )
          {
            if ( BN_mod_mul(v15, v14, v17, a1, v13) )
            {
              if ( BN_mod_sub(v14, a2, v15, a1, v13) )
              {
                if ( BN_mod_mul(v19, a6, a4, a1, v13) )
                {
                  if ( BN_mod_add(v15, a5, v19, a1, v13) )
                  {
                    BN_mod_exp(v16, v14, v15, a1, v13);
                  }
                }
              }
            }
          }
        }
        else
        {
          v17 = nullptr;
        }
      }
      else
      {
        v17 = nullptr;
      }
    }
    else
    {
      v16 = nullptr;
      v17 = nullptr;
    }
  }
  else
  {
    v16 = nullptr;
    v17 = nullptr;
    v15 = nullptr;
    v19 = nullptr;
  }

  BN_CTX_free(v13);
  BN_clear_free((int)v14);
  BN_clear_free((int)v15);
  BN_clear_free((int)v19);
  BN_free(v17);
  return v16;
}
