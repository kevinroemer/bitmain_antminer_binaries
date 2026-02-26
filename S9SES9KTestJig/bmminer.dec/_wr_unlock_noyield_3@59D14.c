void __cdecl wr_unlock_noyield_3(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  rw_unlock_3(lock, file, func, line);
}
