int __fastcall RAND_set_rand_method(int a1)
{
  int result; // r0

  result = CRYPTO_THREAD_run_once(&rand_init, do_rand_init_ossl_);
  if ( result )
  {
    result = do_rand_init_ossl_ret_;
    if ( do_rand_init_ossl_ret_ )
    {
      CRYPTO_THREAD_write_lock(rand_meth_lock);
      ENGINE_finish(funct_ref);
      default_RAND_meth = a1;
      funct_ref = 0;
      CRYPTO_THREAD_unlock(rand_meth_lock);
      return 1;
    }
  }

  return result;
}
