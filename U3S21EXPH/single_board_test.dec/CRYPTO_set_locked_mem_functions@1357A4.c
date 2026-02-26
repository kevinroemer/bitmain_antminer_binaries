int __fastcall CRYPTO_set_locked_mem_functions(void *(__fastcall *a1)(size_t size), void (*a2)(void *ptr))
{
  void *(__fastcall *v2)(size_t); // r4
  int v3; // r2
  bool v4; // zf

  v3 = allow_customize;
  if ( allow_customize )
  {
    v4 = a1 == nullptr;
    if ( a1 )
    {
      v4 = a2 == nullptr;
    }

    if ( v4 )
    {
      v3 = 0;
    }
    else
    {
      v2 = default_malloc_locked_ex;
      v3 = 1;
    }

    if ( !v4 )
    {
      malloc_locked_func = a1;
      free_locked_func = a2;
      malloc_locked_ex_func = v2;
    }
  }

  return v3;
}
