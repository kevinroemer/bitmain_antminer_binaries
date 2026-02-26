work *__fastcall clone_queued_work_byid(cgpu_info *cgpu, unsigned int id)
{
  pthread_rwlock_t *p_qlock; // r6
  const char *v5; // r2
  int v6; // r3
  work *queued_work; // r4
  work *next; // r0
  void *v9; // r4
  const char *v10; // r2
  int v11; // r3

  p_qlock = &cgpu->qlock;
  if ( pthread_rwlock_rdlock(&cgpu->qlock) )
  {
    rd_lock_0((pthread_rwlock_t *)&_func___14890, (const char *)9417, v5, v6);
  }

  queued_work = cgpu->queued_work;
  if ( queued_work )
  {
    next = (work *)queued_work->hh.next;
    if ( id == queued_work->id )
    {
      next = queued_work;
    }
    else
    {
      if ( !next )
      {
LABEL_x6F4:
        queued_work = next;
        goto LABEL_x6F6;
      }

      while ( 1 )
      {
        v9 = next->hh.next;
        if ( id == next->id )
        {
          break;
        }

        next = (work *)next->hh.next;
        if ( !v9 )
        {
          goto LABEL_x6F4;
        }
      }
    }

    queued_work = copy_work_noffset(next, 0);
  }

LABEL_x6F6:
  if ( pthread_rwlock_unlock(p_qlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___14890, (const char *)9421, v10, v11);
  }

  selective_yield();
  return queued_work;
}
