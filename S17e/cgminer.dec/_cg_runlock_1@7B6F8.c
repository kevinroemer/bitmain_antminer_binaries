void __cdecl cg_runlock_1(cglock_t *lock, const char *file, const char *func, const int line)
{
  rd_unlock_1(&lock->rwlock, file, func, line);
}
