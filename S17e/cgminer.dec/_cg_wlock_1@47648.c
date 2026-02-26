void __cdecl cg_wlock_1(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_lock_1(&lock->mutex, file, func, line);
  wr_lock_1(&lock->rwlock, file, func, line);
}
