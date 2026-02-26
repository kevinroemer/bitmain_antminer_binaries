// runtime.traceLocker.SpanFree
void __gostk runtime_traceLocker_SpanFree(runtime_traceLocker tl, runtime_mspan_0 *s)
{
  int v2; // r10
  int v3; // r1
  __int128 ev; // [sp+10h] [bp-18h]
  uint64 v5; // [sp+20h] [bp-8h] BYREF
  runtime_traceEventWriter v6; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v5 = (s->startAddr - runtime_trace.minPageHeapAddr) >> 13;
  v6 = (runtime_traceEventWriter)ev;
  DWORD1(ev) = &v5;
  *((_QWORD *)&ev + 1) = 4294967297LL;
  runtime_traceEventWriter_commit(v6, 130u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
}
