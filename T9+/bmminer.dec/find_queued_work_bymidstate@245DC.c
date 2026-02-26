work *__fastcall find_queued_work_bymidstate(
        cgpu_info *cgpu,
        char *midstate,
        size_t midstatelen,
        char *data,
        int offset,
        size_t datalen)
{
  pthread_rwlock_t *p_qlock; // r4
  const char *v11; // r2
  int v12; // r3
  work *work_bymidstate; // r5
  const char *v14; // r2
  int v15; // r3

  p_qlock = &cgpu->qlock;
  if ( pthread_rwlock_rdlock(&cgpu->qlock) )
  {
    rd_lock_0((pthread_rwlock_t *)(&_func___14958.__align + 5), (const char *)9358, v11, v12);
  }

  work_bymidstate = _find_work_bymidstate(cgpu->queued_work, midstate, midstatelen, data, offset, datalen);
  if ( pthread_rwlock_unlock(p_qlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___14958.__align + 5), (const char *)9360, v14, v15);
  }

  selective_yield();
  return work_bymidstate;
}
