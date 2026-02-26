void __fastcall CRYPTO_THREAD_lock_free(pthread_rwlock_t *a1)
{
  if ( a1 )
  {
    pthread_rwlock_destroy(a1);
    CRYPTO_free(a1);
  }
}
