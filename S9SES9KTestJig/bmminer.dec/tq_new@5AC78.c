thread_q *tq_new()
{
  thread_q *tq; // [sp+Ch] [bp+4h]

  tq = (thread_q *)cgcalloc(1, 88u, "util.c", "tq_new", 1077);
  tq->q.next = &tq->q;
  tq->q.prev = &tq->q;
  pthread_mutex_init(&tq->mutex, nullptr);
  pthread_cond_init(&tq->cond, nullptr);
  return tq;
}
