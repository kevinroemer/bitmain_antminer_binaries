bool __fastcall CRYPTO_THREAD_init_local(pthread_key_t *a1, void (*a2)(void *))
{
  return pthread_key_create(a1, a2) == 0;
}
