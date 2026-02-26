int __fastcall ec_GFp_mont_group_copy(int a1, int a2)
{
  int v3; // r0
  int v5; // r0
  int result; // r0
  void **v7; // r0
  void **v8; // r0
  _BYTE *v9; // r0
  int v10; // r0

  v3 = *(_DWORD *)(a1 + 160);
  if ( v3 )
  {
    BN_MONT_CTX_free(v3);
    *(_DWORD *)(a1 + 160) = 0;
  }

  v5 = *(_DWORD *)(a1 + 164);
  if ( v5 )
  {
    BN_clear_free(v5);
    *(_DWORD *)(a1 + 164) = 0;
  }

  result = ec_GFp_simple_group_copy(a1, a2);
  if ( result )
  {
    if ( !*(_DWORD *)(a2 + 160) )
    {
      goto LABEL_x90E;
    }

    v7 = (void **)BN_MONT_CTX_new();
    *(_DWORD *)(a1 + 160) = v7;
    if ( !v7 )
    {
      return 0;
    }

    if ( BN_MONT_CTX_copy(v7, *(void ***)(a2 + 160)) )
    {
LABEL_x90E:
      v8 = *(void ***)(a2 + 164);
      if ( !v8 )
      {
        return 1;
      }

      v9 = BN_dup(v8);
      *(_DWORD *)(a1 + 164) = v9;
      if ( v9 )
      {
        return 1;
      }
    }

    v10 = *(_DWORD *)(a1 + 160);
    if ( v10 )
    {
      BN_MONT_CTX_free(v10);
      result = 0;
      *(_DWORD *)(a1 + 160) = 0;
      return result;
    }

    return 0;
  }

  return result;
}
