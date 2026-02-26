void __cdecl cg_runlock(cglock_t *lock, const char *file, const char *func, const int line)
{
  rd_unlock(&lock->rwlock, file, func, line);
}
