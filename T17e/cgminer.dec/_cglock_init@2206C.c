void __cdecl cglock_init(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_init(&lock->mutex, file, func, line);
  rwlock_init(&lock->rwlock, file, func, line);
}
