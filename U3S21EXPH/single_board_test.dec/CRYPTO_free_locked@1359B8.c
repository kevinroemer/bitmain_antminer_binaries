void __fastcall CRYPTO_free_locked(void *ptr)
{
  if ( free_debug_func )
  {
    free_debug_func(ptr, 0);
  }

  free_locked_func(ptr);
  if ( free_debug_func )
  {
    free_debug_func(0, 1);
  }
}
