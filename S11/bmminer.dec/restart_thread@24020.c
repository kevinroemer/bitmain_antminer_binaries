int restart_thread()
{
  pthread_t v0; // r0
  int v1; // r9
  int v2; // r4
  int v3; // r3
  pthread_rwlock_t *v4; // r5

  v0 = pthread_self();
  pthread_detach(v0);
  discard_stale();
  if ( pthread_rwlock_rdlock(&mining_thr_lock) )
  {
    rd_lock_part_39_constprop_80("restart_thread", 5367);
  }

  v1 = mining_threads;
  v2 = pthread_rwlock_unlock(&mining_thr_lock);
  if ( v2 )
  {
    rw_unlock_part_40_constprop_79("restart_thread", 5369);
  }

  selective_yield();
  if ( v1 > 0 )
  {
    do
    {
      while ( 1 )
      {
        v3 = *(_DWORD *)(mining_thr + 4 * v2);
        v4 = *(pthread_rwlock_t **)(v3 + 36);
        if ( v4 )
        {
          if ( !v4[1].__lock )
          {
            break;
          }
        }

        if ( v1 == ++v2 )
        {
          goto LABEL_xB0;
        }
      }

      *(_BYTE *)(v3 + 62) = 1;
      flush_queue(v4);
      ++v2;
      (*(void (__fastcall **)(pthread_rwlock_t *))(v4->__nr_readers + 76))(v4);
    }
    while ( v1 != v2 );
  }

LABEL_xB0:
  if ( pthread_mutex_lock(&restart_lock) )
  {
    mutex_lock_part_47_constprop_75("restart_thread", 5390);
  }

  pthread_cond_broadcast(&restart_cond);
  if ( pthread_mutex_unlock(&restart_lock) )
  {
    mutex_unlock_noyield_part_48_constprop_77("restart_thread", 5392);
  }

  selective_yield();
  return 0;
}
