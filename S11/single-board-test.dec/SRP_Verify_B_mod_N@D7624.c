bool __fastcall SRP_Verify_B_mod_N(int a1, int a2)
{
  bool v2; // zf
  void **v6; // r0
  void **v7; // r6
  void **v8; // r0
  void **v9; // r7
  _BOOL4 v10; // r4

  v2 = a1 == 0;
  if ( a1 )
  {
    v2 = a2 == 0;
  }

  if ( v2 )
  {
    return 0;
  }

  v6 = (void **)BN_CTX_new();
  v7 = v6;
  if ( !v6 )
  {
    return 0;
  }

  v8 = (void **)BN_new();
  v9 = v8;
  v10 = v8 && BN_nnmod(v8, a1, a2, v7) && v9[1] != nullptr;
  BN_CTX_free(v7);
  BN_free(v9);
  return v10;
}
