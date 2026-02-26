int RAND_get_rand_method()
{
  int result; // r0
  _UNKNOWN **v1; // r4
  int v2; // r0
  int default_RAND; // r4
  int RAND; // r0

  result = CRYPTO_THREAD_run_once(&rand_init, do_rand_init_ossl_);
  if ( result )
  {
    v1 = (_UNKNOWN **)do_rand_init_ossl_ret_;
    if ( do_rand_init_ossl_ret_ )
    {
      v2 = CRYPTO_THREAD_write_lock(rand_meth_lock);
      v1 = (_UNKNOWN **)default_RAND_meth;
      if ( !default_RAND_meth )
      {
        default_RAND = ENGINE_get_default_RAND(v2);
        if ( default_RAND && (RAND = ENGINE_get_RAND()) != 0 )
        {
          funct_ref = default_RAND;
          v1 = (_UNKNOWN **)RAND;
          default_RAND_meth = RAND;
        }
        else
        {
          ENGINE_finish(default_RAND);
          v1 = &rand_meth;
          default_RAND_meth = (int)&rand_meth;
        }
      }

      CRYPTO_THREAD_unlock(rand_meth_lock);
    }

    return (int)v1;
  }

  return result;
}
