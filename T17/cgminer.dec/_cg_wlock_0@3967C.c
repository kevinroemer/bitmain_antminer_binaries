void __cdecl cg_wlock_0(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_lock_0(&lock->mutex, file, func, line);
  wr_lock_0(&lock->rwlock, file, func, line);
}
