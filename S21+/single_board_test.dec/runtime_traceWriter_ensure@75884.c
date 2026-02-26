// runtime.traceWriter.ensure
retval_75884 __gostk runtime_traceWriter_ensure(runtime_traceWriter w, int maxSize)
{
  int v2; // r10
  int v3; // r1
  _BOOL4 v4; // r1
  uintptr gen; // r1
  runtime_m_0 *mp; // r0
  runtime_traceBuf *traceBuf; // r2
  runtime_traceWriter v8; // [sp+14h] [bp-10h]
  bool refill; // [sp+23h] [bp-1h]
  retval_75884 result; // [sp+38h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( w.traceBuf )
  {
    v4 = maxSize > 65516 - w.traceBuf->traceBufHeader.pos;
  }
  else
  {
    v4 = 1;
  }

  refill = v4;
  if ( v4 )
  {
    v8 = runtime_traceWriter_refill(w, 0);
    mp = v8.traceLocker.mp;
    gen = v8.traceLocker.gen;
    traceBuf = v8.traceBuf;
  }
  else
  {
    gen = w.traceLocker.gen;
    mp = w.traceLocker.mp;
    traceBuf = w.traceBuf;
  }

  result._r0.traceLocker.mp = mp;
  result._r0.traceLocker.gen = gen;
  result._r0.traceBuf = traceBuf;
  result._r1 = refill;
  return result;
}
