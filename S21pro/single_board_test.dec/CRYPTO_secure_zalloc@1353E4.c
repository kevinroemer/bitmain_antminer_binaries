unsigned int *__fastcall CRYPTO_secure_zalloc(void *a1)
{
  if ( secure_mem_initialized )
  {
    return CRYPTO_secure_malloc(a1);
  }
  else
  {
    return (unsigned int *)CRYPTO_zalloc(a1);
  }
}
