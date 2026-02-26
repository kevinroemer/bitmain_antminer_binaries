int __fastcall RAND_keep_random_devices_open(int a1)
{
  int result; // r0

  result = CRYPTO_THREAD_run_once(&rand_init, do_rand_init_ossl_);
  if ( result )
  {
    if ( do_rand_init_ossl_ret_ )
    {
      return rand_pool_keep_random_devices_open(a1);
    }
  }

  return result;
}
