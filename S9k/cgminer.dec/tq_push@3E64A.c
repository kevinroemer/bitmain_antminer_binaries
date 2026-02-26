bool __cdecl tq_push(thread_q *tq, void *data)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  tq_ent *ent; // [sp+810h] [bp+808h]
  bool rc; // [sp+817h] [bp+80Fh]

  rc = 1;
  ent = (tq_ent *)cgcalloc(1, 12u, "util.c", "tq_push", 1140);
  ent->data = data;
  ent->q_node.next = &ent->q_node;
  ent->q_node.prev = &ent->q_node;
  mutex_lock_0(&tq->mutex, "util.c", "tq_push", 1144);
  if ( !tq->frozen )
  {
    list_add_tail(&ent->q_node, &tq->q);
  }
  else
  {
    free(ent);
    rc = 0;
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s line %d", "tq_push", 1155);
    applog(7, tmp42, 0);
  }

  pthread_cond_signal(&tq->cond);
  mutex_unlock_0(&tq->mutex, "util.c", "tq_push", 1157);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s line %d", "tq_push", 1158);
    applog(7, tmp42, 0);
  }

  return rc;
}
