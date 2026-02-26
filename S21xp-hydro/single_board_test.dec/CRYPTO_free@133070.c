void __fastcall CRYPTO_free(void *ptr)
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
