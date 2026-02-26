// runtime.traceLocker.GCMarkAssistStart
void __gostk runtime_traceLocker_GCMarkAssistStart(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  __int128 ev; // [sp+10h] [bp-24h]
  uint64 v4; // [sp+20h] [bp-14h] BYREF
  int v5; // [sp+28h] [bp-Ch]
  int v6; // [sp+2Ch] [bp-8h]
  int v7; // [sp+30h] [bp-4h]
  runtime_traceEventWriter tla; // 0:^4.12

  v2 = *(_DWORD *)(v1 + 8);
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v7 = ev;
  v6 = DWORD1(ev);
  v5 = DWORD2(ev);
  v4 = runtime_traceStack(1, nullptr, tl.gen);
  tla = (runtime_traceEventWriter)ev;
  DWORD1(ev) = &v4;
  *((_QWORD *)&ev + 1) = 4294967297LL;
  runtime_traceEventWriter_commit(tla, 35u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
}
