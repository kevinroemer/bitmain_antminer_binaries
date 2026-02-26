int CRYPTO_set_mem_debug()
{
  int result; // r0

  result = allow_customize;
  if ( allow_customize )
  {
    return 1;
  }

  return result;
}
