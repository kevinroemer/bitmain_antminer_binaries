// runtime.traceWriter.flush
runtime_traceWriter __gostk runtime_traceWriter_flush(runtime_traceWriter w)
{
  int v1; // r10
  int v2; // r1
  runtime_traceWriter result; // [sp+20h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_systemstack();
  result.traceLocker = w.traceLocker;
  result.traceBuf = nullptr;
  return result;
}
