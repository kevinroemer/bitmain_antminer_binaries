_DWORD *__fastcall CRYPTO_get_mem_functions(_DWORD *result, _DWORD *a2, _DWORD *a3)
{
  if ( result )
  {
    *result = malloc_impl;
  }

  if ( a2 )
  {
    *a2 = realloc_impl;
  }

  if ( a3 )
  {
    *a3 = free_impl;
  }

  return result;
}
