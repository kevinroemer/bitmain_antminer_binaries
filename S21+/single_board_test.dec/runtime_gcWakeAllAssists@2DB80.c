// runtime.gcWakeAllAssists
void __gostk runtime_gcWakeAllAssists()
{
  int v0; // r10
  int v1; // r1
  runtime_guintptr head; // r0
  runtime_gList glist; // [sp+8h] [bp-4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_work.assistQueue.lock);
  head = runtime_work.assistQueue.q.head;
  runtime_work.assistQueue.q.head = 0;
  runtime_work.assistQueue.q.tail = 0;
  glist.head = head;
  runtime_injectglist(&glist);
  runtime_unlock2(&runtime_work.assistQueue.lock);
}
