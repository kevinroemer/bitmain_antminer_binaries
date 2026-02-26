void __cdecl cg_wunlock_3(cglock_t *lock, const char *file, const char *func, const int line)
{
  wr_unlock_noyield_3(&lock->rwlock, file, func, line);
  mutex_unlock_4(&lock->mutex, file, func, line);
}
