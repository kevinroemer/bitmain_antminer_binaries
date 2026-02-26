// runtime.traceWriter.refill.func1
void __gostk runtime_traceWriter_refill_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_traceWriter *v3; // r0
  runtime_traceBuf *empty; // r1
  string l; // [sp+4h] [bp-10h]
  runtime_traceBuf *v6; // [sp+Ch] [bp-8h]
  runtime_traceWriter *v7; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v7 = *(runtime_traceWriter **)(v0 + 4);
  runtime_lock2(&runtime_trace.lock);
  v3 = v7;
  if ( v7->traceBuf )
  {
    runtime_traceBufFlush(v7->traceBuf, v7->traceLocker.gen);
    v3 = v7;
  }

  empty = runtime_trace.empty;
  if ( runtime_trace.empty )
  {
    v3->traceBuf = runtime_trace.empty;
    runtime_trace.empty = empty->traceBufHeader.link;
    runtime_unlock2(&runtime_trace.lock);
  }
  else
  {
    runtime_unlock2(&runtime_trace.lock);
    v6 = (runtime_traceBuf *)runtime_sysAlloc(65536u, &runtime_memstats.other_sys);
    v7->traceBuf = v6;
    if ( !v6 )
    {
      l.str = (uint8 *)"trace: out of memory";
      l.len = 20;
      runtime_throw(l);
    }
  }
}
