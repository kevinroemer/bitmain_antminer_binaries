bool __fastcall X509_STORE_lock(int a1)
{
  return CRYPTO_THREAD_write_lock(*(pthread_rwlock_t **)(a1 + 72));
}
