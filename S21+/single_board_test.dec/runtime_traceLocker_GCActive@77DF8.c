// runtime.traceLocker.GCActive
void __gostk runtime_traceLocker_GCActive(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  __int128 ev; // [sp+10h] [bp-18h]
  uint64 seqGC; // [sp+20h] [bp-8h] BYREF
  runtime_traceEventWriter tla; // 0:^4.12

  v2 = *(_DWORD *)(v1 + 8);
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  seqGC = runtime_trace.seqGC;
  tla = (runtime_traceEventWriter)ev;
  DWORD1(ev) = &seqGC;
  *((_QWORD *)&ev + 1) = 4294967297LL;
  runtime_traceEventWriter_commit(tla, 28u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
  ++runtime_trace.seqGC;
}
