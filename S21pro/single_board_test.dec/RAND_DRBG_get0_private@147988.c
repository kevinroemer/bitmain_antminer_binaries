int RAND_DRBG_get0_private()
{
  int local; // r4
  int *v2; // r0
  int *v3; // r5

  if ( CRYPTO_THREAD_run_once(&rand_drbg_init, do_rand_drbg_init_ossl_) && do_rand_drbg_init_ossl_ret_ )
  {
    local = CRYPTO_THREAD_get_local(&private_drbg);
    if ( local )
    {
      return local;
    }

    if ( ossl_init_thread_start(4) )
    {
      local = master_drbg;
      v2 = (int *)RAND_DRBG_secure_new(rand_drbg_type, rand_drbg_flags, (int *)master_drbg);
      v3 = v2;
      if ( v2 )
      {
        if ( local || rand_drbg_enable_locking(v2) )
        {
          local = (int)v3;
          v3[20] = 1;
          __dmb(11u);
          v3[21] = 1;
          __dmb(11u);
          RAND_DRBG_instantiate((int)v3, (int)"OpenSSL NIST SP 800-90A DRBG", 28u);
        }
        else
        {
          RAND_DRBG_free(v3);
        }
      }
      else
      {
        local = 0;
      }

      CRYPTO_THREAD_set_local(&private_drbg, local);
      return local;
    }
  }

  return 0;
}
