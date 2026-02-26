int rand_drbg_cleanup_int()
{
  int result; // r0

  result = master_drbg;
  if ( master_drbg )
  {
    RAND_DRBG_free((_DWORD *)master_drbg);
    master_drbg = 0;
    CRYPTO_THREAD_cleanup_local(&private_drbg);
    return CRYPTO_THREAD_cleanup_local(&public_drbg);
  }

  return result;
}
