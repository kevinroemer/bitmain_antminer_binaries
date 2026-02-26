// runtime.traceLocker.GCStart
void __gostk runtime_traceLocker_GCStart(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  int v3; // r3
  int v4; // r2
  runtime_traceEventWriter tla; // [sp+4h] [bp-38h]
  __int128 ev; // [sp+10h] [bp-2Ch]
  uint64 seqGC; // [sp+20h] [bp-1Ch] BYREF
  int v8; // [sp+28h] [bp-14h]
  int v9; // [sp+2Ch] [bp-10h]
  unsigned int v10; // [sp+30h] [bp-Ch]
  unsigned int v11; // [sp+34h] [bp-8h]
  runtime_m_0 *v12; // [sp+38h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v12 = (runtime_m_0 *)ev;
  v11 = DWORD1(ev);
  v10 = DWORD2(ev);
  *(_QWORD *)&ev = runtime_traceStack(3, nullptr, tl.gen);
  ((void (__fastcall *)(_DWORD, uint64 *, _DWORD, _DWORD))loc_8ECC0)(0, &seqGC, DWORD1(ev), ev);
  seqGC = runtime_trace.seqGC;
  v8 = v3;
  v9 = v4;
  tla.w.traceLocker.mp = v12;
  *(_QWORD *)&tla.w.traceLocker.gen = __PAIR64__(v10, v11);
  DWORD1(ev) = &seqGC;
  *((_QWORD *)&ev + 1) = 8589934594LL;
  runtime_traceEventWriter_commit(tla, 29u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
  ++runtime_trace.seqGC;
}
