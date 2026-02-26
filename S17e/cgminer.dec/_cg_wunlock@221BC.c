void __cdecl cg_wunlock(cglock_t *lock, const char *file, const char *func, const int line)
{
  wr_unlock_noyield(&lock->rwlock, file, func, line);
  mutex_unlock(&lock->mutex, file, func, line);
}
