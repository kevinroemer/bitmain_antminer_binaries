_BYTE *__fastcall CRYPTO_realloc(int a1, int a2, int a3, int a4)
{
  int v8; // r0
  int v9; // r9

  if ( !a1 )
  {
    return CRYPTO_malloc(a2, a3, a4);
  }

  if ( a2 <= 0 )
  {
    return nullptr;
  }

  if ( realloc_debug_func )
  {
    realloc_debug_func(a1, 0);
  }

  v8 = realloc_ex_func(a1, a2, a3, a4);
  v9 = v8;
  if ( realloc_debug_func )
  {
    ((void (__fastcall *)(int, int, int, int, int, int))realloc_debug_func)(a1, v8, a2, a3, a4, 1);
  }

  return (_BYTE *)v9;
}
