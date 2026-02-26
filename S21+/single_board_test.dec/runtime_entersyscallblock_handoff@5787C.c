// runtime.entersyscallblock_handoff
void __gostk runtime_entersyscallblock_handoff()
{
  int v0; // r10
  int v1; // r1
  runtime_traceLocker v2; // r0
  runtime_p_0 *tl; // [sp+4h] [bp-10h]
  uintptr gen; // [sp+Ch] [bp-8h]
  runtime_m_0 *mp; // [sp+10h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_trace.enabled )
  {
    v2 = runtime_traceAcquireEnabled();
  }
  else
  {
    v2 = 0;
  }

  if ( v2.gen )
  {
    gen = v2.gen;
    mp = v2.mp;
    runtime_traceLocker_GoSysCall(v2);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
  }

  tl = runtime_releasep();
  runtime_handoffp(tl);
}
