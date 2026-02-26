// Alternative name is '_rd_unlock.constprop.53'
void __fastcall rd_unlock(pthread_rwlock_t *lock, pthread_rwlock_t *file, const char *func, const int line)
{
  const char *v6; // r2
  int v7; // r3

  if ( pthread_rwlock_unlock(lock) )
  {
    rw_unlock_1(file, func, v6, v7);
  }

  selective_yield();
}
