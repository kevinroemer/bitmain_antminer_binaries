// runtime.goyield_m
void __gostk __noreturn runtime_goyield_m(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  runtime_traceLocker tl; // r0
  runtime_g_0 *v4; // r2
  uintptr gen; // [sp+10h] [bp-Ch]
  runtime_m_0 *mp; // [sp+14h] [bp-8h]
  runtime_p_0 *p; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_trace.enabled )
  {
    tl = runtime_traceAcquireEnabled();
  }
  else
  {
    tl = 0;
  }

  gen = tl.gen;
  mp = tl.mp;
  v4 = gp;
  p = (runtime_p_0 *)gp->m->p;
  if ( tl.gen )
  {
    runtime_traceLocker_GoStop(tl, 2u);
    v4 = gp;
  }

  runtime_casgstatus(v4, 2u, 1u);
  if ( gen )
  {
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
  }

  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v1 + 24) + 108) + 24) = 0;
  *(_DWORD *)(*(_DWORD *)(v1 + 24) + 108) = 0;
  runtime_runqput(p, gp, 0);
  runtime_schedule();
}
