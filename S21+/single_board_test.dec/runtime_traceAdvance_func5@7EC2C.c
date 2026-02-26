// runtime.traceAdvance.func5
void __gostk runtime_traceAdvance_func5(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  runtime_traceLocker v3; // r0
  char id; // t1
  int g0_low; // r11
  runtime_traceLocker w; // [sp+4h] [bp-28h]
  runtime_traceWriter wa; // [sp+4h] [bp-28h]
  runtime_traceWriter v8; // [sp+18h] [bp-14h]
  uintptr gen; // [sp+24h] [bp-8h]
  runtime_m_0 *mp; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_trace.enabled )
  {
    w = runtime_traceAcquireEnabled();
    v3 = w;
  }
  else
  {
    v3 = 0;
  }

  gen = v3.gen;
  mp = v3.mp;
  id = pp->id;
  internal_runtime_atomic_Load();
  if ( !w.gen )
  {
    g0_low = SLOBYTE(mp->g0);
    wa.traceLocker = (runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp);
    wa.traceBuf = mp->trace.buf[gen & 1];
    v8 = runtime_traceWriter_writeProcStatusForP(wa, pp, 0);
    if ( v8.traceLocker.mp )
    {
      v8.traceLocker.mp->trace.buf[v8.traceLocker.gen & 1] = v8.traceBuf;
    }
  }

  runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
}
