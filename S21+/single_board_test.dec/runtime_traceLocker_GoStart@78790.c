// runtime.traceLocker.GoStart
void __gostk runtime_traceLocker_GoStart(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  uint64 *v3; // r7
  int v4; // kr00_4
  int v5; // r4
  int v6; // r3
  int v7; // r1
  int v8; // r3
  unsigned int v9; // r2
  runtime_m_0 *mp; // r2
  char gen; // r3
  runtime_traceBuf *traceBuf; // r4
  unsigned int v13; // r0
  unsigned __int64 *v14; // r5
  int v15; // r1
  int v16; // r0
  runtime_traceWriter v17; // [sp+4h] [bp-4Ch]
  __int128 ev; // [sp+10h] [bp-40h]
  _slice_runtime_traceArg args; // [sp+14h] [bp-3Ch]
  runtime_traceWriter w; // [sp+20h] [bp-30h]
  runtime_traceWriter wa; // [sp+20h] [bp-30h]
  unsigned int pp; // [sp+2Ch] [bp-24h]
  int v23; // [sp+30h] [bp-20h]
  int v24; // [sp+34h] [bp-1Ch] BYREF
  int v25; // [sp+38h] [bp-18h]
  _DWORD v26[4]; // [sp+3Ch] [bp-14h] BYREF
  runtime_g_0 *gp; // [sp+4Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  gp = *(runtime_g_0 **)(*(_DWORD *)(v1 + 24) + 108);
  pp = gp->m->p;
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 1u, 1u);
  v23 = tl.gen & 1;
  v3 = &gp->trace.traceSchedResourceState.seq[v23];
  v4 = *(_DWORD *)v3;
  ++*v3;
  v5 = *((_DWORD *)v3 + 1);
  ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD))loc_8ECC0)(0, v26, DWORD2(ev));
  v7 = *(_DWORD *)(v6 + 84);
  v8 = *(_DWORD *)(v6 + 88);
  v26[0] = v7;
  v26[1] = v8;
  v26[2] = v4 + 1;
  v26[3] = v5;
  v17.traceLocker.mp = (runtime_m_0 *)ev;
  *(_QWORD *)&v17.traceLocker.gen = __PAIR64__(v9, DWORD1(ev));
  DWORD1(ev) = v26;
  *((_QWORD *)&ev + 1) = 8589934594LL;
  w = runtime_traceWriter_event(v17, 16u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
  mp = w.traceLocker.mp;
  gen = w.traceLocker.gen;
  traceBuf = w.traceBuf;
  if ( *(_DWORD *)(pp + 2400) )
  {
    v24 = 0;
    v25 = 0;
    v13 = *(_DWORD *)(pp + 2400);
    v14 = runtime_trace.markWorkerLabels[v23];
    if ( v13 >= 4 )
    {
      runtime_panicIndex();
    }

    v15 = v14[v13];
    v16 = HIDWORD(v14[v13]);
    v24 = v15;
    v25 = v16;
    args.array = (unsigned __int64 *)&v24;
    *(_QWORD *)&args.len = 4294967297LL;
    wa = runtime_traceWriter_event(w, 39u, args);
    mp = wa.traceLocker.mp;
    gen = wa.traceLocker.gen;
    traceBuf = wa.traceBuf;
  }

  if ( mp )
  {
    mp->trace.buf[gen & 1] = traceBuf;
  }
}
