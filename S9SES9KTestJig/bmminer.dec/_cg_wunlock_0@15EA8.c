void __cdecl cg_wunlock_0(cglock_t *lock, const char *file, const char *func, const int line)
{
  wr_unlock_noyield_0(&lock->rwlock, file, func, line);
  mutex_unlock_0(&lock->mutex, file, func, line);
}
