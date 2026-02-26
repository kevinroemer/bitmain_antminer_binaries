// runtime.(*gcControllerState).resetLive
void __gostk runtime__ptr_gcControllerState_resetLive(runtime_gcControllerState *c, uint64 bytesMarked)
{
  int v2; // r10
  int v3; // r1
  runtime_traceLocker tl; // r0
  uintptr gen; // [sp+14h] [bp-18h]
  runtime_m_0 *mp; // [sp+18h] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  c->heapMarked = bytesMarked;
  internal_runtime_atomic_Store64();
  internal_runtime_atomic_Loadint64();
  internal_runtime_atomic_Store64();
  internal_runtime_atomic_Loadint64();
  c->lastHeapScan = bytesMarked;
  internal_runtime_atomic_Loadint64();
  internal_runtime_atomic_Store64();
  c->triggered = -1;
  if ( runtime_trace.enabled )
  {
    tl = runtime_traceAcquireEnabled();
  }
  else
  {
    tl = 0;
  }

  if ( tl.gen )
  {
    gen = tl.gen;
    mp = tl.mp;
    runtime_traceLocker_HeapAlloc(tl, bytesMarked);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
  }
}
