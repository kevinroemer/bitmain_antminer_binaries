// runtime.gcMarkDone.func4
void __gostk runtime_gcMarkDone_func4()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r5
  unsigned int v4; // r0
  int64 v5; // [sp+4h] [bp-30h]
  runtime_worldStop v6; // [sp+Ch] [bp-28h]
  runtime_worldStop *v7; // [sp+30h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v7 = *(runtime_worldStop **)(v0 + 4);
  runtime_nanotime1();
  v3 = runtime_work.maxprocs * (v5 - LODWORD(v7->finishedStopping));
  v4 = (unsigned __int64)(runtime_work.maxprocs * (v5 - v7->finishedStopping)) >> 32;
  runtime_work.cpuStats.GCPauseTime += runtime_work.maxprocs * (v5 - v7->finishedStopping);
  runtime_work.cpuStats.GCTotalTime += __PAIR64__(v4, v3);
  ((void (*)(void))loc_8F09C)();
  runtime_work.pauseNS += runtime_startTheWorldWithSema(0, v6) - v7->startedStopping;
}
