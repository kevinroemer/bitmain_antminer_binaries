void *(__fastcall **__fastcall CRYPTO_get_mem_functions(
        void *(__fastcall **result)(size_t size),
        void *(__fastcall **a2)(void *ptr, size_t size),
        _DWORD *a3))(size_t size)
{
  void *(__fastcall *v3)(size_t); // r3
  void *(__fastcall *v4)(void *, size_t); // r3

  if ( result )
  {
    if ( malloc_ex_func == (_UNKNOWN *)default_malloc_ex )
    {
      v3 = malloc_func;
    }
    else
    {
      v3 = nullptr;
    }

    *result = v3;
  }

  if ( a2 )
  {
    result = (void *(__fastcall **)(size_t))realloc_ex_func;
    if ( realloc_ex_func == (_UNKNOWN *)default_realloc_ex )
    {
      v4 = realloc_func;
    }
    else
    {
      v4 = nullptr;
    }

    *a2 = v4;
  }

  if ( a3 )
  {
    *a3 = free_func;
  }

  return result;
}
