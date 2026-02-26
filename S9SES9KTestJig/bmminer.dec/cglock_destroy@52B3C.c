void __cdecl cglock_destroy(cglock_t *lock)
{
  rwlock_destroy(&lock->rwlock);
  mutex_destroy(&lock->mutex);
}
