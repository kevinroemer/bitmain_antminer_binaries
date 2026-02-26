_DWORD *__fastcall take_queued_work_bymidstate(
        pthread_rwlock_t *a1,
        void *a2,
        size_t a3,
        const void *a4,
        int a5,
        size_t a6)
{
  pthread_rwlock_t *v6; // r6
  _DWORD *work_bymidstate; // r5

  v6 = a1 + 10;
  if ( pthread_rwlock_wrlock(a1 + 10) )
  {
    wr_lock_part_54_constprop_73("take_queued_work_bymidstate", 9510);
  }

  work_bymidstate = (_DWORD *)_find_work_bymidstate(a1[11].__lock, a2, a3, a4, a5, a6);
  if ( work_bymidstate )
  {
    _work_completed((int)a1, work_bymidstate);
  }

  if ( pthread_rwlock_unlock(v6) )
  {
    rw_unlock_part_40_constprop_79("take_queued_work_bymidstate", 9514);
  }

  selective_yield();
  return work_bymidstate;
}
