void __cdecl cg_wlock(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_lock(&lock->mutex, file, func, line);
  wr_lock(&lock->rwlock, file, func, line);
}
