void __cdecl wr_unlock_noyield_2(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  rw_unlock_2(lock, file, func, line);
}
