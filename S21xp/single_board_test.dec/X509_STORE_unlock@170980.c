bool __fastcall X509_STORE_unlock(int a1)
{
  return CRYPTO_THREAD_unlock(*(pthread_rwlock_t **)(a1 + 72));
}
