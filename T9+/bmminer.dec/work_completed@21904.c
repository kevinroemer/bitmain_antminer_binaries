void __fastcall work_completed(cgpu_info *cgpu, work *work)
{
  pthread_rwlock_t *p_qlock; // r4
  const char *v4; // r2
  int v5; // r3
  const char *v6; // r2
  int v7; // r3
  work *worka; // [sp+4h] [bp-8h] BYREF

  p_qlock = &cgpu->qlock;
  worka = work;
  if ( pthread_rwlock_wrlock(&cgpu->qlock) )
  {
    wr_lock_0((pthread_rwlock_t *)(&_func___14928.__align + 7), (const char *)9464, v4, v5);
  }

  _work_completed(cgpu, worka);
  if ( pthread_rwlock_unlock(p_qlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___14928.__align + 7), (const char *)9466, v6, v7);
  }

  selective_yield();
  free_work(&worka, "cgminer.c", &_func___14928.__size[28], 9468);
}
