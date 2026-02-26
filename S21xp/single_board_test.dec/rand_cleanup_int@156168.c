void rand_cleanup_int()
{
  void (*v0)(void); // r3
  int v1; // r0

  if ( rand_inited )
  {
    if ( default_RAND_meth )
    {
      v0 = *(void (**)(void))(default_RAND_meth + 8);
      if ( v0 )
      {
        v0();
      }
    }

    v1 = RAND_set_rand_method(0);
    rand_pool_cleanup(v1);
    CRYPTO_THREAD_lock_free(rand_engine_lock);
    rand_engine_lock = 0;
    CRYPTO_THREAD_lock_free(rand_meth_lock);
    rand_meth_lock = 0;
    CRYPTO_THREAD_lock_free(rand_nonce_lock);
    rand_nonce_lock = 0;
    rand_inited = 0;
  }
}
