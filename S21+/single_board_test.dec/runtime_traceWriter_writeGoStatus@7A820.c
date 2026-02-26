// runtime.traceWriter.writeGoStatus
runtime_traceWriter __gostk runtime_traceWriter_writeGoStatus(
        runtime_traceWriter w,
        uint64 goid,
        int64 mid,
        unsigned __int8 status,
        bool markAssist,
        uint64 stackID)
{
  int v6; // r10
  int v7; // r1
  runtime_m_0 *mp; // r0
  uintptr gen; // r1
  runtime_traceBuf *traceBuf; // r2
  string v11; // [sp+4h] [bp-68h]
  string v12; // [sp+4h] [bp-68h]
  _slice_runtime_traceArg args; // [sp+14h] [bp-58h]
  _slice_runtime_traceArg argsa; // [sp+14h] [bp-58h]
  _slice_runtime_traceArg argsb; // [sp+14h] [bp-58h]
  runtime_traceWriter v16; // [sp+20h] [bp-4Ch]
  runtime_traceWriter v17; // [sp+20h] [bp-4Ch]
  _QWORD v18[2]; // [sp+2Ch] [bp-40h] BYREF
  int v19; // [sp+3Ch] [bp-30h]
  int v20; // [sp+40h] [bp-2Ch]
  uint64 v21; // [sp+44h] [bp-28h] BYREF
  _QWORD v22[2]; // [sp+4Ch] [bp-20h] BYREF
  int v23; // [sp+5Ch] [bp-10h]
  int v24; // [sp+60h] [bp-Ch]
  uint64 v25; // [sp+64h] [bp-8h]
  runtime_traceWriter result; // [sp+98h] [bp+2Ch]

  v7 = *(_DWORD *)(v6 + 8);
  if ( !status )
  {
    runtime_printlock();
    v11.str = (uint8 *)"runtime: goid=";
    v11.len = 14;
    runtime_printstring(v11);
    runtime_printuint(goid);
    runtime_printnl();
    runtime_printunlock();
    v12.str = (uint8 *)"attempted to trace a bad status for a goroutine";
    v12.len = 47;
    runtime_throw(v12);
  }

  if ( HIDWORD(stackID) == 0 && (_DWORD)stackID == 0 )
  {
    v18[0] = goid;
    v18[1] = mid;
    v19 = status;
    v20 = 0;
    args.array = v18;
    *(_QWORD *)&args.len = 12884901891LL;
    v16 = runtime_traceWriter_event(w, 25u, args);
  }
  else
  {
    v22[0] = goid;
    v22[1] = mid;
    v23 = status;
    v24 = 0;
    v25 = stackID;
    argsa.array = v22;
    *(_QWORD *)&argsa.len = 17179869188LL;
    v16 = runtime_traceWriter_event(w, 48u, argsa);
  }

  mp = v16.traceLocker.mp;
  gen = v16.traceLocker.gen;
  traceBuf = v16.traceBuf;
  if ( markAssist )
  {
    v21 = goid;
    argsb.array = &v21;
    *(_QWORD *)&argsb.len = 4294967297LL;
    v17 = runtime_traceWriter_event(v16, 34u, argsb);
    mp = v17.traceLocker.mp;
    gen = v17.traceLocker.gen;
    traceBuf = v17.traceBuf;
  }

  result.traceLocker.mp = mp;
  result.traceLocker.gen = gen;
  result.traceBuf = traceBuf;
  return result;
}
