// Alternative name is '_mutex_unlock.constprop.31'
void __fastcall mutex_unlock(pthread_mutex_t *lock, pthread_mutex_t *file, const char *func, const int line)
{
  const char *v6; // r2
  int v7; // r3

  if ( pthread_mutex_unlock(lock) )
  {
    mutex_unlock_noyield_1(file, func, v6, v7);
  }

  selective_yield();
}
