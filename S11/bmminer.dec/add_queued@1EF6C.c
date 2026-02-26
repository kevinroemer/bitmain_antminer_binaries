int __fastcall add_queued(pthread_rwlock_t *a1, int a2)
{
  pthread_rwlock_t *v2; // r4

  v2 = a1 + 10;
  if ( pthread_rwlock_wrlock(a1 + 10) )
  {
    wr_lock_part_54_constprop_73("add_queued", 9345);
  }

  _add_queued((int)a1, a2);
  if ( pthread_rwlock_unlock(v2) )
  {
    rw_unlock_part_40_constprop_79("add_queued", 9347);
  }

  return selective_yield();
}
