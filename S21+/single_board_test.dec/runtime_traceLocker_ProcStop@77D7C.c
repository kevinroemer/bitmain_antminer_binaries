// runtime.traceLocker.ProcStop
void __gostk runtime_traceLocker_ProcStop(runtime_traceLocker tl, runtime_p_0 *pp)
{
  int v2; // r10
  int v3; // r1
  _slice_runtime_traceArg args; // [sp+14h] [bp-Ch] BYREF
  runtime_traceEventWriter tla; // 0:^4.12

  v3 = *(_DWORD *)(v2 + 8);
  tla = runtime_traceLocker_eventWriter(tl, 3u, 1u);
  memset(&args, 0, sizeof(args));
  runtime_traceEventWriter_commit(tla, 11u, args);
}
