void *__cdecl tq_pop(thread_q *tq, const timespec *abstime)
{
  tq_ent *ent; // [sp+Ch] [bp+Ch]
  int rc; // [sp+10h] [bp+10h]
  void *rval; // [sp+14h] [bp+14h]

  rval = nullptr;
  mutex_lock_4(&tq->mutex, "util.c", "tq_pop", 1158);
  if ( !list_empty(&tq->q)
    || (!abstime
      ? (rc = pthread_cond_wait(&tq->cond, &tq->mutex))
      : (rc = pthread_cond_timedwait(&tq->cond, &tq->mutex, abstime)),
        !rc && !list_empty(&tq->q)) )
  {
    ent = (tq_ent *)&tq->q.next[-1].prev;
    rval = ent->data;
    list_del_0(tq->q.next);
    free(ent);
  }

  mutex_unlock_4(&tq->mutex, "util.c", "tq_pop", 1184);
  return rval;
}
