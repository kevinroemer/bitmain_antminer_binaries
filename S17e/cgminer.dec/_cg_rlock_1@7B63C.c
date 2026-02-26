void __cdecl cg_rlock_1(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_lock_3(&lock->mutex, file, func, line);
  rd_lock_1(&lock->rwlock, file, func, line);
  mutex_unlock_noyield_3(&lock->mutex, file, func, line);
}
