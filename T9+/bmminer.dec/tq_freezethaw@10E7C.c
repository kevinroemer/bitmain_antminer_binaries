void __fastcall tq_freezethaw(thread_q *tq, bool frozen)
{
  pthread_mutex_t *p_mutex; // r5
  const char *v5; // r2
  int v6; // r3
  int v7; // r3

  p_mutex = &tq->mutex;
  if ( pthread_mutex_lock(&tq->mutex) )
  {
    mutex_lock_0((pthread_mutex_t *)(&_func___10719.__align + 3), (const char *)1108, v5, v6);
  }

  tq->frozen = frozen;
  pthread_cond_signal(&tq->cond);
  mutex_unlock_noyield_0(p_mutex, &_func___10719.__size[12], (const char *)1111, v7);
  selective_yield();
}
