void __cdecl cg_rlock(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_lock(&lock->mutex, file, func, line);
  rd_lock(&lock->rwlock, file, func, line);
  mutex_unlock_noyield(&lock->mutex, file, func, line);
}
