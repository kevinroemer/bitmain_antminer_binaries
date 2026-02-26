_DWORD *__fastcall CRYPTO_get_mem_debug_functions(_DWORD *result, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  if ( result )
  {
    *result = malloc_debug_func;
  }

  if ( a2 )
  {
    result = realloc_debug_func;
    *a2 = realloc_debug_func;
  }

  if ( a3 )
  {
    *a3 = free_debug_func;
  }

  if ( a4 )
  {
    *a4 = set_debug_options_func;
  }

  if ( a5 )
  {
    *a5 = get_debug_options_func;
  }

  return result;
}
