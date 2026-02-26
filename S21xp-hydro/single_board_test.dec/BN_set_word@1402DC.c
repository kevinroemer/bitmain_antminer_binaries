int __fastcall BN_set_word(int a1, int a2)
{
  _DWORD *v4; // r3
  int v5; // r2
  int result; // r0
  int v7; // r6

  if ( *(int *)(a1 + 8) <= 0 )
  {
    result = (int)bn_expand_internal(a1, 1);
    v7 = result;
    if ( !result )
    {
      return result;
    }

    if ( *(_DWORD *)a1 )
    {
      CRYPTO_free(*(void **)a1);
    }

    *(_DWORD *)a1 = v7;
    *(_DWORD *)(a1 + 8) = 1;
  }

  v4 = *(_DWORD **)a1;
  v5 = a2;
  *(_DWORD *)(a1 + 12) = 0;
  if ( a2 )
  {
    v5 = 1;
  }

  *v4 = a2;
  *(_DWORD *)(a1 + 4) = v5;
  return 1;
}
