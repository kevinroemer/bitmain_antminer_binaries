// runtime.traceEventWriter.commit
void __gostk runtime_traceEventWriter_commit(
        runtime_traceEventWriter e,
        unsigned __int8 ev,
        _slice_runtime_traceArg args)
{
  int v3; // r10
  int v4; // r1
  runtime_traceWriter v5; // [sp+20h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = runtime_traceWriter_event(e.w, ev, args);
  if ( v5.traceLocker.mp )
  {
    v5.traceLocker.mp->trace.buf[v5.traceLocker.gen & 1] = v5.traceBuf;
  }
}
