int __fastcall CRYPTO_set_mem_functions(
        void *(__fastcall *a1)(size_t size),
        void *(__fastcall *a2)(void *ptr, size_t size),
        void (*a3)(void *ptr))
{
  bool v6; // zf

  OPENSSL_init();
  if ( !allow_customize )
  {
    return 0;
  }

  v6 = a1 == nullptr;
  if ( a1 )
  {
    v6 = a2 == nullptr;
  }

  if ( v6 || !a3 )
  {
    return 0;
  }

  malloc_func = a1;
  realloc_func = a2;
  free_func = a3;
  malloc_locked_func = a1;
  free_locked_func = a3;
  malloc_ex_func = default_malloc_ex;
  realloc_ex_func = default_realloc_ex;
  malloc_locked_ex_func = default_malloc_locked_ex;
  return 1;
}
