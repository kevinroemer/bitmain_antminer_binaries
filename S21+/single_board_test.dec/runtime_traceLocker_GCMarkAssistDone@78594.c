// runtime.traceLocker.GCMarkAssistDone
void __gostk runtime_traceLocker_GCMarkAssistDone(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  _slice_runtime_traceArg args; // [sp+14h] [bp-Ch] BYREF
  runtime_traceEventWriter tla; // 0:^4.12

  v2 = *(_DWORD *)(v1 + 8);
  tla = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  memset(&args, 0, sizeof(args));
  runtime_traceEventWriter_commit(tla, 36u, args);
}
