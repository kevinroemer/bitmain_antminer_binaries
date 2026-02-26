int __fastcall age_queued_work(cgpu_info *cgpu, double secs)
{
  const char *v4; // r2
  int v5; // r3
  work *queued_work; // r3
  work *next; // r4
  work *v8; // r2
  const char *v9; // r2
  int v10; // r3
  timeval tv_now; // [sp+8h] [bp-Ch] BYREF

  cgtime(&tv_now);
  if ( pthread_rwlock_wrlock(&cgpu->qlock) )
  {
    wr_lock_0((pthread_rwlock_t *)(&_func___14928.__align + 3), (const char *)9443, v4, v5);
  }

  queued_work = cgpu->queued_work;
  next = queued_work;
  if ( queued_work )
  {
    next = (work *)queued_work->hh.next;
  }

  while ( queued_work )
  {
    tdiff(&tv_now, &queued_work->tv_work_start);
    v8 = next;
    if ( next )
    {
      v8 = (work *)next->hh.next;
    }

    queued_work = next;
    next = v8;
  }

  if ( pthread_rwlock_unlock(&cgpu->qlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___14928.__align + 3), (const char *)9454, v9, v10);
  }

  selective_yield();
  return 0;
}
