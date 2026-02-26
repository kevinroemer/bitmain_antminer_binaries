void __cdecl rd_unlock_1(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  rw_unlock_2(lock, file, func, line);
  selective_yield();
}
