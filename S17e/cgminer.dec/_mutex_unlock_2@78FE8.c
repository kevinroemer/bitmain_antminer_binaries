void __cdecl mutex_unlock_2(pthread_mutex_t *lock, const char *file, const char *func, const int line)
{
  mutex_unlock_noyield_2(lock, file, func, line);
  selective_yield();
}
