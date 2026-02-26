_DWORD *__fastcall SRP_Calc_server_key(int a1, int a2, int a3, int a4, int a5)
{
  bool v5; // zf
  _DWORD *v10; // r6
  bool v11; // zf
  void **v12; // r7
  _DWORD *v13; // r8

  v5 = a1 == 0;
  if ( a1 )
  {
    v5 = a3 == 0;
  }

  if ( v5 )
  {
    return nullptr;
  }

  v10 = nullptr;
  v11 = a2 == 0;
  if ( a2 )
  {
    v11 = a4 == 0;
  }

  if ( !v11 )
  {
    if ( a5 )
    {
      v12 = (void **)BN_CTX_new();
      if ( v12 && (v13 = BN_new()) != nullptr )
      {
        v10 = BN_new();
        if ( v10 )
        {
          if ( BN_mod_exp(v13, a2, a3, a5, v12) )
          {
            if ( BN_mod_mul(v13, a1, v13, a5, v12) )
            {
              BN_mod_exp(v10, v13, a4, a5, v12);
            }
          }
        }

        BN_CTX_free(v12);
        BN_clear_free((int)v13);
      }
      else
      {
        v10 = nullptr;
        BN_CTX_free(v12);
        BN_clear_free(0);
      }
    }
    else
    {
      return nullptr;
    }
  }

  return v10;
}
