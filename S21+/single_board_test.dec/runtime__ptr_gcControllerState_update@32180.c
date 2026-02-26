// runtime.(*gcControllerState).update
void __gostk runtime__ptr_gcControllerState_update(runtime_gcControllerState *c, int64 dHeapLive, int64 dHeapScan)
{
  int v3; // r10
  int v4; // r1
  uintptr gen; // r1
  runtime_m_0 *mp; // r3
  runtime_traceLocker tl; // [sp+4h] [bp-1Ch]
  uint64 v8; // [sp+10h] [bp-10h]
  uintptr v9; // [sp+18h] [bp-8h]
  runtime_m_0 *v10; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( HIDWORD(dHeapLive) != 0 || (_DWORD)dHeapLive != 0 )
  {
    if ( runtime_trace.enabled )
    {
      tl = runtime_traceAcquireEnabled();
      gen = tl.gen;
      mp = tl.mp;
    }
    else
    {
      gen = 0;
      mp = nullptr;
    }

    v9 = gen;
    v10 = mp;
    internal_runtime_atomic_Xadd64();
    if ( v9 )
    {
      runtime_traceLocker_HeapAlloc((runtime_traceLocker)__PAIR64__(v9, (unsigned int)v10), v8);
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(v9, (unsigned int)v10));
    }
  }

  if ( runtime_gcBlackenEnabled )
  {
    runtime__ptr_gcControllerState_revise(c);
  }

  else if ( (_DWORD)dHeapScan != 0 || HIDWORD(dHeapScan) != 0 )
  {
    internal_runtime_atomic_Xadd64();
  }
}
