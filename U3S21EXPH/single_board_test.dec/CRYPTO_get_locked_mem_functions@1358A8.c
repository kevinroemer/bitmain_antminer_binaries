void *(__fastcall **__fastcall CRYPTO_get_locked_mem_functions(
        void *(__fastcall **result)(size_t size),
        _DWORD *a2))(size_t size)
{
  void *(__fastcall *v2)(size_t); // r3

  if ( result )
  {
    if ( malloc_locked_ex_func == (_UNKNOWN *)default_malloc_locked_ex )
    {
      v2 = malloc_locked_func;
    }
    else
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
