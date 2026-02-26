unsigned int *__fastcall RAND_DRBG_secure_new(int a1, int a2, int *a3)
{
  unsigned int *v6; // r0
  unsigned int *v7; // r4
  __pid_t fork_id; // r0
  int v9; // r6
  int v10; // r3
  int v12; // r12
  int v13; // r5

  v6 = CRYPTO_secure_zalloc((void *)260);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = CRYPTO_secure_allocated((unsigned int)v6);
    fork_id = openssl_get_fork_id();
    v7[1] = (unsigned int)a3;
    v7[4] = fork_id;
    if ( a3 )
    {
      v7[61] = (unsigned int)rand_drbg_get_entropy;
      v9 = slave_reseed_interval;
      v10 = slave_reseed_time_interval;
      v7[62] = (unsigned int)rand_drbg_cleanup_entropy;
      v7[17] = v9;
      v7[19] = v10;
      if ( RAND_DRBG_set((int)v7, a1, a2) )
      {
        rand_drbg_lock(a3);
        if ( (int)v7[8] <= a3[8] )
        {
          rand_drbg_unlock(a3);
          return v7;
        }

        rand_drbg_unlock(a3);
        ERR_put_error(36, 109, 131, (int)"crypto/rand/drbg_lib.c", 236);
      }
    }
    else
    {
      v7[61] = (unsigned int)rand_drbg_get_entropy;
      v7[62] = (unsigned int)rand_drbg_cleanup_entropy;
      v12 = master_reseed_interval;
      v13 = master_reseed_time_interval;
      v7[63] = (unsigned int)rand_drbg_get_nonce;
      v7[17] = v12;
      v7[19] = v13;
      v7[64] = (unsigned int)rand_drbg_cleanup_nonce;
      if ( RAND_DRBG_set((int)v7, a1, a2) )
      {
        return v7;
      }
    }

    RAND_DRBG_free(v7);
    return nullptr;
  }
  else
  {
    ERR_put_error(36, 109, 65, (int)"crypto/rand/drbg_lib.c", 195);
    return nullptr;
  }
}
