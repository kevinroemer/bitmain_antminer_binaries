pthread_rwlock_t *CRYPTO_THREAD_lock_new()
{
  pthread_rwlock_t *v0; // r0
  pthread_rwlock_t *v1; // r4

  v0 = (pthread_rwlock_t *)CRYPTO_zalloc((void *)32);
  v1 = v0;
  if ( v0 )
  {
    if ( !pthread_rwlock_init(v0, nullptr) )
    {
      return v1;
    }

    CRYPTO_free(v1);
  }

  return nullptr;
}
