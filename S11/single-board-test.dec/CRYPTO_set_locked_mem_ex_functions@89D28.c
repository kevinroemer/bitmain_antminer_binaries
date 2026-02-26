int __fastcall CRYPTO_set_locked_mem_ex_functions(void *a1, void (*a2)(void *ptr))
{
  int result; // r0
  bool v4; // zf

  result = allow_customize;
  if ( allow_customize )
  {
    v4 = a1 == nullptr;
    if ( a1 )
    {
      v4 = a2 == nullptr;
    }

    if ( v4 )
    {
      return 0;
    }
    else
    {
      malloc_locked_func = nullptr;
      malloc_locked_ex_func = a1;
      free_func = a2;
      return 1;
    }
  }

  return result;
}
