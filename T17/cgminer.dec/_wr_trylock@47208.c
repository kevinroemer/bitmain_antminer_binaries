int __cdecl wr_trylock(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  return pthread_rwlock_trywrlock(lock);
}
