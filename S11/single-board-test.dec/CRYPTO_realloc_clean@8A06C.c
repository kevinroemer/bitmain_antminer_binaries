_BYTE *__fastcall CRYPTO_realloc_clean(void *a1, signed int a2, int a3, int a4, int a5)
{
  void *v9; // r0
  void *v10; // r8

  if ( !a1 )
  {
    return CRYPTO_malloc(a3, a4, a5);
  }

  if ( a3 <= 0 || a3 < a2 )
  {
    return nullptr;
  }

  if ( realloc_debug_func )
  {
    realloc_debug_func(a1, 0);
  }

  v9 = (void *)malloc_ex_func(a3, a4, a5);
  v10 = v9;
  if ( v9 )
  {
    memcpy(v9, a1, a2);
    OPENSSL_cleanse((int)a1, a2);
    free_func(a1);
  }

  if ( realloc_debug_func )
  {
    ((void (__fastcall *)(void *, void *, int, int, int, int))realloc_debug_func)(a1, v10, a3, a4, a5, 1);
  }

  return v10;
}
