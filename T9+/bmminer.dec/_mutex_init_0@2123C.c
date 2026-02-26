// Alternative name is '_mutex_init.constprop.49'
void __fastcall mutex_init_0(pthread_mutex_t *lock, pthread_mutex_t *file, const char *func, int line)
{
  const char *v6; // r2

  if ( pthread_mutex_init(lock, nullptr) )
  {
    mutex_init(file, func, v6, line);
  }
}
