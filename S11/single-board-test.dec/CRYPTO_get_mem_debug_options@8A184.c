int (*CRYPTO_get_mem_debug_options())(void)
{
  int (*result)(void); // r0

  result = get_debug_options_func;
  if ( get_debug_options_func )
  {
    return (int (*)(void))get_debug_options_func();
  }

  return result;
}
