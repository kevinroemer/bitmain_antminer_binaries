// Alternative name is '_rwlock_init.constprop.51'
void __fastcall rwlock_init_0(pthread_rwlock_t *lock, pthread_rwlock_t *file, const char *func, int line)
{
  const char *v6; // r2

  if ( pthread_rwlock_init(lock, nullptr) )
  {
    rwlock_init(file, func, v6, line);
  }
}
