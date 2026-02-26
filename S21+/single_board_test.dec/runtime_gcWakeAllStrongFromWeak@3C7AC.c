// runtime.gcWakeAllStrongFromWeak
void __gostk runtime_gcWakeAllStrongFromWeak()
{
  int v0; // r10
  int v1; // r1
  runtime_guintptr head; // r0
  runtime_gList glist; // [sp+8h] [bp-4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_work.strongFromWeak.lock);
  head = runtime_work.strongFromWeak.q.head;
  runtime_work.strongFromWeak.q.head = 0;
  runtime_work.strongFromWeak.q.tail = 0;
  glist.head = head;
  runtime_injectglist(&glist);
  runtime_unlock2(&runtime_work.strongFromWeak.lock);
}
