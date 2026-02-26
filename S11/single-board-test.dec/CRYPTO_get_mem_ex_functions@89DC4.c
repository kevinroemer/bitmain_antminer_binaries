void *(__fastcall *__fastcall CRYPTO_get_mem_ex_functions(
        void *(__fastcall *result)(void *a1, size_t a2),
        _DWORD *a2,
        _DWORD *a3))(void *a1, size_t a2)
{
  void *v3; // r3
  void *v4; // r3

  if ( result )
  {
    v3 = malloc_ex_func;
    if ( malloc_ex_func == (_UNKNOWN *)default_malloc_ex )
    {
      v3 = nullptr;
    }

    *(_DWORD *)result = v3;
  }

  if ( a2 )
  {
    result = default_realloc_ex;
    v4 = realloc_ex_func;
    if ( realloc_ex_func == (_UNKNOWN *)default_realloc_ex )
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
