// runtime.traceWriter.writeProcStatus
runtime_traceWriter __gostk runtime_traceWriter_writeProcStatus(
        runtime_traceWriter w,
        uint64 pid,
        unsigned __int8 status,
        bool inSweep)
{
  int v4; // r10
  int v5; // r1
  int v6; // r2
  runtime_m_0 *mp; // r2
  uintptr gen; // r3
  runtime_traceBuf *traceBuf; // r4
  string v10; // [sp+4h] [bp-40h]
  string v11; // [sp+4h] [bp-40h]
  _slice_runtime_traceArg args; // [sp+14h] [bp-30h]
  _slice_runtime_traceArg argsa; // [sp+14h] [bp-30h]
  runtime_traceWriter v14; // [sp+20h] [bp-24h]
  runtime_traceWriter v15; // [sp+20h] [bp-24h]
  uint64 v16; // [sp+2Ch] [bp-18h] BYREF
  int v17; // [sp+34h] [bp-10h]
  uint64 v18; // [sp+3Ch] [bp-8h] BYREF
  runtime_traceWriter result; // [sp+60h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !status )
  {
    runtime_printlock();
    v10.str = (uint8 *)"runtime: pid=";
    v10.len = 13;
    runtime_printstring(v10);
    runtime_printuint(pid);
    runtime_printnl();
    runtime_printunlock();
    v11.str = (uint8 *)"attempted to trace a bad status for a proc";
    v11.len = 42;
    runtime_throw(v11);
  }

  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECC0)(0, &v16);
  v16 = pid;
  v17 = v6;
  args.array = &v16;
  *(_QWORD *)&args.len = 8589934594LL;
  v14 = runtime_traceWriter_event(w, 13u, args);
  mp = v14.traceLocker.mp;
  gen = v14.traceLocker.gen;
  traceBuf = v14.traceBuf;
  if ( inSweep )
  {
    v18 = pid;
    argsa.array = &v18;
    *(_QWORD *)&argsa.len = 4294967297LL;
    v15 = runtime_traceWriter_event(v14, 31u, argsa);
    mp = v15.traceLocker.mp;
    gen = v15.traceLocker.gen;
    traceBuf = v15.traceBuf;
  }

  result.traceLocker.mp = mp;
  result.traceLocker.gen = gen;
  result.traceBuf = traceBuf;
  return result;
}
