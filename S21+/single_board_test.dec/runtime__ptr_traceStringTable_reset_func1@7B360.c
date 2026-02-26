// runtime.(*traceStringTable).reset.func1
void __gostk runtime__ptr_traceStringTable_reset_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  uintptr gen; // [sp+Ch] [bp-8h]
  runtime_traceStringTable *t; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  gen = *(_DWORD *)(v0 + 8);
  t = *(runtime_traceStringTable **)(v0 + 4);
  runtime_lock2(&runtime_trace.lock);
  runtime_traceBufFlush(t->buf, gen);
  runtime_unlock2(&runtime_trace.lock);
}
