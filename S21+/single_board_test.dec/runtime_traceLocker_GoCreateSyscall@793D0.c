// runtime.traceLocker.GoCreateSyscall
void __gostk runtime_traceLocker_GoCreateSyscall(runtime_traceLocker tl, runtime_g_0 *gp)
{
  int v2; // r10
  int v3; // r1
  char lo; // t1
  int goid_high; // r3
  __int128 ev; // [sp+10h] [bp-18h]
  int goid; // [sp+20h] [bp-8h] BYREF
  int v8; // [sp+24h] [bp-4h]
  runtime_traceEventWriter v9; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  lo = gp->stack.lo;
  internal_runtime_atomic_Store();
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 0, 0);
  goid = 0;
  v8 = 0;
  goid_high = HIDWORD(gp->goid);
  goid = gp->goid;
  v8 = goid_high;
  v9 = (runtime_traceEventWriter)ev;
  DWORD1(ev) = &goid;
  *((_QWORD *)&ev + 1) = 4294967297LL;
  runtime_traceEventWriter_commit(v9, 15u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
}
