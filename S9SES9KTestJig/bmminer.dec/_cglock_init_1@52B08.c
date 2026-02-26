void __cdecl cglock_init_1(cglock_t *lock, const char *file, const char *func, const int line)
{
  mutex_init_2(&lock->mutex, file, func, line);
  rwlock_init_1(&lock->rwlock, file, func, line);
}
