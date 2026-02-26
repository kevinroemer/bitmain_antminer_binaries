// runtime.traceLocker.HeapObjectAlloc
void __gostk runtime_traceLocker_HeapObjectAlloc(runtime_traceLocker tl, uintptr addr, internal_abi_Type *typ)
{
  int v3; // r10
  int v4; // r1
  __int128 ev; // [sp+10h] [bp-34h]
  _DWORD v6[2]; // [sp+30h] [bp-14h] BYREF
  uint64 v7; // [sp+38h] [bp-Ch]
  int v8; // [sp+40h] [bp-4h]
  runtime_traceEventWriter v9; // 0:^4.12

  v4 = *(_DWORD *)(v3 + 8);
  *(runtime_traceEventWriter *)&ev = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  v8 = ev;
  v6[0] = ((addr - LODWORD(runtime_trace.minPageHeapAddr)) >> 3)
        | (-536870912 * (HIDWORD(runtime_trace.minPageHeapAddr) + (addr < LODWORD(runtime_trace.minPageHeapAddr))));
  v6[1] = (unsigned int)-(HIDWORD(runtime_trace.minPageHeapAddr) + (addr < LODWORD(runtime_trace.minPageHeapAddr))) >> 3;
  v7 = runtime__ptr_traceTypeTable_put(&runtime_trace.typeTab[tl.gen & 1], typ);
  v9 = (runtime_traceEventWriter)ev;
  DWORD1(ev) = v6;
  *((_QWORD *)&ev + 1) = 8589934594LL;
  runtime_traceEventWriter_commit(v9, 132u, *(_slice_runtime_traceArg *)((char *)&ev + 4));
}
