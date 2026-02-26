void __cdecl cg_wunlock_2(cglock_t *lock, const char *file, const char *func, const int line)
{
  wr_unlock_noyield_2(&lock->rwlock, file, func, line);
  mutex_unlock_2(&lock->mutex, file, func, line);
}
