void __cdecl cg_runlock_0(cglock_t *lock, const char *file, const char *func, const int line)
{
  rd_unlock_0(&lock->rwlock, file, func, line);
}
