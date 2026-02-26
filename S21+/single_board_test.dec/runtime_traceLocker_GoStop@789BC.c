// runtime.traceLocker.GoStop
void __gostk runtime_traceLocker_GoStop(runtime_traceLocker tl, unsigned __int8 reason)
{
  int v2; // r10
  int v3; // r1
  int v4; // r2
  int v5; // r3
  int v6; // r0
  runtime_traceEventWriter v7; // [sp+4h] [bp-40h]
  runtime_traceEventWriter ev; // [sp+10h] [bp-34h]
  _slice_runtime_traceArg args; // [sp+14h] [bp-30h]
  _DWORD v10[4]; // [sp+20h] [bp-24h] BYREF
  runtime_traceBuf *traceBuf; // [sp+30h] [bp-14h]
  uintptr gen; // [sp+34h] [bp-10h]
  unsigned int v13; // [sp+38h] [bp-Ch]
  unsigned __int64 *v14; // [sp+3Ch] [bp-8h]
  runtime_m_0 *mp; // [sp+40h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v13 = reason;
  mp = ev.w.traceLocker.mp;
  gen = ev.w.traceLocker.gen;
  traceBuf = ev.w.traceBuf;
  v14 = runtime_trace.goStopReasons[tl.gen & 1];
  ev.w.traceLocker = (runtime_traceLocker)runtime_traceStack(1, nullptr, tl.gen);
  ((void (__fastcall *)(_DWORD, _DWORD *, uintptr, runtime_m_0 *))loc_8ECC0)(
    0,
    v10,
    ev.w.traceLocker.gen,
    ev.w.traceLocker.mp);
  if ( v13 >= 3 )
  {
    runtime_panicIndex();
  }

  v6 = HIDWORD(v14[v13]);
  v10[0] = v14[v13];
  v10[1] = v6;
  v10[2] = v5;
  v10[3] = v4;
  v7.w.traceLocker.mp = mp;
  *(_QWORD *)&v7.w.traceLocker.gen = __PAIR64__((unsigned int)traceBuf, gen);
  args.array = (unsigned __int64 *)v10;
  *(_QWORD *)&args.len = 8589934594LL;
  runtime_traceEventWriter_commit(v7, 19u, args);
}
