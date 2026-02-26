int __fastcall BN_BLINDING_convert_ex(int a1, void **a2, int a3, int *a4)
{
  int v8; // r5

  if ( !*(_DWORD *)a3 || !*(_DWORD *)(a3 + 4) )
  {
    ERR_put_error(3, 100, 107, (int)"bn_blind.c", 234);
    return 0;
  }

  if ( *(_DWORD *)(a3 + 28) == -1 )
  {
    *(_DWORD *)(a3 + 28) = 0;
  }
  else
  {
    v8 = BN_BLINDING_update(a3, a4);
    if ( !v8 )
    {
      return v8;
    }
  }

  v8 = 1;
  if ( a2 )
  {
    v8 = BN_copy(a2, *(void ***)(a3 + 4)) != nullptr;
  }

  if ( !BN_mod_mul(a1, a1, *(_DWORD *)a3, *(int **)(a3 + 12), a4) )
  {
    return 0;
  }

  return v8;
}
