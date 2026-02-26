// runtime.traceLocker.HeapAlloc
void __gostk runtime_traceLocker_HeapAlloc(runtime_traceLocker tl, uint64 live)
{
  int v2; // r10
  int v3; // r1
  _slice_runtime_traceArg args; // [sp+14h] [bp-14h]
  uint64 v5; // [sp+20h] [bp-8h] BYREF
  runtime_traceEventWriter v6; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  v5 = live;
  v6 = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  args.array = &v5;
  *(_QWORD *)&args.len = 4294967297LL;
  runtime_traceEventWriter_commit(v6, 37u, args);
}
