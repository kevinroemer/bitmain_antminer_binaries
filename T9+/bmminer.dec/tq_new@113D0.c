thread_q *tq_new()
{
  char *v0; // r4

  v0 = (char *)cgcalloc(1, 88u, "util.c", "tq_new", 1077);
  *(_DWORD *)v0 = v0;
  *((_DWORD *)v0 + 1) = v0;
  pthread_mutex_init((pthread_mutex_t *)(v0 + 12), nullptr);
  pthread_cond_init((pthread_cond_t *)(v0 + 40), nullptr);
  return (thread_q *)v0;
}
