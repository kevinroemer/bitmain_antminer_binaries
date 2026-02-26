// Alternative name is '_cglock_init.constprop.48'
void __fastcall cglock_init(cglock_t *lock, pthread_mutex_t *file, const char *func, const int line)
{
  const char *v7; // r2
  int v8; // r3
  const char *v9; // r2
  int v10; // r3

  if ( pthread_mutex_init(&lock->mutex, nullptr) )
  {
    mutex_init(file, func, v7, v8);
  }

  if ( pthread_rwlock_init(&lock->rwlock, nullptr) )
  {
    rwlock_init((pthread_rwlock_t *)file, func, v9, v10);
  }
}
