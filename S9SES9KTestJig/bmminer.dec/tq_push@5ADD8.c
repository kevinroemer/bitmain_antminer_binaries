bool __cdecl tq_push(thread_q *tq, void *data)
{
  tq_ent *ent; // [sp+10h] [bp+8h]
  bool rc; // [sp+17h] [bp+Fh]

  rc = 1;
  ent = (tq_ent *)cgcalloc(1, 12u, "util.c", "tq_push", 1129);
  ent->data = data;
  ent->q_node.next = &ent->q_node;
  ent->q_node.prev = &ent->q_node;
  mutex_lock_4(&tq->mutex, "util.c", "tq_push", 1133);
  if ( !tq->frozen )
  {
    list_add_tail(&ent->q_node, &tq->q);
  }
  else
  {
    free(ent);
    rc = 0;
  }

  pthread_cond_signal(&tq->cond);
  mutex_unlock_4(&tq->mutex, "util.c", "tq_push", 1146);
  return rc;
}
