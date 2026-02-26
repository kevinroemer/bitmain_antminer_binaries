int __fastcall CRYPTO_set_mem_debug_functions(void *a1, void *a2, void *a3, void *a4, void *a5)
{
  if ( !allow_customize_debug )
  {
    return 0;
  }

  OPENSSL_init();
  malloc_debug_func = a1;
  realloc_debug_func = a2;
  free_debug_func = a3;
  set_debug_options_func = a4;
  get_debug_options_func = a5;
  return 1;
}
