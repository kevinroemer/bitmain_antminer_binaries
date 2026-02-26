void __cdecl wr_unlock_noyield(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  rw_unlock(lock, file, func, line);
}
