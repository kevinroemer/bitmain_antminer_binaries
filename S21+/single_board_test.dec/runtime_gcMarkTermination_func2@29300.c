// runtime.gcMarkTermination.func2
void __gostk runtime_gcMarkTermination_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char *v3; // r0
  char v4; // t1
  bool v5; // r0
  runtime_gcWork *gcw; // [sp+Ch] [bp-8h]
  bool *v7; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v7 = *(bool **)(v0 + 4);
  runtime_work.heap2 = runtime_work.bytesMarked;
  if ( runtime_debug.gccheckmark > 0 )
  {
    runtime_startCheckmarks();
    runtime_gcResetMarkState();
    v3 = *(char **)(*(_DWORD *)(v1 + 24) + 116);
    v4 = *v3;
    gcw = (runtime_gcWork *)(v3 + 2412);
    runtime_gcDrain((runtime_gcWork *)(v3 + 2412), 0);
    runtime_wbBufFlush1(*(runtime_p_0 **)(*(_DWORD *)(v1 + 24) + 116));
    runtime__ptr_gcWork_dispose(gcw);
    runtime_endCheckmarks();
  }

  internal_runtime_atomic_Store();
  v5 = runtime_gcphase == 1 || runtime_gcphase == 2;
  runtime_writeBarrier.enabled = v5;
  *v7 = runtime_gcSweep(runtime_work.mode);
}
