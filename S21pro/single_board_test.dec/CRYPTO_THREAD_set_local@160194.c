bool __fastcall CRYPTO_THREAD_set_local(pthread_key_t *a1, const void *a2)
{
  return pthread_setspecific(*a1, a2) == 0;
}
