// runtime.traceFrequency.func1
void __gostk runtime_traceFrequency_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  uintptr gen; // [sp+Ch] [bp-8h]
  runtime_traceBuf *buf; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  buf = *(runtime_traceBuf **)(v0 + 12);
  gen = *(_DWORD *)(v0 + 16);
  runtime_lock2(&runtime_trace.lock);
  runtime_traceBufFlush(buf, gen);
  runtime_unlock2(&runtime_trace.lock);
}
