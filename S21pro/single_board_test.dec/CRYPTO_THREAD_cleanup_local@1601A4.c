bool __fastcall CRYPTO_THREAD_cleanup_local(pthread_key_t *a1)
{
  return pthread_key_delete(*a1) == 0;
}
