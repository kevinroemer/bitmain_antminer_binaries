// runtime.execute
void __gostk __noreturn runtime_execute(runtime_g_0 *gp, bool inheritTime)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  uintptr gen; // r1
  char v6; // t1
  runtime_g_0 *v7; // r0
  char lo; // t1
  uintptr v9; // r0
  runtime_traceLocker v10; // kr00_8
  _slice_uintptr pcbuf; // [sp+8h] [bp-1Ch] BYREF
  runtime_traceLocker tl; // [sp+1Ch] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  gen = *(_DWORD *)(v3 + 24);
  tl.gen = gen;
  if ( runtime_goroutineProfile.active )
  {
    memset(&pcbuf, 0, sizeof(pcbuf));
    runtime_tryRecordGoroutineProfile(gp, pcbuf, (func)&yield);
    gen = tl.gen;
  }

  v6 = *(_BYTE *)gen;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = gp;
    *v2 = gp;
    v2[1] = *(_DWORD *)(gen + 108);
  }
  else
  {
    v7 = gp;
  }

  *(_DWORD *)(gen + 108) = v7;
  lo = v7->stack.lo;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = gen;
    v2[1] = v7->m;
  }

  v7->m = (runtime_m_0 *)gen;
  runtime_casgstatus(v7, 1u, 2u);
  gp->waitsince = 0;
  gp->preempt = 0;
  gp->stackguard0 = gp->stack.lo + 928;
  v9 = tl.gen;
  if ( !inheritTime )
  {
    ++*(_DWORD *)(*(_DWORD *)(tl.gen + 116) + 12);
  }

  if ( *(_DWORD *)(v9 + 160) != runtime_sched.profilehz )
  {
    runtime_setThreadCPUProfiler(runtime_sched.profilehz);
  }

  if ( runtime_trace.enabled )
  {
    v10 = runtime_traceAcquireEnabled();
  }
  else
  {
    v10 = 0;
  }

  if ( v10.gen )
  {
    runtime_traceLocker_GoStart(v10);
    runtime_traceRelease(v10);
  }

  runtime_gogo();
}
