void *__fastcall CRYPTO_malloc(void *result)
{
  bool v1; // zf

  v1 = malloc_impl == nullptr;
  if ( malloc_impl )
  {
    v1 = (char *)malloc_impl == (char *)CRYPTO_malloc;
  }

  if ( !v1 )
  {
    return (void *)malloc_impl();
  }

  if ( result )
  {
    if ( allow_customize )
    {
      allow_customize = 0;
    }

    return j_malloc((size_t)result);
  }

  return result;
}
