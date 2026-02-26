void *__cdecl tq_pop(thread_q *tq, const timespec *abstime)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  tq_ent *ent; // [sp+810h] [bp+808h]
  int ret; // [sp+814h] [bp+80Ch]
  int rc; // [sp+818h] [bp+810h]
  void *rval; // [sp+81Ch] [bp+814h]

  rval = nullptr;
  ret = 0;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s line %d", "tq_pop", 1170);
    applog(7, tmp42, 0);
  }

  ret = mutex_trylock(&tq->mutex, "util.c", "tq_pop", 1171);
  if ( ret )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "mutex_trylock failed in %s %d", "tq_pop", ret);
      applog(4, tmp42, 0);
    }

    return rval;
  }
  else
  {
    if ( !list_empty(&tq->q)
      || (!abstime
        ? (rc = pthread_cond_wait(&tq->cond, &tq->mutex))
        : (rc = pthread_cond_timedwait(&tq->cond, &tq->mutex, abstime)),
          !rc && !list_empty(&tq->q)) )
    {
      ent = (tq_ent *)&tq->q.next[-1].prev;
      rval = ent->data;
      list_del(&ent->q_node);
      free(ent);
    }

    mutex_unlock_0(&tq->mutex, "util.c", "tq_pop", 1207);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s line %d", "tq_pop", 1208);
      applog(7, tmp42, 0);
    }

    return rval;
  }
}
