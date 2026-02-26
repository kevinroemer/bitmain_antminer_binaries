int __fastcall find_queued_work_byid(pthread_rwlock_t *a1, int a2)
{
  pthread_rwlock_t *v2; // r6
  int lock; // r3
  int v6; // r4
  int v7; // r2

  v2 = a1 + 10;
  if ( pthread_rwlock_rdlock(a1 + 10) )
  {
    rd_lock_part_39_constprop_80("find_queued_work_byid", 9438);
  }

  lock = a1[11].__lock;
  if ( !lock || (v6 = *(_DWORD *)(lock + 352), a2 == *(_DWORD *)(lock + 340)) )
  {
    v6 = lock;
  }

  else if ( v6 )
  {
    do
    {
      v7 = *(_DWORD *)(v6 + 352);
      if ( a2 == *(_DWORD *)(v6 + 340) )
      {
        break;
      }

      v6 = *(_DWORD *)(v6 + 352);
    }
    while ( v7 );
  }

  if ( pthread_rwlock_unlock(v2) )
  {
    rw_unlock_part_40_constprop_79("find_queued_work_byid", 9440);
  }

  selective_yield();
  return v6;
}
