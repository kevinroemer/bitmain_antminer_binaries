bool __fastcall CRYPTO_THREAD_run_once(pthread_once_t *a1, void (*a2)(void))
{
  return pthread_once(a1, a2) == 0;
}
