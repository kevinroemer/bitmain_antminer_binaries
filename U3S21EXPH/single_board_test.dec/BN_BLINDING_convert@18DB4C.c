int __fastcall BN_BLINDING_convert(int a1, int a2, int *a3)
{
  int v4; // r5
  int result; // r0

  v4 = *(_DWORD *)a2;
  if ( !*(_DWORD *)a2 || !*(_DWORD *)(a2 + 4) )
  {
    ERR_put_error(3, 100, 107, (int)"bn_blind.c", 234);
    return 0;
  }

  if ( *(_DWORD *)(a2 + 28) == -1 )
  {
    *(_DWORD *)(a2 + 28) = 0;
  }
  else
  {
    result = BN_BLINDING_update(a2, a3);
    if ( !result )
    {
      return result;
    }

    v4 = *(_DWORD *)a2;
  }

  return BN_mod_mul(a1, a1, v4, *(int **)(a2 + 12), a3) != 0;
}
