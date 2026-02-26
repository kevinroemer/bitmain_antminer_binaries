// runtime.traceCPUFlush
void __gostk runtime_traceCPUFlush(uintptr gen)
{
  int v1; // r10
  int v2; // r1
  runtime_traceBuf *v3; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_trace.cpuBuf[gen & 1] )
  {
    v3 = runtime_trace.cpuBuf[gen & 1];
    runtime_systemstack();
  }
}
