bool __fastcall CRYPTO_THREAD_unlock(pthread_rwlock_t *a1)
{
  return pthread_rwlock_unlock(a1) == 0;
}
