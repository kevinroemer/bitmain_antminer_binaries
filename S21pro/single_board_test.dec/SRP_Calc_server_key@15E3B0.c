int __fastcall SRP_Calc_server_key(int a1, int a2, int a3, int a4, int a5)
{
  bool v5; // zf
  bool v6; // zf
  int v7; // r5
  int v12; // r7
  int v13; // r0
  int *v14; // r8
  int v15; // r0
  int v16; // r4
  int v17; // r0
  int v18; // r0

  v5 = a1 == 0;
  if ( a1 )
  {
    v5 = a3 == 0;
  }

  if ( v5 )
  {
    return 0;
  }

  v6 = a4 == 0;
  if ( a4 )
  {
    v6 = a2 == 0;
  }

  v7 = v6;
  if ( !a5 )
  {
    v7 |= 1u;
  }

  if ( v7 )
  {
    return 0;
  }

  v12 = BN_CTX_new(a1);
  if ( v12 && (v13 = BN_new(), (v14 = (int *)v13) != nullptr) )
  {
    v15 = BN_mod_exp(v13, a2, a3, a5, v12);
    if ( v15 && (v15 = BN_mod_mul(v14, a1, v14, a5, v12)) != 0 )
    {
      v17 = BN_new();
      v16 = v17;
      if ( v17 )
      {
        if ( !BN_mod_exp(v17, v14, a4, a5, v12) )
        {
          v18 = v16;
          v16 = 0;
          BN_free(v18);
        }
      }
    }
    else
    {
      v16 = v15;
    }
  }
  else
  {
    v16 = 0;
    v14 = nullptr;
  }

  BN_CTX_free(v12);
  BN_clear_free(v14);
  return v16;
}
