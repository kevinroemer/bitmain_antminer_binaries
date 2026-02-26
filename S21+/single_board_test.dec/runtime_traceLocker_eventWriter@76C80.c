// runtime.traceLocker.eventWriter
runtime_traceEventWriter __gostk runtime_traceLocker_eventWriter(
        runtime_traceLocker tl,
        unsigned __int8 goStatus,
        unsigned __int8 procStatus)
{
  int v3; // r10
  int v4; // r1
  runtime_m_0 *mp; // r0
  char *p; // r1
  uintptr v7; // r3
  runtime_traceBuf *traceBuf; // r2
  _BOOL4 v9; // r4
  uintptr v10; // r1
  runtime_m_0 *v11; // r4
  int v12; // r11
  runtime_g_0 *curg; // r5
  _BOOL4 v14; // r6
  int lo_low; // r11
  runtime_traceWriter r; // [sp+4h] [bp-4Ch]
  runtime_traceWriter ra; // [sp+4h] [bp-4Ch]
  uintptr gen; // [sp+8h] [bp-48h]
  runtime_traceWriter v19; // [sp+1Ch] [bp-34h]
  runtime_traceWriter v20; // [sp+2Ch] [bp-24h]
  runtime_traceBuf *v21; // [sp+38h] [bp-18h]
  unsigned __int64 v22; // [sp+3Ch] [bp-14h]
  runtime_m_0 *w; // [sp+44h] [bp-Ch]
  int *w_8; // [sp+4Ch] [bp-4h]
  runtime_traceEventWriter result; // [sp+60h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  mp = tl.mp;
  p = (char *)tl.mp->p;
  v7 = tl.gen;
  w_8 = (int *)p;
  traceBuf = tl.mp->trace.buf[tl.gen & 1];
  v21 = traceBuf;
  if ( p )
  {
    internal_runtime_atomic_Load();
    p = (char *)w_8;
    traceBuf = v21;
    v7 = tl.gen;
    v9 = gen == 0;
    mp = tl.mp;
  }
  else
  {
    v9 = 0;
  }

  if ( v9 )
  {
    v12 = *p;
    if ( runtime__ptr_traceSchedResourceState_acquireStatus((runtime_traceSchedResourceState_1 *)(p + 2320), v7) )
    {
      r.traceLocker.mp = tl.mp;
      *(_QWORD *)&r.traceLocker.gen = __PAIR64__((unsigned int)v21, tl.gen);
      v19 = runtime_traceWriter_writeProcStatus(r, *w_8, procStatus, *((_BYTE *)w_8 + 2357));
      mp = v19.traceLocker.mp;
      traceBuf = v19.traceBuf;
      v11 = tl.mp;
      v7 = v19.traceLocker.gen;
      v10 = tl.gen;
    }
    else
    {
      v10 = tl.gen;
      v11 = tl.mp;
      v7 = tl.gen;
      mp = tl.mp;
      traceBuf = v21;
    }
  }
  else
  {
    v10 = v7;
    v11 = mp;
  }

  v22 = __PAIR64__((unsigned int)traceBuf, v7);
  w = mp;
  curg = v11->curg;
  if ( curg )
  {
    internal_runtime_atomic_Load();
    v10 = tl.gen;
    traceBuf = (runtime_traceBuf *)HIDWORD(v22);
    v7 = v22;
    v14 = gen == 0;
    mp = w;
  }
  else
  {
    v14 = 0;
  }

  if ( v14 )
  {
    lo_low = SLOBYTE(curg->stack.lo);
    if ( runtime__ptr_traceSchedResourceState_acquireStatus(&curg->trace.traceSchedResourceState, v10) )
    {
      ra.traceLocker.mp = w;
      *(_QWORD *)&ra.traceLocker.gen = v22;
      v20 = runtime_traceWriter_writeGoStatus(ra, curg->goid, tl.mp->procid, goStatus, curg->inMarkAssist, 0);
      mp = v20.traceLocker.mp;
      v7 = v20.traceLocker.gen;
      traceBuf = v20.traceBuf;
    }
    else
    {
      v7 = v22;
      mp = w;
      traceBuf = (runtime_traceBuf *)HIDWORD(v22);
    }
  }

  result.w.traceLocker.mp = mp;
  result.w.traceLocker.gen = v7;
  result.w.traceBuf = traceBuf;
  return result;
}
