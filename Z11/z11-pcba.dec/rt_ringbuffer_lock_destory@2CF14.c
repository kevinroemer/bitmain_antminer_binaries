int __fastcall rt_ringbuffer_lock_destory(int a1)
{
  int result; // r0

  result = pthread_mutex_destroy((pthread_mutex_t *)(a1 + 16));
  if ( !*(_DWORD *)(a1 + 136) )
  {
    pthread_cond_destroy((pthread_cond_t *)(a1 + 40));
    return pthread_cond_destroy((pthread_cond_t *)(a1 + 88));
  }

  return result;
}
