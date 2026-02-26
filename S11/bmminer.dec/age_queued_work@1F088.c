int __fastcall age_queued_work(pthread_rwlock_t *a1, int a2)
{
  int lock; // r1
  int v4; // r5
  int i; // r4
  int v6; // r3
  int v8; // [sp+4h] [bp-10h]
  _BYTE v9[12]; // [sp+8h] [bp-Ch] BYREF

  cgtime(v9, a2);
  if ( pthread_rwlock_wrlock(a1 + 10) )
  {
    wr_lock_part_54_constprop_73("age_queued_work", 9476);
  }

  lock = a1[11].__lock;
  v8 = lock;
  v4 = lock;
  if ( lock )
  {
    v4 = 0;
    for ( i = *(_DWORD *)(lock + 352); ; i = v6 )
    {
      tdiff(v9, lock + 424);
      v8 = i;
      v6 = i;
      if ( i )
      {
        v6 = *(_DWORD *)(i + 352);
      }

      lock = i;
      if ( !i )
      {
        break;
      }
    }
  }

  if ( pthread_rwlock_unlock(a1 + 10) )
  {
    rw_unlock_part_40_constprop_79("age_queued_work", 9487);
  }

  selective_yield();
  return v4;
}
