void __fastcall work_completed(pthread_rwlock_t *a1, void **a2)
{
  pthread_rwlock_t *v2; // r4
  void **v4; // [sp+4h] [bp-8h] BYREF

  v2 = a1 + 10;
  v4 = a2;
  if ( pthread_rwlock_wrlock(a1 + 10) )
  {
    wr_lock_part_54_constprop_73("work_completed", 9497);
  }

  _work_completed((int)a1, v4);
  if ( pthread_rwlock_unlock(v2) )
  {
    rw_unlock_part_40_constprop_79("work_completed", 9499);
  }

  selective_yield();
  free_work(&v4, "cgminer.c", "work_completed", 9501);
}
