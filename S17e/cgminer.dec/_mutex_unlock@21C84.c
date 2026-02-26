void __cdecl mutex_unlock(pthread_mutex_t *lock, const char *file, const char *func, const int line)
{
  mutex_unlock_noyield(lock, file, func, line);
  selective_yield();
}
