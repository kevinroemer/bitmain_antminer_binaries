// runtime.traceLocker.Gomaxprocs
void __gostk runtime_traceLocker_Gomaxprocs(runtime_traceLocker tl, int32 procs)
{
  int v2; // r10
  int v3; // r1
  __int128 ev; // [sp+10h] [bp-30h]
  _QWORD v5[2]; // [sp+20h] [bp-20h] BYREF
  int32 v6; // [sp+30h] [bp-10h]
  int v7; // [sp+34h] [bp-Ch]
  int v8; // [sp+38h] [bp-8h]
  int v9; // [sp+3Ch] [bp-4h]
  runtime_traceEventWriter v10; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v8 = DWORD1(ev);
  v9 = ev;
  v7 = DWORD2(ev);
  v6 = procs >> 31;
  v5[0] = procs;
  v5[1] = runtime_traceStack(1, nullptr, tl.gen);
  v10 = (runtime_traceEventWriter)ev;
  DWORD1(ev) = v5;
  *((_QWORD *)&ev + 1) = 8589934594LL;
  runtime_traceEventWriter_commit(v10, 9u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
}
