void __fastcall add_queued(cgpu_info *cgpu, work *work)
{
  pthread_rwlock_t *p_qlock; // r4
  const char *v5; // r2
  int v6; // r3
  const char *v7; // r2
  int v8; // r3

  p_qlock = &cgpu->qlock;
  if ( pthread_rwlock_wrlock(&cgpu->qlock) )
  {
    wr_lock_0((pthread_rwlock_t *)&_func___14826, (const char *)9312, v5, v6);
  }

  _add_queued(cgpu, work);
  if ( pthread_rwlock_unlock(p_qlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___14826, (const char *)9314, v7, v8);
  }

  selective_yield();
}
