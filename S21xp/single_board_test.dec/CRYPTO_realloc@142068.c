void *__fastcall CRYPTO_realloc(void *a1, void *a2, int a3, int a4)
{
  bool v4; // zf

  v4 = realloc_impl == (_UNKNOWN *)CRYPTO_realloc;
  if ( realloc_impl != (_UNKNOWN *)CRYPTO_realloc )
  {
    v4 = realloc_impl == nullptr;
  }

  if ( !v4 )
  {
    return (void *)((int (__fastcall *)(void *, void *, int, int))realloc_impl)(a1, a2, a3, a4);
  }

  if ( !a1 )
  {
    return CRYPTO_malloc(a2);
  }

  if ( a2 )
  {
    return sub_16984(a1, (size_t)a2);
  }

  CRYPTO_free(a1);
  return a2;
}
