// runtime.gcMarkDone
void __gostk runtime_gcMarkDone()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r2
  int v4; // r4
  int v5; // r1
  int v6; // r3
  int v7; // r3
  runtime_worldStop addr; // [sp+4h] [bp-60h]
  int64 addra; // [sp+4h] [bp-60h]
  bool addr_4; // [sp+8h] [bp-5Ch]
  char v11; // [sp+23h] [bp-41h] BYREF
  int64 now_low4; // [sp+24h] [bp-40h]
  _BYTE v13[20]; // [sp+2Ch] [bp-38h] BYREF
  __int64 v14; // [sp+40h] [bp-24h]
  void (__gostk *v15)(); // [sp+48h] [bp-1Ch]
  char *v16; // [sp+4Ch] [bp-18h]
  void (__gostk *v17)(); // [sp+50h] [bp-14h]
  _BYTE *v18; // [sp+54h] [bp-10h]
  void (__gostk *v19)(); // [sp+58h] [bp-Ch]
  char v20; // [sp+5Ch] [bp-8h]
  int (**v21)(runtime_p_0 *); // [sp+60h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_semacquire1(&runtime_work.markDoneSema, 0, 0, 0, 18u);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( runtime_gcphase != 1
        || runtime_work.nproc != runtime_work.nwait
        || (addr_4 = runtime_gcMarkWorkAvailable(nullptr)) )
      {
        runtime_semrelease1(&runtime_work.markDoneSema, 0, 0);
        return;
      }

      runtime_semacquire1(&runtime_worldsema, 0, 0, 0, 18u);
      runtime_work.strongFromWeak.block = 1;
      runtime_gcMarkDoneFlushed = 0;
      v19 = runtime_gcMarkDone_forEachP_func5;
      v20 = 30;
      v21 = off_323558;
      runtime_systemstack();
      if ( !runtime_gcMarkDoneFlushed )
      {
        break;
      }

      runtime_semrelease1(&runtime_worldsema, 0, 0);
    }

    do
    {
      LODWORD(addra) = &runtime_gcDebugMarkDone;
      internal_runtime_atomic_Load8();
    }
    while ( BYTE4(addra) );

    runtime_nanotime1();
    now_low4 = addra;
    runtime_work.tMarkTerm = addra;
    v3 = *(_DWORD *)(v1 + 24);
    *(_DWORD *)(v3 + 148) = 5;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v4 = *(_DWORD *)(v3 + 144);
      runtime_gcWriteBarrier1();
      *v0 = v4;
    }

    *(_DWORD *)(v3 + 144) = "gcing";
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECB4)(0, v13);
    v17 = runtime_gcMarkDone_func2;
    v18 = v13;
    runtime_systemstack();
    runtime_work.cpuStats.GCPauseTime += v14;
    runtime_work.cpuStats.GCTotalTime += v14;
    v11 = 0;
    v15 = runtime_gcMarkDone_func3;
    v16 = &v11;
    runtime_systemstack();
    if ( !v11 )
    {
      break;
    }

    runtime_gcDebugMarkDone.restartedDueTo27993 = 1;
    v5 = *(_DWORD *)(v1 + 24);
    *(_DWORD *)(v5 + 148) = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v6 = *(_DWORD *)(v5 + 144);
      runtime_gcWriteBarrier1();
      *v0 = v7;
    }

    *(_DWORD *)(v5 + 144) = 0;
    v17 = runtime_gcMarkDone_func4;
    v18 = v13;
    runtime_systemstack();
    runtime_semrelease1(&runtime_worldsema, 0, 0);
  }

  runtime_gcComputeStartingStackSize();
  internal_runtime_atomic_Store();
  runtime__ptr_gcCPULimiterState_startGCTransition(&runtime_gcCPULimiter, 0, now_low4);
  runtime_gcWakeAllAssists();
  runtime_work.strongFromWeak.block = 0;
  runtime_gcWakeAllStrongFromWeak();
  runtime_semrelease1(&runtime_work.markDoneSema, 0, 0);
  runtime_schedEnableUser(1);
  runtime__ptr_gcControllerState_endCycle(&runtime_gcController, now_low4, runtime_gomaxprocs, runtime_work.userForced);
  ((void (*)(void))loc_8F09C)();
  runtime_gcMarkTermination(addr);
}
