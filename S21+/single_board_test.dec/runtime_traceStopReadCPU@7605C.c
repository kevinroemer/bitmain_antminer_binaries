// runtime.traceStopReadCPU
void __gostk runtime_traceStopReadCPU()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r0
  string ptr; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_trace.enabled )
  {
    ptr.str = (uint8 *)"traceStopReadCPU called with trace enabled";
    ptr.len = 42;
    runtime_throw(ptr);
  }

  internal_runtime_atomic_storePointer(&runtime_trace.cpuLogWrite[0].u.value, nullptr);
  internal_runtime_atomic_storePointer(&runtime_trace.cpuLogWrite[1].u.value, nullptr);
  runtime__ptr_profBuf_close(runtime_trace.cpuLogRead[0]);
  runtime__ptr_profBuf_close(runtime_trace.cpuLogRead[1]);
  runtime__ptr_wakeableSleep_wake(runtime_trace.cpuSleep);
  runtime_chanrecv1((runtime_hchan_0 *)runtime_trace.cpuLogDone, nullptr);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v0 = v3;
    v0[1] = runtime_trace.cpuLogRead[0];
    v0[2] = runtime_trace.cpuLogRead[1];
  }

  runtime_trace.cpuLogDone = nullptr;
  runtime_trace.cpuLogRead[0] = nullptr;
  runtime_trace.cpuLogRead[1] = nullptr;
  runtime__ptr_wakeableSleep_close(runtime_trace.cpuSleep);
}
