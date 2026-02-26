// runtime.goexit1
void __gostk __noreturn runtime_goexit1()
{
  int v0; // r10
  int v1; // r1
  runtime_traceLocker tl; // r0
  uintptr gen; // [sp+Ch] [bp-8h]
  runtime_m_0 *mp; // [sp+10h] [bp-4h]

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
    runtime_traceLocker_GoEnd(tl);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
  }

  runtime_mcall();
}
