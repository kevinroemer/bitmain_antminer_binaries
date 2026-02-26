int do_rand_drbg_init_ossl_()
{
  int result; // r0
  int v1; // r3
  int *v2; // r0
  int *v3; // r6

  result = OPENSSL_init_crypto(0, 0, 0);
  if ( result )
  {
    result = CRYPTO_THREAD_init_local(&private_drbg, 0);
    if ( result )
    {
      if ( CRYPTO_THREAD_init_local(&public_drbg, 0) )
      {
        v2 = (int *)RAND_DRBG_secure_new(rand_drbg_type, rand_drbg_flags, nullptr);
        v3 = v2;
        if ( v2 )
        {
          if ( rand_drbg_enable_locking(v2) )
          {
            v3[20] = 1;
            __dmb(11u);
            v3[21] = 1;
            __dmb(11u);
            result = RAND_DRBG_instantiate((int)v3, (int)"OpenSSL NIST SP 800-90A DRBG", 28u);
            v1 = 1;
            master_drbg = (int)v3;
            goto LABEL_x3FC;
          }

          RAND_DRBG_free(v3);
        }

        master_drbg = 0;
        CRYPTO_THREAD_cleanup_local(&public_drbg);
      }

      result = CRYPTO_THREAD_cleanup_local(&private_drbg);
    }
  }

  v1 = 0;

LABEL_x3FC:
  do_rand_drbg_init_ossl_ret_ = v1;
  return result;
}
