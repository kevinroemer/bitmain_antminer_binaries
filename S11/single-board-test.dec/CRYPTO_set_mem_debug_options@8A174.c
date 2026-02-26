int CRYPTO_set_mem_debug_options()
{
  int result; // r0

  if ( set_debug_options_func )
  {
    return set_debug_options_func();
  }

  return result;
}
