work *__fastcall clone_queued_work_bymidstate(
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
  work *work_bymidstate; // r0
  work *v14; // r5
  const char *v15; // r2
  int v16; // r3

  p_qlock = &cgpu->qlock;
  if ( pthread_rwlock_rdlock(&cgpu->qlock) )
  {
    rd_lock_0((pthread_rwlock_t *)&_func___14867, (const char *)9370, v11, v12);
  }

  work_bymidstate = _find_work_bymidstate(cgpu->queued_work, midstate, midstatelen, data, offset, datalen);
  v14 = work_bymidstate;
  if ( work_bymidstate )
  {
    v14 = copy_work_noffset(work_bymidstate, 0);
  }

  if ( pthread_rwlock_unlock(p_qlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___14867, (const char *)9374, v15, v16);
  }

  selective_yield();
  return v14;
}
