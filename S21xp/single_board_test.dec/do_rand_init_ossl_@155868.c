int __fastcall do_rand_init_ossl_(int a1)
{
  int result; // r0
  int v2; // r0

  result = CRYPTO_THREAD_lock_new(a1);
  rand_engine_lock = result;
  if ( result )
  {
    v2 = CRYPTO_THREAD_lock_new(result);
    rand_meth_lock = v2;
    if ( v2 )
    {
      rand_nonce_lock = CRYPTO_THREAD_lock_new(v2);
      if ( rand_nonce_lock )
      {
        if ( rand_pool_init() )
        {
          result = 1;
          rand_inited = 1;
          goto LABEL_x892;
        }

        CRYPTO_THREAD_lock_free(rand_nonce_lock);
        rand_nonce_lock = 0;
      }

      CRYPTO_THREAD_lock_free(rand_meth_lock);
      rand_meth_lock = 0;
    }

    CRYPTO_THREAD_lock_free(rand_engine_lock);
    result = 0;
    rand_engine_lock = 0;
  }

LABEL_x892:
  do_rand_init_ossl_ret_ = result;
  return result;
}
