void __cdecl cg_dwlock(cglock_t *lock, const char *file, const char *func, const int line)
{
  wr_unlock_noyield_0(&lock->rwlock, file, func, line);
  rd_lock_0(&lock->rwlock, file, func, line);
  mutex_unlock_noyield_0(&lock->mutex, file, func, line);
}
