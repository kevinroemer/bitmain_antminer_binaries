// runtime.traceLocker.GoSysExit
void __gostk runtime_traceLocker_GoSysExit(runtime_traceLocker tl, bool lostP)
{
  int v2; // r10
  int v3; // r1
  unsigned __int8 v4; // r1
  unsigned __int8 v5; // r2
  unsigned int p; // r1
  _slice_runtime_traceArg e_4; // [sp+14h] [bp-10h] BYREF
  unsigned __int8 ev; // [sp+23h] [bp-1h]
  runtime_traceEventWriter v9; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  if ( lostP )
  {
    v4 = 1;
    v5 = 24;
  }
  else
  {
    p = tl.mp->p;
    *(_DWORD *)(p + 2348) = -1;
    *(_DWORD *)(p + 2352) = -1;
    v4 = 3;
    v5 = 23;
  }

  ev = v5;
  v9 = runtime_traceLocker_eventWriter(tl, 3u, v4);
  memset(&e_4, 0, sizeof(e_4));
  runtime_traceEventWriter_commit(v9, ev, e_4);
}
