void __cdecl tq_free(thread_q *tq)
{
  tq_ent *iter; // [sp+8h] [bp+8h]
  tq_ent *ent; // [sp+Ch] [bp+Ch]

  if ( tq )
  {
    ent = (tq_ent *)&tq->q.next[-1].prev;
    iter = (tq_ent *)&tq->q.next->next[-1].prev;
    while ( &ent->q_node != (list_head *)tq )
    {
      list_del_0(&ent->q_node);
      free(ent);
      ent = iter;
      iter = (tq_ent *)&iter->q_node.next[-1].prev;
    }

    pthread_cond_destroy(&tq->cond);
    pthread_mutex_destroy(&tq->mutex);
    memset(tq, 0, sizeof(thread_q));
    free(tq);
  }
}
