// runtime.traceLocker.GCSweepDone
void __gostk runtime_traceLocker_GCSweepDone(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  unsigned int p; // r1
  unsigned int v4; // r2
  unsigned int v5; // r3
  runtime_traceEventWriter v6; // [sp+4h] [bp-30h]
  string v7; // [sp+4h] [bp-30h]
  __int128 ev; // [sp+10h] [bp-24h]
  _DWORD v9[4]; // [sp+20h] [bp-14h] BYREF
  runtime_p_0 *pp; // [sp+30h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p = tl.mp->p;
  if ( !*(_BYTE *)(p + 2356) )
  {
    v7.str = (uint8 *)"missing traceGCSweepStart";
    v7.len = 25;
    runtime_throw(v7);
  }

  if ( *(_BYTE *)(p + 2357) )
  {
    pp = (runtime_p_0 *)tl.mp->p;
    *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
    ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECC0)(0, v9, DWORD2(ev), DWORD1(ev));
    v9[0] = pp->trace.swept;
    v9[2] = pp->trace.reclaimed;
    v6.w.traceLocker.mp = (runtime_m_0 *)ev;
    *(_QWORD *)&v6.w.traceLocker.gen = __PAIR64__(v4, v5);
    DWORD1(ev) = v9;
    *((_QWORD *)&ev + 1) = 8589934594LL;
    runtime_traceEventWriter_commit(v6, 33u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
    p = (unsigned int)pp;
    pp->trace.inSweep = 0;
  }

  *(_BYTE *)(p + 2356) = 0;
}
