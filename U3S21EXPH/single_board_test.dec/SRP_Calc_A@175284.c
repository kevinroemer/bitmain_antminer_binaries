void **__fastcall SRP_Calc_A(int a1, int a2, int a3)
{
  bool v3; // zf
  void **v7; // r4
  void **v8; // r0
  void **v9; // r8
  void **v11; // r0

  v3 = a1 == 0;
  if ( a1 )
  {
    v3 = a2 == 0;
  }

  if ( v3 )
  {
    return nullptr;
  }

  if ( !a3 )
  {
    return nullptr;
  }

  v7 = (void **)BN_CTX_new();
  if ( !v7 )
  {
    return nullptr;
  }

  v8 = (void **)BN_new();
  v9 = v8;
  if ( v8 )
  {
    if ( !BN_mod_exp(v8, a3, a1, a2, v7) )
    {
      v11 = v9;
      v9 = nullptr;
      BN_free(v11);
    }
  }

  BN_CTX_free(v7);
  return v9;
}
