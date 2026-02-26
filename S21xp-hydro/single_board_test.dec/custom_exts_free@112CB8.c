void *__fastcall custom_exts_free(void **a1)
{
  void *result; // r0

  result = *a1;
  if ( result )
  {
    return (void *)CRYPTO_free(result);
  }

  return result;
}
