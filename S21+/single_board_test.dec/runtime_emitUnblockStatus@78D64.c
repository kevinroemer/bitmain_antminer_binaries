// runtime.emitUnblockStatus
runtime_traceWriter __gostk runtime_emitUnblockStatus(runtime_traceWriter w, runtime_g_0 *gp, uintptr gen)
{
  int v3; // r10
  int v4; // r1
  char lo; // t1
  uintptr v6; // r1
  runtime_m_0 *mp; // r0
  runtime_traceBuf *traceBuf; // r2
  uintptr v9; // [sp+8h] [bp-30h]
  runtime_traceWriter v10; // [sp+2Ch] [bp-Ch]
  runtime_traceWriter result; // [sp+50h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  lo = gp->stack.lo;
  internal_runtime_atomic_Load();
  if ( v9 )
  {
    v6 = w.traceLocker.gen;
    mp = w.traceLocker.mp;
    traceBuf = w.traceBuf;
  }

  else if ( runtime__ptr_traceSchedResourceState_acquireStatus(&gp->trace.traceSchedResourceState, gen) )
  {
    v10 = runtime_traceWriter_writeGoStatus(w, gp->goid, -1, 4u, gp->inMarkAssist, 0);
    mp = v10.traceLocker.mp;
    v6 = v10.traceLocker.gen;
    traceBuf = v10.traceBuf;
  }
  else
  {
    v6 = w.traceLocker.gen;
    mp = w.traceLocker.mp;
    traceBuf = w.traceBuf;
  }

  result.traceLocker.mp = mp;
  result.traceLocker.gen = v6;
  result.traceBuf = traceBuf;
  return result;
}
