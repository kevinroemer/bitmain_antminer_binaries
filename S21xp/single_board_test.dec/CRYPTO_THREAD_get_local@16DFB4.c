void *__fastcall CRYPTO_THREAD_get_local(pthread_key_t *a1)
{
  return j_pthread_getspecific(*a1);
}
