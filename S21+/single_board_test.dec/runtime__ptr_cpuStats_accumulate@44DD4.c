// runtime.(*cpuStats).accumulate
void __gostk runtime__ptr_cpuStats_accumulate(runtime_cpuStats *s, int64 now, bool gcMarkPhase)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r0
  unsigned int v6; // r1
  unsigned int v7; // r2
  unsigned int v8; // r3
  unsigned int v9; // r4
  unsigned int v10; // r5
  unsigned int v11; // r6
  unsigned int v12; // r7
  int GCAssistTime_high; // r2
  bool v14; // cf
  int GCDedicatedTime; // r2
  int GCDedicatedTime_high; // r6
  int GCIdleTime; // r2
  int GCIdleTime_high; // r4
  int ScavengeAssistTime; // r1
  int ScavengeAssistTime_high; // r2
  int ScavengeBgTime; // r2
  int ScavengeBgTime_high; // r5
  int totaltime_high; // r2
  int v24; // r8
  int v25; // r3
  unsigned int IdleTime_high; // r2
  unsigned int IdleTime; // kr08_4
  __int64 v28; // [sp+8h] [bp-34h]
  unsigned __int64 v29; // [sp+1Ch] [bp-20h]
  unsigned __int64 markFractionalCpu_low4; // [sp+24h] [bp-18h]
  unsigned __int64 markDedicatedCpu_low4; // [sp+2Ch] [bp-10h]
  unsigned __int64 markAssistCpu_low4; // [sp+34h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( gcMarkPhase )
  {
    internal_runtime_atomic_Loadint64();
    internal_runtime_atomic_Loadint64();
    internal_runtime_atomic_Loadint64();
    internal_runtime_atomic_Loadint64();
    v7 = HIDWORD(v28);
    v8 = HIDWORD(v28);
    __SET_PAIR__(v11, v9, v28);
    __SET_PAIR__(v5, v10, v28);
    v12 = v28;
    v6 = v28;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
  }

  markFractionalCpu_low4 = __PAIR64__(v7, v9);
  v29 = __PAIR64__(v11, v12);
  markDedicatedCpu_low4 = __PAIR64__(v8, v10);
  markAssistCpu_low4 = __PAIR64__(v5, v6);
  internal_runtime_atomic_Loadint64();
  internal_runtime_atomic_Loadint64();
  GCAssistTime_high = HIDWORD(s->GCAssistTime);
  v14 = __CFADD__(s->GCAssistTime, (_DWORD)markAssistCpu_low4);
  LODWORD(s->GCAssistTime) += markAssistCpu_low4;
  HIDWORD(s->GCAssistTime) = HIDWORD(markAssistCpu_low4) + v14 + GCAssistTime_high;
  GCDedicatedTime = s->GCDedicatedTime;
  GCDedicatedTime_high = HIDWORD(s->GCDedicatedTime);
  LODWORD(s->GCDedicatedTime) = GCDedicatedTime + v10 + v9;
  HIDWORD(s->GCDedicatedTime) = GCDedicatedTime_high
                              + __CFADD__(GCDedicatedTime, v10 + v9)
                              + ((markDedicatedCpu_low4 + markFractionalCpu_low4) >> 32);
  GCIdleTime = s->GCIdleTime;
  GCIdleTime_high = HIDWORD(s->GCIdleTime);
  LODWORD(s->GCIdleTime) = GCIdleTime + v12;
  HIDWORD(s->GCIdleTime) = HIDWORD(v29) + __CFADD__(GCIdleTime, v12) + GCIdleTime_high;
  s->GCTotalTime += v29 + markFractionalCpu_low4 + markAssistCpu_low4 + markDedicatedCpu_low4;
  ScavengeAssistTime = s->ScavengeAssistTime;
  ScavengeAssistTime_high = HIDWORD(s->ScavengeAssistTime);
  LODWORD(s->ScavengeAssistTime) = ScavengeAssistTime + v28;
  HIDWORD(s->ScavengeAssistTime) = HIDWORD(v28) + __CFADD__(ScavengeAssistTime, (_DWORD)v28) + ScavengeAssistTime_high;
  ScavengeBgTime = s->ScavengeBgTime;
  ScavengeBgTime_high = HIDWORD(s->ScavengeBgTime);
  LODWORD(s->ScavengeBgTime) = ScavengeBgTime + v28;
  HIDWORD(s->ScavengeBgTime) = HIDWORD(v28) + __CFADD__(ScavengeBgTime, (_DWORD)v28) + ScavengeBgTime_high;
  s->ScavengeTotalTime += 2 * v28;
  totaltime_high = HIDWORD(runtime_sched.totaltime);
  v24 = runtime_gomaxprocs * (now - LODWORD(runtime_sched.procresizetime));
  v25 = (unsigned __int64)(runtime_gomaxprocs * (now - runtime_sched.procresizetime)) >> 32;
  v14 = __CFADD__(runtime_sched.totaltime, v24);
  LODWORD(s->TotalTime) = LODWORD(runtime_sched.totaltime) + v24;
  HIDWORD(s->TotalTime) = v25 + v14 + totaltime_high;
  internal_runtime_atomic_Loadint64();
  IdleTime_high = HIDWORD(s->IdleTime);
  IdleTime = s->IdleTime;
  s->IdleTime = __PAIR64__(IdleTime_high, IdleTime) + v28;
  s->UserTime = s->TotalTime - (s->GCTotalTime + s->ScavengeTotalTime + __PAIR64__(IdleTime_high, IdleTime) + v28);
}
