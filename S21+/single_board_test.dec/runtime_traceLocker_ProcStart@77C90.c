// runtime.traceLocker.ProcStart
void __gostk runtime_traceLocker_ProcStart(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  runtime_p_0 *v3; // r0
  char id; // t1
  uint64 *v5; // r7
  int v6; // kr00_4
  int v7; // r4
  runtime_p_0 *v8; // r7
  __int64 v9; // r2
  runtime_traceEventWriter v10; // [sp+4h] [bp-34h]
  __int128 ev; // [sp+10h] [bp-28h]
  _DWORD v12[4]; // [sp+24h] [bp-14h] BYREF
  runtime_p_0 *pp; // [sp+34h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  pp = (runtime_p_0 *)tl.mp->p;
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 3u, 2u);
  v3 = pp;
  id = pp->id;
  v5 = &pp->trace.traceSchedResourceState.seq[tl.gen & 1];
  v6 = *(_DWORD *)v5;
  ++*v5;
  v7 = *((_DWORD *)v5 + 1);
  v8 = v3;
  ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECC0)(0, v12, DWORD1(ev), DWORD2(ev));
  v12[0] = v8->id;
  v12[1] = v12[0] >> 31;
  v12[2] = v6 + 1;
  v12[3] = v7;
  v10.w.traceLocker.mp = (runtime_m_0 *)ev;
  *(_QWORD *)&v10.w.traceLocker.gen = v9;
  DWORD1(ev) = v12;
  *((_QWORD *)&ev + 1) = 8589934594LL;
  runtime_traceEventWriter_commit(v10, 10u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
}
