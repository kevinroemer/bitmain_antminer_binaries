// runtime.traceLocker.GoSysCall
void __gostk runtime_traceLocker_GoSysCall(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  unsigned int p; // r1
  int procid; // r2
  int procid_high; // r3
  uintptr gen; // r6
  unsigned int v7; // r7
  unsigned int v8; // kr00_4
  runtime_traceEventWriter tla; // [sp+4h] [bp-4Ch]
  __int128 ev; // [sp+10h] [bp-40h]
  int v11; // [sp+20h] [bp-30h]
  _DWORD v12[2]; // [sp+34h] [bp-1Ch] BYREF
  uint64 v13; // [sp+3Ch] [bp-14h]
  runtime_traceEventWriter e; // [sp+44h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  p = tl.mp->p;
  procid = tl.mp->procid;
  procid_high = HIDWORD(tl.mp->procid);
  e.w.traceBuf = (runtime_traceBuf *)(p + 2332);
  e.w.traceLocker.gen = p + 2332 + 8 * (tl.gen & 1);
  *(_DWORD *)(p + 2348) = procid;
  *(_DWORD *)(p + 2352) = procid_high;
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  e.w.traceLocker.mp = (runtime_m_0 *)ev;
  gen = e.w.traceLocker.gen;
  v7 = *(_DWORD *)(e.w.traceLocker.gen + 4);
  v8 = *((_DWORD *)&e.w.traceBuf->traceBufHeader.link + 2 * (tl.gen & 1));
  *((_DWORD *)&e.w.traceBuf->traceBufHeader.link + 2 * (tl.gen & 1)) = v8 + 1;
  *(_DWORD *)(gen + 4) = (__PAIR64__(v7, v8) + 1) >> 32;
  v11 = *(_DWORD *)(gen + 4);
  v12[0] = v8 + 1;
  v12[1] = v11;
  v13 = runtime_traceStack(1, nullptr, tl.gen);
  tla.w.traceLocker.mp = e.w.traceLocker.mp;
  *(_QWORD *)&tla.w.traceLocker.gen = *(_QWORD *)((char *)&ev + 4);
  DWORD1(ev) = v12;
  *((_QWORD *)&ev + 1) = 8589934594LL;
  runtime_traceEventWriter_commit(tla, 22u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
}
