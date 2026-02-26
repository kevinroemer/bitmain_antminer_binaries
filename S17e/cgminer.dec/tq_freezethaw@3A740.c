void __cdecl tq_freezethaw(thread_q *tq, bool frozen)
{
  mutex_lock_0(&tq->mutex, "util.c", "tq_freezethaw", 1119);
  tq->frozen = frozen;
  pthread_cond_signal(&tq->cond);
  mutex_unlock_0(&tq->mutex, "util.c", "tq_freezethaw", 1122);
}
