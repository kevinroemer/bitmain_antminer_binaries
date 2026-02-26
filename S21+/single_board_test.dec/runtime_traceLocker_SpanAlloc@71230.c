// runtime.traceLocker.SpanAlloc
void __gostk runtime_traceLocker_SpanAlloc(runtime_traceLocker tl, runtime_mspan_0 *s)
{
  int v2; // r10
  int v3; // r1
  uint64 minPageHeapAddr; // kr00_8
  int v5; // r5
  unsigned int v6; // r2
  int v7; // r3
  runtime_traceEventWriter v8; // [sp+4h] [bp-4Ch]
  char v9; // [sp+8h] [bp-48h]
  runtime_traceEventWriter ev; // [sp+10h] [bp-40h]
  _slice_runtime_traceArg args; // [sp+14h] [bp-3Ch]
  uintptr startAddr; // [sp+20h] [bp-30h]
  _DWORD v13[6]; // [sp+34h] [bp-1Ch] BYREF
  runtime_m_0 *mp; // [sp+4Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  minPageHeapAddr = runtime_trace.minPageHeapAddr;
  startAddr = s->startAddr;
  mp = ev.w.traceLocker.mp;
  internal_runtime_atomic_Load8();
  if ( v9 == 1 )
  {
    v5 = 2 * s->spanclass;
  }
  else
  {
    v5 = 1;
  }

  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v13);
  v13[0] = (__int64)(startAddr - minPageHeapAddr) >> 13;
  v13[1] = v6 >> 13;
  v13[2] = *(_DWORD *)(v7 + 16);
  v13[4] = v5;
  v13[5] = 0;
  v8.w.traceLocker.mp = mp;
  *(_QWORD *)&v8.w.traceLocker.gen = *(_QWORD *)&ev.w.traceLocker.gen;
  args.array = (unsigned __int64 *)v13;
  *(_QWORD *)&args.len = 12884901891LL;
  runtime_traceEventWriter_commit(v8, 129u, args);
}
