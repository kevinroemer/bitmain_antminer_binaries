void **__fastcall get_queue_work(int a1, pthread_rwlock_t *a2, void *a3)
{
  void **work; // r4

  work = get_work(a1, a3);
  add_queued(a2, (int)work);
  return work;
}
