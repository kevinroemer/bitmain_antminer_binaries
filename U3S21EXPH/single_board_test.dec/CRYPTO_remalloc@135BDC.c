_BYTE *__fastcall CRYPTO_remalloc(void *ptr, int a2)
{
  if ( ptr )
  {
    if ( free_debug_func )
    {
      free_debug_func(ptr, 0);
    }

    free_func(ptr);
    if ( free_debug_func )
    {
      free_debug_func(0, 1);
    }
  }

  return CRYPTO_malloc(a2, (int)"mem.c", 451);
}
