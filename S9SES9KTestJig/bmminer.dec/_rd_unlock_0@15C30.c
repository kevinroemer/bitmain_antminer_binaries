void __cdecl rd_unlock_0(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  rw_unlock_0(lock, file, func, line);
  selective_yield();
}
