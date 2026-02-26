// runtime.acquirep
void __gostk runtime_acquirep(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  runtime_traceLocker tl; // r0
  uintptr gen; // [sp+Ch] [bp-8h]
  runtime_m_0 *mp; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_wirep(pp);
  runtime__ptr_mcache_prepareForSweep(pp->mcache);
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
    runtime_traceLocker_ProcStart(tl);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
  }
}
