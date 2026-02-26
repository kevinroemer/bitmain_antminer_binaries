void __fastcall free_string(void **ptr)
{
  if ( ((unsigned int)ptr[7] & 1) != 0 )
  {
    CRYPTO_free(ptr[1]);
    if ( *ptr == (void *)3 )
    {
      CRYPTO_free(ptr[4]);
      CRYPTO_free(ptr[5]);
      CRYPTO_free(ptr[6]);
    }
  }

  CRYPTO_free(ptr);
}
