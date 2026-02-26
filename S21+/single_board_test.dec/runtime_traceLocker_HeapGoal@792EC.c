// runtime.traceLocker.HeapGoal
void __gostk runtime_traceLocker_HeapGoal(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  uint64 goal; // r0
  _slice_runtime_traceArg args; // [sp+14h] [bp-1Ch]
  uint64 v5; // [sp+28h] [bp-8h] BYREF
  runtime_traceEventWriter c; // 0:^4.12

  v2 = *(_DWORD *)(v1 + 8);
  goal = runtime__ptr_gcControllerState_heapGoalInternal(&runtime_gcController).goal;
  if ( HIDWORD(goal) == -1 && (_DWORD)goal == -1 )
  {
    goal = 0;
  }

  v5 = goal;
  c = runtime_traceLocker_eventWriter(tl, 2u, 1u);
  args.array = &v5;
  *(_QWORD *)&args.len = 4294967297LL;
  runtime_traceEventWriter_commit(c, 38u, args);
}
