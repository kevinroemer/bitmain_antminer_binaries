// runtime.traceLocker.GoroutineStackAlloc
void __gostk runtime_traceLocker_GoroutineStackAlloc(runtime_traceLocker tl, uintptr base, uintptr size)
{
  int v3; // r10
  int v4; // r1
  __int128 ev; // [sp+10h] [bp-28h]
  unsigned __int64 order_low4; // [sp+20h] [bp-18h]
  _DWORD v7[2]; // [sp+28h] [bp-10h] BYREF
  unsigned __int64 v8; // [sp+30h] [bp-8h]
  runtime_traceEventWriter v9; // 0:^4.12

  v4 = *(_DWORD *)(v3 + 8);
  order_low4 = runtime_traceCompressStackSize(size);
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v7[0] = ((base - LODWORD(runtime_trace.minPageHeapAddr)) >> 11)
        | (-2097152 * (HIDWORD(runtime_trace.minPageHeapAddr) + (base < LODWORD(runtime_trace.minPageHeapAddr))));
  v7[1] = (unsigned int)-(HIDWORD(runtime_trace.minPageHeapAddr) + (base < LODWORD(runtime_trace.minPageHeapAddr))) >> 11;
  v8 = order_low4;
  v9 = (runtime_traceEventWriter)ev;
  DWORD1(ev) = v7;
  *((_QWORD *)&ev + 1) = 8589934594LL;
  runtime_traceEventWriter_commit(v9, 135u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
}
