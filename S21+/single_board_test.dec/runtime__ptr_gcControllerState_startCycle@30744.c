// runtime.(*gcControllerState).startCycle
// local variable allocation has failed, the output may be wrong!
void __gostk runtime__ptr_gcControllerState_startCycle(
        runtime_gcControllerState *c,
        int64 markStartTime,
        int procs,
        runtime_gcTrigger trigger)
{
  int v4; // r10
  int v5; // r1
  int value_low; // r11
  double v7; // d0
  runtime_gcControllerState *v8; // r2
  double v9; // d0
  int v10; // r0
  int v11; // r1
  int64 v12; // r0
  runtime_p_0 **array; // r4
  int len; // r5
  int i; // r6
  runtime_p_0 *v16; // r7
  _BYTE db[12]; // [sp+4h] [bp-7Ch] OVERLAPPED
  const char *d; // [sp+4h] [bp-7Ch]
  const char *da; // [sp+4h] [bp-7Ch]
  float64 assistRatio; // [sp+1Ch] [bp-64h]
  double totalUtilizationGoal; // [sp+24h] [bp-5Ch]
  uint64 dedicatedMarkWorkersNeeded_low4; // [sp+34h] [bp-4Ch]
  int64 dedicatedMarkWorkersNeeded_low4b; // [sp+34h] [bp-4Ch]
  int64 dedicatedMarkWorkersNeeded_low4a; // [sp+34h] [bp-4Ch]
  float64 fractionalUtilizationGoal; // [sp+44h] [bp-3Ch]
  int v26; // [sp+4Ch] [bp-34h]
  uint64 v27; // [sp+50h] [bp-30h]
  unsigned int v28; // [sp+5Ch] [bp-24h]

  v5 = *(_DWORD *)(v4 + 8);
  value_low = SLOBYTE(c->gcPercent.value);
  totalUtilizationGoal = (double)procs * 0.25;
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Storeint64();
  c->markStartTime = markStartTime;
  internal_runtime_atomic_Load64();
  c->triggered = 0;
  dedicatedMarkWorkersNeeded_low4 = runtime_float64toint64(totalUtilizationGoal + 0.5);
  v7 = runtime_int64tofloat64(dedicatedMarkWorkersNeeded_low4) / totalUtilizationGoal - 1.0;
  if ( v7 < -0.3 || v7 > 0.3 )
  {
    if ( runtime_int64tofloat64(dedicatedMarkWorkersNeeded_low4) <= totalUtilizationGoal )
    {
      v12 = dedicatedMarkWorkersNeeded_low4;
    }
    else
    {
      v12 = dedicatedMarkWorkersNeeded_low4 - 1;
    }

    dedicatedMarkWorkersNeeded_low4b = v12;
    c->fractionalUtilizationGoal = (totalUtilizationGoal - runtime_int64tofloat64(v12)) / (double)procs;
    v8 = c;
    v9 = 1.0 - 1.0;
    v10 = HIDWORD(dedicatedMarkWorkersNeeded_low4b);
    v11 = dedicatedMarkWorkersNeeded_low4b;
  }
  else
  {
    v8 = c;
    v9 = 1.0 - 1.0;
    c->fractionalUtilizationGoal = 1.0 - 1.0;
    v10 = HIDWORD(dedicatedMarkWorkersNeeded_low4);
    v11 = dedicatedMarkWorkersNeeded_low4;
  }

  if ( runtime_debug.gcstoptheworld > 0 )
  {
    v8->fractionalUtilizationGoal = v9;
    v11 = procs;
    v10 = procs >> 31;
  }

  array = runtime_allp.array;
  len = runtime_allp.len;
  for ( i = 0; i < len; ++i )
  {
    v16 = array[i];
    LODWORD(v16->gcAssistTime) = 0;
    HIDWORD(v16->gcAssistTime) = 0;
    LODWORD(v16->gcFractionalMarkTime) = 0;
    HIDWORD(v16->gcFractionalMarkTime) = 0;
  }

  dedicatedMarkWorkersNeeded_low4a = __PAIR64__(v10, v11);
  if ( trigger.kind == 1 )
  {
    if ( v10 > 0 || v10 == 0 && v11 != 0 )
    {
      runtime__ptr_gcControllerState_setMaxIdleMarkWorkers(v8, 0);
    }
    else
    {
      runtime__ptr_gcControllerState_setMaxIdleMarkWorkers(v8, 1);
    }
  }
  else
  {
    runtime__ptr_gcControllerState_setMaxIdleMarkWorkers(v8, procs - v11);
  }

  internal_runtime_atomic_Storeint64();
  runtime__ptr_gcControllerState_revise(c);
  if ( runtime_debug.gcpacertrace > 0 )
  {
    *(_QWORD *)&db[4] = runtime__ptr_gcControllerState_heapGoalInternal(c).goal;
    v28 = *(__int64 *)&db[4] >> 20;
    internal_runtime_atomic_Load64();
    assistRatio = *(double *)&db[4];
    internal_runtime_atomic_Load64();
    v27 = runtime_work.initialHeapLive >> 20;
    fractionalUtilizationGoal = c->fractionalUtilizationGoal;
    v26 = *(_DWORD *)&db[4] >> 20;
    runtime_printlock();
    d = "pacer: assist ratio=";
    *(_DWORD *)&db[4] = 20;
    runtime_printstring(*(string *)db);
    runtime_printfloat(assistRatio);
    da = " (scan ";
    *(_DWORD *)&db[4] = 7;
    runtime_printstring(*(string *)db);
    *(_DWORD *)db = v26 | (*(_DWORD *)&db[8] << 12);
    *(_DWORD *)&db[4] = *(_DWORD *)&db[8] >> 20;
    runtime_printuint(*(uint64 *)db);
    *(_DWORD *)db = " MB in ";
    *(_DWORD *)&db[4] = 7;
    runtime_printstring(*(string *)db);
    runtime_printuint(v27);
    runtime_printstring((string)(*(unsigned int *)"7\x89" | 0x200000000LL));
    runtime_printuint(__PAIR64__(*(_DWORD *)&db[8] >> 20, v28));
    *(_DWORD *)db = " MB) workers=";
    *(_DWORD *)&db[4] = 13;
    runtime_printstring(*(string *)db);
    runtime_printint(dedicatedMarkWorkersNeeded_low4a);
    runtime_printstring((string)(*(unsigned int *)asc_30D14 | 0x100000000LL));
    runtime_printfloat(fractionalUtilizationGoal);
    runtime_printnl();
    runtime_printunlock();
  }
}
