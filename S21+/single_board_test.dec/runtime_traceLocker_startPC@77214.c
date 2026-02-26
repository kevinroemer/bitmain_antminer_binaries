// runtime.traceLocker.startPC
unsigned __int64 __gostk runtime_traceLocker_startPC(runtime_traceLocker tl, uintptr pc)
{
  int v2; // r10
  int v3; // r1
  _slice_uintptr pcs; // [sp+8h] [bp-1Ch]
  _DWORD v5[2]; // [sp+1Ch] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v5[0] = -1;
  v5[1] = runtime_startPCForTrace(pc) + 4;
  pcs.array = v5;
  *(_QWORD *)&pcs.len = 8589934594LL;
  return runtime__ptr_traceStackTable_put(&runtime_trace.stackTab[tl.gen & 1], pcs);
}
