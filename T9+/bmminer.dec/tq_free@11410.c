void __fastcall tq_free(thread_q *tq)
{
  list_head *v1; // r5
  list_head *next; // r2
  list_head **p_prev; // r3
  list_head **v5; // r4
  list_head *v6; // r1
  bool v7; // zf

  if ( tq )
  {
    next = tq->q.next->next;
    p_prev = &tq->q.next[-1].prev;
    if ( tq != (thread_q *)tq->q.next )
    {
      v1 = nullptr;
    }

    v5 = &next[-1].prev;
    if ( tq != (thread_q *)tq->q.next )
    {
      do
      {
        v6 = p_prev[2];
        next->prev = v6;
        v6->next = next;
        p_prev[2] = v1;
        p_prev[1] = v1;
        free(p_prev);
        p_prev = v5;
        next = v5[1];
        v7 = v5 + 1 == (list_head **)tq;
        v5 = &next[-1].prev;
      }
      while ( !v7 );
    }

    pthread_cond_destroy(&tq->cond);
    pthread_mutex_destroy(&tq->mutex);
    memset(tq, 0, sizeof(thread_q));
    j_free(tq);
  }
}
