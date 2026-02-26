void __cdecl cg_wlock_3(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_lock_4(&lock->mutex, file, func, line);
  wr_lock_3(&lock->rwlock, file, func, line);
}
