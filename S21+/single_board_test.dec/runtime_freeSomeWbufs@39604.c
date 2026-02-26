// runtime.freeSomeWbufs
bool __gostk runtime_freeSomeWbufs(bool preemptible)
{
  int v1; // r10
  int v2; // r1
  runtime_mspan_0 *first; // [sp+8h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_lock2(&runtime_work.wbufSpans.lock);
  if ( !runtime_gcphase && runtime_work.wbufSpans.free.first )
  {
    runtime_systemstack();
    first = runtime_work.wbufSpans.free.first;
    runtime_unlock2(&runtime_work.wbufSpans.lock);
    return first != nullptr;
  }
  else
  {
    runtime_unlock2(&runtime_work.wbufSpans.lock);
    return 0;
  }
}
