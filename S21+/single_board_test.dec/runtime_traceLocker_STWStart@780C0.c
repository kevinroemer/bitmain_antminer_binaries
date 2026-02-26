// runtime.traceLocker.STWStart
void __gostk runtime_traceLocker_STWStart(runtime_traceLocker tl, unsigned __int8 reason)
{
  int v2; // r10
  int v3; // r1
  runtime_traceEventWriter v4; // [sp+4h] [bp-40h]
  runtime_traceEventWriter ev; // [sp+10h] [bp-34h]
  _slice_runtime_traceArg args; // [sp+14h] [bp-30h]
  _QWORD v7[2]; // [sp+30h] [bp-14h] BYREF
  runtime_m_0 *mp; // [sp+40h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  if ( reason >= 17u )
  {
    runtime_panicIndex();
  }

  mp = ev.w.traceLocker.mp;
  v7[0] = runtime__ptr_traceStringTable_put(
            &runtime_trace.stringTab[tl.gen & 1],
            tl.gen,
            runtime_stwReasonStrings[reason]);
  v7[1] = runtime_traceStack(2, nullptr, tl.gen);
  v4.w.traceLocker.mp = mp;
  *(_QWORD *)&v4.w.traceLocker.gen = *(_QWORD *)&ev.w.traceLocker.gen;
  args.array = v7;
  *(_QWORD *)&args.len = 8589934594LL;
  runtime_traceEventWriter_commit(v4, 26u, args);
}
