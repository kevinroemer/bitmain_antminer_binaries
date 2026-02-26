work *__fastcall find_queued_work_byid(cgpu_info *cgpu, unsigned int id)
{
  pthread_rwlock_t *p_qlock; // r6
  const char *v5; // r2
  int v6; // r3
  work *queued_work; // r3
  work *v8; // r4
  void *next; // r2
  const char *v10; // r2
  int v11; // r3

  p_qlock = &cgpu->qlock;
  if ( pthread_rwlock_rdlock(&cgpu->qlock) )
  {
    rd_lock_0((pthread_rwlock_t *)&_func___14883, (const char *)9405, v5, v6);
  }

  queued_work = cgpu->queued_work;
  if ( !queued_work || (v8 = (work *)queued_work->hh.next, id == queued_work->id) )
  {
    v8 = queued_work;
  }

  else if ( v8 )
  {
    do
    {
      next = v8->hh.next;
      if ( id == v8->id )
      {
        break;
      }

      v8 = (work *)v8->hh.next;
    }
    while ( next );
  }

  if ( pthread_rwlock_unlock(p_qlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___14883, (const char *)9407, v10, v11);
  }

  selective_yield();
  return v8;
}
