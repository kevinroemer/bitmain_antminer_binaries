bool __fastcall CRYPTO_THREAD_read_lock(pthread_rwlock_t *a1)
{
  return pthread_rwlock_rdlock(a1) == 0;
}
