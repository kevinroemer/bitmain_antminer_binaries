void *__fastcall restart_thread_0(void *arg)
{
  pthread_t v1; // r0
  const char *v2; // r2
  int v3; // r3
  int v4; // r6
  const char *v5; // r2
  int v6; // r3
  int v7; // r4
  thr_info *v8; // r3
  cgpu_info *cgpu; // r5
  const char *v10; // r2
  int v11; // r3
  const char *v12; // r2
  int v13; // r3

  v1 = pthread_self();
  pthread_detach(v1);
  discard_stale();
  if ( pthread_rwlock_rdlock(&mining_thr_lock) )
  {
    rd_lock_0((pthread_rwlock_t *)(&_func___13771.__align + 4), (const char *)5344, v2, v3);
  }

  v4 = mining_threads;
  if ( pthread_rwlock_unlock(&mining_thr_lock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___13771.__align + 4), (const char *)5346, v5, v6);
  }

  selective_yield();
  if ( v4 > 0 )
  {
    v7 = 0;
    do
    {
      while ( 1 )
      {
        v8 = mining_thr[v7++];
        cgpu = v8->cgpu;
        if ( cgpu )
        {
          if ( cgpu->deven == dev_enable::DEV_ENABLED )
          {
            break;
          }
        }

        if ( v7 == v4 )
        {
          goto LABEL_x460;
        }
      }

      v8->work_restart = 1;
      flush_queue(cgpu);
      cgpu->drv->flush_work(cgpu);
    }
    while ( v7 != v4 );
  }

LABEL_x460:
  if ( pthread_mutex_lock(&restart_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___13771.__align + 4), (const char *)5367, v10, v11);
  }

  pthread_cond_broadcast(&restart_cond);
  if ( pthread_mutex_unlock(&restart_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___13771.__align + 4), (const char *)5369, v12, v13);
  }

  selective_yield();
  return nullptr;
}
