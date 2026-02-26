// runtime.(*gcControllerState).endCycle
void __gostk runtime__ptr_gcControllerState_endCycle(
        runtime_gcControllerState *c,
        int64 now,
        int procs,
        bool userForced)
{
  int v4; // r10
  int v5; // r1
  unsigned int markStartTime; // r1
  bool v7; // cf
  unsigned int v8; // r1
  int v9; // r2
  _BOOL4 v10; // r4
  _BOOL4 v11; // r5
  double v12; // d0
  double v13; // d0
  int64 v14; // kr18_8
  double v15; // d0
  float64 consMark; // d1
  int i; // r1
  float64 *v18; // r2
  int v19; // r0
  char v20; // r1
  _BYTE y[12]; // [sp+4h] [bp-C8h]
  int64 ya; // [sp+4h] [bp-C8h]
  int64 yb; // [sp+4h] [bp-C8h]
  int64 yc; // [sp+4h] [bp-C8h]
  int64 yd; // [sp+4h] [bp-C8h]
  int64 ye; // [sp+4h] [bp-C8h]
  _BYTE y_4[12]; // [sp+8h] [bp-C4h]
  unsigned int y_4a; // [sp+8h] [bp-C4h]
  bool v29; // [sp+1Bh] [bp-B1h]
  unsigned int live_low4; // [sp+1Ch] [bp-B0h]
  unsigned int v31; // [sp+20h] [bp-ACh]
  unsigned int v32; // [sp+24h] [bp-A8h]
  unsigned int v; // [sp+28h] [bp-A4h]
  unsigned int v_4; // [sp+2Ch] [bp-A0h]
  double utilization; // [sp+64h] [bp-68h]
  __int64 assistDuration_low4; // [sp+84h] [bp-48h]
  unsigned int lastHeapGoal_high; // [sp+8Ch] [bp-40h]
  unsigned int lastHeapGoal; // [sp+90h] [bp-3Ch]
  double v39; // [sp+94h] [bp-38h]
  double v40; // [sp+A4h] [bp-28h]
  double v41; // [sp+A4h] [bp-28h]
  unsigned int v42; // [sp+ACh] [bp-20h]
  unsigned int lastHeapScan_high; // [sp+ACh] [bp-20h]
  unsigned int triggered_high; // [sp+ACh] [bp-20h]
  int v45; // [sp+B0h] [bp-1Ch]
  unsigned int lastHeapScan; // [sp+B0h] [bp-1Ch]
  unsigned int triggered; // [sp+B0h] [bp-1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  *(_QWORD *)y_4 = runtime__ptr_gcControllerState_heapGoalInternal(c).goal;
  runtime_gcController.lastHeapGoal = *(_QWORD *)y_4;
  markStartTime = c->markStartTime;
  v7 = (unsigned int)now >= markStartTime;
  v8 = now - markStartTime;
  LODWORD(assistDuration_low4) = v8;
  v9 = HIDWORD(now) - (HIDWORD(c->markStartTime) + !v7);
  HIDWORD(assistDuration_low4) = v9;
  v10 = HIDWORD(now) == HIDWORD(c->markStartTime) + !v7;
  v11 = v8 != 0;
  v29 = v11 && v10 || v9 > 0;
  if ( v11 && v10 || v9 > 0 )
  {
    v45 = procs * v8;
    v42 = (procs * __PAIR64__(v9, v8)) >> 32;
    internal_runtime_atomic_Loadint64();
    v40 = runtime_int64tofloat64(*(int64 *)y_4);
    *(double *)&y_4[4] = runtime_int64tofloat64(__SPAIR64__(v42, v45));
    v12 = v40 / *(double *)&y_4[4] + 0.25;
  }
  else
  {
    v12 = 0.25;
  }

  utilization = v12;
  internal_runtime_atomic_Load64();
  if ( *(_DWORD *)&y_4[4] >= HIDWORD(c->triggered)
    && (*(_DWORD *)&y_4[4] != HIDWORD(c->triggered) || *(_DWORD *)y_4 > LODWORD(c->triggered)) )
  {
    if ( v29 )
    {
      internal_runtime_atomic_Loadint64();
      v41 = runtime_int64tofloat64(*(int64 *)y_4);
      *(double *)&y_4[4] = runtime_int64tofloat64(procs * assistDuration_low4);
      v13 = v41 / *(double *)&y_4[4];
    }
    else
    {
      v13 = 1.0 - 1.0;
    }

    internal_runtime_atomic_Loadint64();
    internal_runtime_atomic_Loadint64();
    internal_runtime_atomic_Loadint64();
    internal_runtime_atomic_Load64();
    v14 = 3LL * *(_QWORD *)y_4;
    v39 = runtime_uint64tofloat64(*(_QWORD *)y_4 - c->triggered);
    v15 = (utilization + v13) * v39 / ((1.0 - utilization) * runtime_int64tofloat64(v14));
    consMark = c->consMark;
    c->consMark = v15;
    for ( i = 0; i < 4; ++i )
    {
      v18 = &c->lastConsMark[i];
      if ( *v18 > c->consMark )
      {
        c->consMark = *v18;
      }
    }

    *(_DWORD *)&y[8] = 24;
    runtime_memmove();
    c->lastConsMark[3] = v15;
    if ( runtime_debug.gcpacertrace > 0 )
    {
      runtime_printlock();
      runtime_printlock();
      *(_DWORD *)y = "pacer: ";
      *(_DWORD *)&y[4] = 7;
      runtime_printstring(*(string *)y);
      runtime_printint((int)(utilization * 100.0));
      *(_DWORD *)y = "% CPU (";
      *(_DWORD *)&y[4] = 7;
      runtime_printstring(*(string *)y);
      runtime_printint(25);
      *(_DWORD *)y = " exp.) for ";
      *(_DWORD *)&y[4] = 11;
      runtime_printstring(*(string *)y);
      runtime_printunlock();
      internal_runtime_atomic_Loadint64();
      internal_runtime_atomic_Loadint64();
      v_4 = *(_DWORD *)&y[4];
      internal_runtime_atomic_Loadint64();
      v = *(_DWORD *)&y[4];
      internal_runtime_atomic_Load64();
      v32 = *(_DWORD *)&y[4];
      internal_runtime_atomic_Load64();
      lastHeapScan = c->lastHeapScan;
      lastHeapScan_high = HIDWORD(c->lastHeapScan);
      v31 = *(_DWORD *)&y[4];
      runtime_printlock();
      runtime_printint(*(int64 *)&y[4]);
      runtime_printstring((string)(*(unsigned int *)asc_319E8 | 0x100000000LL));
      runtime_printint(v_4 | 0x1800000000LL);
      runtime_printstring((string)(*(unsigned int *)asc_319E8 | 0x100000000LL));
      runtime_printint(v | 0x1800000000LL);
      LODWORD(ya) = " B work (";
      HIDWORD(ya) = 9;
      runtime_printstring((string)ya);
      runtime_printuint(__PAIR64__(lastHeapScan_high, lastHeapScan) + (v32 | 0x1800000000LL) + (v31 | 0x1800000000LL));
      LODWORD(yb) = " B exp.) ";
      HIDWORD(yb) = 9;
      runtime_printstring((string)yb);
      runtime_printunlock();
      internal_runtime_atomic_Load64();
      triggered = c->triggered;
      triggered_high = HIDWORD(c->triggered);
      lastHeapGoal = c->lastHeapGoal;
      lastHeapGoal_high = HIDWORD(c->lastHeapGoal);
      live_low4 = y_4a;
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"G\x8A0" | 0x300000000LL));
      runtime_printuint(__PAIR64__(triggered_high, triggered));
      LODWORD(yc) = " B -> ";
      HIDWORD(yc) = 6;
      runtime_printstring((string)yc);
      runtime_printuint(live_low4 | 0x1800000000LL);
      LODWORD(yd) = " B (∆goal ";
      HIDWORD(yd) = 12;
      runtime_printstring((string)yd);
      runtime_printint((live_low4 | 0x1800000000LL) - __PAIR64__(lastHeapGoal_high, lastHeapGoal));
      LODWORD(ye) = ", cons/mark ";
      HIDWORD(ye) = 12;
      runtime_printstring((string)ye);
      runtime_printfloat(consMark);
      runtime_printstring((string)(*(unsigned int *)asc_31A04 | 0x100000000LL));
      runtime_printunlock();
      runtime_printlock();
      runtime_printnl();
      runtime_printunlock();
      v19 = *(_DWORD *)(v4 + 24);
      v20 = *(_BYTE *)(v19 + 167);
      *(_BYTE *)(v19 + 167) = v20 - 1;
      if ( v20 == 1 )
      {
        runtime_unlock2(&runtime_debuglock);
      }
    }
  }
}
