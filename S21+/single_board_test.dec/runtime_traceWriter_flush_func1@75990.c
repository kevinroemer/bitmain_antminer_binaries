// runtime.traceWriter.flush.func1
void __gostk runtime_traceWriter_flush_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_traceWriter *v3; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_traceWriter **)(v0 + 4);
  runtime_lock2(&runtime_trace.lock);
  if ( v3->traceBuf )
  {
    runtime_traceBufFlush(v3->traceBuf, v3->traceLocker.gen);
  }

  runtime_unlock2(&runtime_trace.lock);
}
