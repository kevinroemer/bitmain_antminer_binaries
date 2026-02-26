void __cdecl cg_wlock_2(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_lock_2(&lock->mutex, file, func, line);
  wr_lock_2(&lock->rwlock, file, func, line);
}
