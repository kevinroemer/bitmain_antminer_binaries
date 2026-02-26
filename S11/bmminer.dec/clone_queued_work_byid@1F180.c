int __fastcall clone_queued_work_byid(pthread_rwlock_t *a1, int a2)
{
  pthread_rwlock_t *v2; // r6
  int lock; // r0
  int v6; // r4
  int v7; // r2
  int work; // r5

  v2 = a1 + 10;
  if ( pthread_rwlock_rdlock(a1 + 10) )
  {
    rd_lock_part_39_constprop_80("clone_queued_work_byid", 9450);
  }

  lock = a1[11].__lock;
  if ( lock )
  {
    v6 = *(_DWORD *)(lock + 352);
    if ( a2 == *(_DWORD *)(lock + 340) )
    {
      v6 = lock;
    }
    else
    {
      if ( !v6 )
      {
LABEL_xB8:
        work = v6;
        goto LABEL_xBA;
      }

      while ( 1 )
      {
        v7 = *(_DWORD *)(v6 + 352);
        if ( a2 == *(_DWORD *)(v6 + 340) )
        {
          break;
        }

        v6 = *(_DWORD *)(v6 + 352);
        if ( !v7 )
        {
          goto LABEL_xB8;
        }
      }
    }

    work = make_work();
    copy_work(work, v6, 0);
  }
  else
  {
    work = 0;
  }

LABEL_xBA:
  if ( pthread_rwlock_unlock(v2) )
  {
    rw_unlock_part_40_constprop_79("clone_queued_work_byid", 9454);
  }

  selective_yield();
  return work;
}
