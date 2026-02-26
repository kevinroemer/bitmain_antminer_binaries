work *__fastcall take_queued_work_bymidstate(
        cgpu_info *cgpu,
        char *midstate,
        size_t midstatelen,
        char *data,
        int offset,
        size_t datalen)
{
  pthread_rwlock_t *p_qlock; // r6
  const char *v11; // r2
  int v12; // r3
  work *work_bymidstate; // r4
  const char *v14; // r2
  int v15; // r3

  p_qlock = &cgpu->qlock;
  if ( pthread_rwlock_wrlock(&cgpu->qlock) )
  {
    wr_lock_0((pthread_rwlock_t *)(&_func___14826.__align + 3), (const char *)9477, v11, v12);
  }

  work_bymidstate = _find_work_bymidstate(cgpu->queued_work, midstate, midstatelen, data, offset, datalen);
  if ( work_bymidstate )
  {
    _work_completed(cgpu, work_bymidstate);
  }

  if ( pthread_rwlock_unlock(p_qlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___14826.__align + 3), (const char *)9481, v14, v15);
  }

  selective_yield();
  return work_bymidstate;
}
