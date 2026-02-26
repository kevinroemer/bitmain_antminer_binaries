// runtime.traceLocker.HeapObjectFree
void __gostk runtime_traceLocker_HeapObjectFree(runtime_traceLocker tl, uintptr addr)
{
  int v2; // r10
  int v3; // r1
  __int128 ev; // [sp+10h] [bp-18h]
  _DWORD v5[2]; // [sp+20h] [bp-8h] BYREF
  runtime_traceEventWriter v6; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v5[0] = ((addr - LODWORD(runtime_trace.minPageHeapAddr)) >> 3)
        | (-536870912 * (HIDWORD(runtime_trace.minPageHeapAddr) + (addr < LODWORD(runtime_trace.minPageHeapAddr))));
  v5[1] = (unsigned int)-(HIDWORD(runtime_trace.minPageHeapAddr) + (addr < LODWORD(runtime_trace.minPageHeapAddr))) >> 3;
  v6 = (runtime_traceEventWriter)ev;
  DWORD1(ev) = v5;
  *((_QWORD *)&ev + 1) = 4294967297LL;
  runtime_traceEventWriter_commit(v6, 133u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
}
