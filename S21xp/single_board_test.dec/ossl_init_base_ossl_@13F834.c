int ossl_init_base_ossl_()
{
  int result; // r0
  int v1; // [sp+4h] [bp-4h] BYREF

  result = CRYPTO_THREAD_init_local(&v1, ossl_init_thread_destructor);
  if ( result )
  {
    init_lock = CRYPTO_THREAD_lock_new(result);
    if ( init_lock )
    {
      OPENSSL_cpuid_setup();
      result = 1;
      base_inited = 1;
      destructor_key = v1;
    }
    else
    {
      CRYPTO_THREAD_lock_free(0);
      init_lock = 0;
      CRYPTO_THREAD_cleanup_local(&v1);
      result = 0;
    }
  }

  ossl_init_base_ossl_ret_ = result;
  return result;
}
