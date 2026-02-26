// runtime.traceExpWriter.ensure
retval_7729C __gostk runtime_traceExpWriter_ensure(runtime_traceExpWriter w, int maxSize)
{
  int v2; // r10
  int v3; // r1
  _BOOL4 v4; // r1
  uintptr gen; // r1
  runtime_m_0 *mp; // r0
  runtime_traceBuf *traceBuf; // r2
  runtime_traceWriter v8; // [sp+14h] [bp-10h]
  bool refill; // [sp+23h] [bp-1h]
  retval_7729C result; // [sp+3Ch] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( w.traceWriter.traceBuf )
  {
    v4 = maxSize > 65516 - w.traceWriter.traceBuf->traceBufHeader.pos;
  }
  else
  {
    v4 = 1;
  }

  refill = v4;
  if ( v4 )
  {
    v8 = runtime_traceWriter_refill(w.traceWriter, w.exp);
    mp = v8.traceLocker.mp;
    gen = v8.traceLocker.gen;
    traceBuf = v8.traceBuf;
  }
  else
  {
    gen = w.traceWriter.traceLocker.gen;
    mp = w.traceWriter.traceLocker.mp;
    traceBuf = w.traceWriter.traceBuf;
  }

  result._r0.traceWriter.traceLocker.mp = mp;
  result._r0.traceWriter.traceLocker.gen = gen;
  result._r0.traceWriter.traceBuf = traceBuf;
  result._r0.exp = w.exp;
  result._r1 = refill;
  return result;
}
