void __cdecl cglock_init_0(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_init_0(&lock->mutex, file, func, line);
  rwlock_init_0(&lock->rwlock, file, func, line);
}
