void __cdecl tq_freezethaw(thread_q *tq, bool frozen)
{
  mutex_lock_4(&tq->mutex, "util.c", "tq_freezethaw", 1108);
  tq->frozen = frozen;
  pthread_cond_signal(&tq->cond);
  mutex_unlock_4(&tq->mutex, "util.c", "tq_freezethaw", 1111);
}
