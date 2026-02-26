void __cdecl mutex_unlock_4(pthread_mutex_t *lock, const char *file, const char *func, const int line)
{
  mutex_unlock_noyield_4(lock, file, func, line);
  selective_yield();
}
