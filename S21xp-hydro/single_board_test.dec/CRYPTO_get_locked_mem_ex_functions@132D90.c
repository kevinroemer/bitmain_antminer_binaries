_DWORD *__fastcall CRYPTO_get_locked_mem_ex_functions(_DWORD *result, _DWORD *a2)
{
  void *v2; // r3

  if ( result )
  {
    v2 = malloc_locked_ex_func;
    if ( malloc_locked_ex_func == (_UNKNOWN *)default_malloc_locked_ex )
    {
      v2 = nullptr;
    }

    *result = v2;
  }

  if ( a2 )
  {
    *a2 = free_locked_func;
  }

  return result;
}
