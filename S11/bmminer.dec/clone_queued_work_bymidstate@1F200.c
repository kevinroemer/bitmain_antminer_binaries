int __fastcall clone_queued_work_bymidstate(
        pthread_rwlock_t *a1,
        void *a2,
        size_t a3,
        const void *a4,
        int a5,
        size_t a6)
{
  pthread_rwlock_t *v6; // r4
  int work_bymidstate; // r5
  int work; // r7

  v6 = a1 + 10;
  if ( pthread_rwlock_rdlock(a1 + 10) )
  {
    rd_lock_part_39_constprop_80("clone_queued_work_bymidstate", 9403);
  }

  work_bymidstate = _find_work_bymidstate(a1[11].__lock, a2, a3, a4, a5, a6);
  if ( work_bymidstate )
  {
    work = make_work();
    copy_work(work, work_bymidstate, 0);
  }
  else
  {
    work = 0;
  }

  if ( pthread_rwlock_unlock(v6) )
  {
    rw_unlock_part_40_constprop_79("clone_queued_work_bymidstate", 9407);
  }

  selective_yield();
  return work;
}
