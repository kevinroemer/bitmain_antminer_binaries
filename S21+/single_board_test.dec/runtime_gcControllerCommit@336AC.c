// runtime.gcControllerCommit
void __gostk runtime_gcControllerCommit()
{
  int v0; // r10
  int v1; // r1
  runtime_traceLocker v2; // r0
  bool isSweepDone[4]; // [sp+8h] [bp-24h]
  retval_328FC isSweepDonea; // [sp+8h] [bp-24h]
  uintptr gen; // [sp+1Ch] [bp-10h]
  runtime_m_0 *tl; // [sp+28h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 12);
  internal_runtime_atomic_Load();
  runtime__ptr_gcControllerState_commit(&runtime_gcController, *(_DWORD *)isSweepDone == -2147483648);
  if ( runtime_gcphase )
  {
    runtime__ptr_gcControllerState_revise(&runtime_gcController);
  }

  if ( runtime_trace.enabled )
  {
    v2 = runtime_traceAcquireEnabled();
  }
  else
  {
    v2 = 0;
  }

  if ( v2.gen )
  {
    gen = v2.gen;
    tl = v2.mp;
    runtime_traceLocker_HeapGoal(v2);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl));
  }

  isSweepDonea = runtime__ptr_gcControllerState_trigger(&runtime_gcController);
  runtime_gcPaceSweeper(isSweepDonea._r0);
  internal_runtime_atomic_Loadint64();
  runtime_gcPaceScavenger(isSweepDonea._r0, isSweepDonea._r1, runtime_gcController.lastHeapGoal);
}
