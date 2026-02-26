int __fastcall CRYPTO_set_mem_ex_functions(void *a1, void *a2, void (*a3)(void *ptr))
{
  int result; // r0
  bool v5; // zf

  result = allow_customize;
  if ( allow_customize )
  {
    v5 = a1 == nullptr;
    if ( a1 )
    {
      v5 = a2 == nullptr;
    }

    if ( v5 )
    {
      return 0;
    }

    else if ( a3 )
    {
      result = 1;
      malloc_func = nullptr;
      malloc_ex_func = a1;
      realloc_func = nullptr;
      realloc_ex_func = a2;
      free_func = a3;
      malloc_locked_func = nullptr;
      malloc_locked_ex_func = a1;
      free_locked_func = a3;
    }
    else
    {
      return 0;
    }
  }

  return result;
}
