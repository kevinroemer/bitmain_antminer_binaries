void drbg_delete_thread_state()
{
  _DWORD *local; // r6
  _DWORD *v1; // r5

  local = (_DWORD *)CRYPTO_THREAD_get_local(&public_drbg);
  CRYPTO_THREAD_set_local(&public_drbg, 0);
  RAND_DRBG_free(local);
  v1 = (_DWORD *)CRYPTO_THREAD_get_local(&private_drbg);
  CRYPTO_THREAD_set_local(&private_drbg, 0);
  RAND_DRBG_free(v1);
}
