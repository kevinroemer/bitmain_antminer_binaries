void __cdecl cg_wunlock_1(cglock_t *lock, const char *file, const char *func, const int line)
{
  wr_unlock_noyield_1(&lock->rwlock, file, func, line);
  mutex_unlock_1(&lock->mutex, file, func, line);
}
