void *__fastcall tq_pop(thread_q *tq, const timespec *abstime)
{
  pthread_mutex_t *p_mutex; // r5
  const char *v5; // r2
  int v6; // r3
  list_head *next; // r3
  list_head *prev; // r1
  list_head *v9; // r4
  list_head *v10; // r6
  int v12; // r0

  p_mutex = &tq->mutex;
  if ( pthread_mutex_lock(&tq->mutex) )
  {
    mutex_lock_0((pthread_mutex_t *)(&_func___10456.__align + 2), (const char *)1158, v5, v6);
  }

  next = tq->q.next;
  if ( tq != (thread_q *)tq->q.next )
  {
    goto pop;
  }

  if ( abstime )
  {
    v12 = pthread_cond_timedwait(&tq->cond, p_mutex, abstime);
  }
  else
  {
    v12 = pthread_cond_wait(&tq->cond, p_mutex);
  }

  if ( v12 )
  {
    v10 = nullptr;
    goto out;
  }

  next = tq->q.next;
  if ( tq == (thread_q *)tq->q.next )
  {
    v10 = nullptr;
  }
  else
  {
pop:
    prev = next->prev;
    v9 = next->next;
    v10 = next[-1].prev;
    v9->prev = prev;
    prev->next = v9;
    next->prev = nullptr;
    next->next = nullptr;
    free(&next[-1].prev);
  }

out:
  mutex_unlock_noyield_0(p_mutex, &_func___10456.__size[8], (const char *)1184, (const int)next);
  selective_yield();
  return v10;
}
