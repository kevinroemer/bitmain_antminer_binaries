int __cdecl mutex_trylock(pthread_mutex_t *lock, const char *file, const char *func, const int line)
{
  return pthread_mutex_trylock(lock);
}
