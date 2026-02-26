bool __fastcall tq_push(thread_q *tq, void *data)
{
  _DWORD *v4; // r6
  list_head *v5; // r4
  const char *v6; // r2
  int v7; // r3
  list_head *prev; // r3
  bool v9; // r8
  int v10; // r3

  v4 = cgcalloc(1, 12u, "util.c", (const char *)&_func___10456, 1129);
  *v4 = data;
  v5 = (list_head *)(v4 + 1);
  v4[1] = v4 + 1;
  v4[2] = v4 + 1;
  if ( pthread_mutex_lock(&tq->mutex) )
  {
    mutex_lock_0((pthread_mutex_t *)&_func___10456, (const char *)1133, v6, v7);
  }

  if ( tq->frozen )
  {
    v9 = 0;
    free(v4);
  }
  else
  {
    prev = tq->q.prev;
    v9 = 1;
    v4[1] = tq;
    tq->q.prev = v5;
    prev->next = v5;
    v4[2] = prev;
  }

  pthread_cond_signal(&tq->cond);
  mutex_unlock_noyield_0(&tq->mutex, (const char *)&_func___10456, (const char *)1146, v10);
  selective_yield();
  return v9;
}
