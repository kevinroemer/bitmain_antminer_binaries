int RAND_DRBG_get0_master()
{
  int result; // r0

  result = CRYPTO_THREAD_run_once(&rand_drbg_init, do_rand_drbg_init_ossl_);
  if ( result )
  {
    result = do_rand_drbg_init_ossl_ret_;
    if ( do_rand_drbg_init_ossl_ret_ )
    {
      return master_drbg;
    }
  }

  return result;
}
