// runtime.traceLocker.GoPark
void __gostk runtime_traceLocker_GoPark(runtime_traceLocker tl, unsigned __int8 reason, int skip)
{
  int v3; // r10
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int v7; // r0
  runtime_traceEventWriter v8; // [sp+4h] [bp-40h]
  runtime_traceEventWriter ev; // [sp+10h] [bp-34h]
  _slice_runtime_traceArg args; // [sp+14h] [bp-30h]
  _DWORD v11[4]; // [sp+20h] [bp-24h] BYREF
  runtime_traceBuf *traceBuf; // [sp+30h] [bp-14h]
  uintptr gen; // [sp+34h] [bp-10h]
  unsigned int v14; // [sp+38h] [bp-Ch]
  unsigned __int64 *v15; // [sp+3Ch] [bp-8h]
  runtime_m_0 *mp; // [sp+40h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v14 = reason;
  mp = ev.w.traceLocker.mp;
  gen = ev.w.traceLocker.gen;
  traceBuf = ev.w.traceBuf;
  v15 = runtime_trace.goBlockReasons[tl.gen & 1];
  ev.w.traceLocker = (runtime_traceLocker)runtime_traceStack(skip, nullptr, tl.gen);
  ((void (__fastcall *)(_DWORD, _DWORD *, uintptr, runtime_m_0 *))loc_8ECC0)(
    0,
    v11,
    ev.w.traceLocker.gen,
    ev.w.traceLocker.mp);
  if ( v14 >= 16 )
  {
    runtime_panicIndex();
  }

  v7 = HIDWORD(v15[v14]);
  v11[0] = v15[v14];
  v11[1] = v7;
  v11[2] = v6;
  v11[3] = v5;
  v8.w.traceLocker.mp = mp;
  *(_QWORD *)&v8.w.traceLocker.gen = __PAIR64__((unsigned int)traceBuf, gen);
  args.array = (unsigned __int64 *)v11;
  *(_QWORD *)&args.len = 8589934594LL;
  runtime_traceEventWriter_commit(v8, 20u, args);
}
