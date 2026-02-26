bool __fastcall CRYPTO_THREAD_write_lock(pthread_rwlock_t *a1)
{
  return pthread_rwlock_wrlock(a1) == 0;
}
