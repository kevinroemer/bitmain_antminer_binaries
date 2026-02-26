void **__fastcall get_queued(pthread_rwlock_t *a1)
{
  pthread_rwlock_t *v1; // r4
  void **queued; // r5

  v1 = a1 + 10;
  if ( pthread_rwlock_wrlock(a1 + 10) )
  {
    wr_lock_part_54_constprop_73("get_queued", 9336);
  }

  queued = _get_queued((int)a1);
  if ( pthread_rwlock_unlock(v1) )
  {
    rw_unlock_part_40_constprop_79("get_queued", 9338);
  }

  selective_yield();
  return queued;
}
