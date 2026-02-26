void __cdecl rd_unlock(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  rw_unlock(lock, file, func, line);
  selective_yield();
}
