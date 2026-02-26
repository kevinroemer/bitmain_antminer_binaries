work *__fastcall get_queued(cgpu_info *cgpu)
{
  pthread_rwlock_t *p_qlock; // r4
  const char *v3; // r2
  int v4; // r3
  work *queued; // r5
  const char *v6; // r2
  int v7; // r3

  p_qlock = &cgpu->qlock;
  if ( pthread_rwlock_wrlock(&cgpu->qlock) )
  {
    wr_lock_0((pthread_rwlock_t *)&_func___14821, (const char *)9303, v3, v4);
  }

  queued = _get_queued(cgpu);
  if ( pthread_rwlock_unlock(p_qlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___14821, (const char *)9305, v6, v7);
  }

  selective_yield();
  return queued;
}
