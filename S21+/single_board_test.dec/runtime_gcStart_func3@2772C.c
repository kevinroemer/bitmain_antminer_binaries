// runtime.gcStart.func3
void __gostk runtime_gcStart_func3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int64 started; // kr00_8
  int v4; // r3
  runtime_worldStop v5; // [sp+Ch] [bp-2Ch]
  runtime_worldStop *v6; // [sp+30h] [bp-8h]
  int64 *v7; // [sp+34h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = *(runtime_worldStop **)(v0 + 8);
  v7 = *(int64 **)(v0 + 4);
  ((void (*)(void))loc_8F09C)();
  started = runtime_startTheWorldWithSema(0, v5);
  *v7 = started;
  runtime_work.pauseNS += started - v6->startedStopping;
  v4 = *((_DWORD *)v7 + 1);
  LODWORD(runtime_work.tMark) = *(_DWORD *)v7;
  HIDWORD(runtime_work.tMark) = v4;
  runtime__ptr_gcCPULimiterState_finishGCTransition(&runtime_gcCPULimiter, *v7);
}
