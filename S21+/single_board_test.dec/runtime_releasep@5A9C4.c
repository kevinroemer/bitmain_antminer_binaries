// runtime.releasep
runtime_p_0 *__gostk runtime_releasep()
{
  int v0; // r10
  int v1; // r1
  runtime_traceLocker tl; // r0
  uintptr gen; // [sp+10h] [bp-8h]
  runtime_m_0 *mp; // [sp+14h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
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
    runtime_traceLocker_ProcStop(tl, *(runtime_p_0 **)(*(_DWORD *)(v0 + 24) + 116));
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
  }

  return runtime_releasepNoTrace();
}
