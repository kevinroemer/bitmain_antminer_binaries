// runtime.traceCPUFlush.func1
void __gostk runtime_traceCPUFlush_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  uintptr gen; // [sp+Ch] [bp-Ch]
  runtime_traceBuf *buf; // [sp+10h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  gen = *(_DWORD *)(v0 + 8);
  buf = *(runtime_traceBuf **)(v0 + 4);
  runtime_lock2(&runtime_trace.lock);
  runtime_traceBufFlush(buf, gen);
  runtime_unlock2(&runtime_trace.lock);
  runtime_trace.cpuBuf[gen & 1] = nullptr;
}
