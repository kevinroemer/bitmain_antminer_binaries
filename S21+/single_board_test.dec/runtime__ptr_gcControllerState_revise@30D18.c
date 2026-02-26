// runtime.(*gcControllerState).revise
void __gostk runtime__ptr_gcControllerState_revise(runtime_gcControllerState *c)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  int v4; // r0
  unsigned __int64 v5; // r2
  int64 v6; // r4
  signed int v7; // r6
  unsigned int v8; // r7
  double v9; // d1
  uint64 v10; // kr20_8
  uint64 v11; // r0
  unsigned int v12; // r8
  unsigned int v13; // lr
  uint64 v14; // kr28_8
  int64 y; // r0
  unsigned __int64 v16; // r2
  int y_4; // [sp+8h] [bp-E0h]
  uint64 y_4a; // [sp+8h] [bp-E0h]
  unsigned int v19; // [sp+Ch] [bp-DCh]
  float64 v20; // [sp+Ch] [bp-DCh]
  float64 v21; // [sp+Ch] [bp-DCh]
  unsigned int v22; // [sp+1Ch] [bp-CCh]
  unsigned int v23; // [sp+20h] [bp-C8h]
  int v24; // [sp+24h] [bp-C4h]
  int v25; // [sp+28h] [bp-C0h]
  int v26; // [sp+2Ch] [bp-BCh]
  unsigned int scan_low4; // [sp+30h] [bp-B8h]
  unsigned int live_low4; // [sp+34h] [bp-B4h]
  unsigned int v29; // [sp+44h] [bp-A4h]
  unsigned int v30; // [sp+48h] [bp-A0h]
  unsigned int v31; // [sp+4Ch] [bp-9Ch]
  unsigned int v32; // [sp+50h] [bp-98h]
  int v33; // [sp+54h] [bp-94h]
  unsigned __int64 work_low4; // [sp+58h] [bp-90h]
  int64 v35; // [sp+70h] [bp-78h]
  int64 maxScanWork_low4; // [sp+78h] [bp-70h]
  int64 v37; // [sp+80h] [bp-68h]
  int64 heapGoal_low4; // [sp+88h] [bp-60h]
  int32 gcPercent; // [sp+90h] [bp-58h]
  double v40; // [sp+A4h] [bp-44h]
  double v41; // [sp+ACh] [bp-3Ch]
  unsigned int triggered_high; // [sp+BCh] [bp-2Ch]
  unsigned int lastHeapScan_high; // [sp+C4h] [bp-24h]
  unsigned int triggered; // [sp+C4h] [bp-24h]
  unsigned int lastHeapScan; // [sp+C8h] [bp-20h]

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(c->gcPercent.value);
  internal_runtime_atomic_Loadint32();
  v4 = y_4;
  if ( y_4 < 0 )
  {
    v4 = 100000;
  }

  gcPercent = v4;
  internal_runtime_atomic_Load64();
  live_low4 = y_4;
  v33 = v19;
  internal_runtime_atomic_Load64();
  scan_low4 = y_4;
  v32 = v19;
  internal_runtime_atomic_Loadint64();
  v26 = y_4;
  v31 = v19;
  internal_runtime_atomic_Loadint64();
  v25 = y_4;
  v30 = v19;
  internal_runtime_atomic_Loadint64();
  v24 = y_4;
  v29 = v19;
  y_4a = runtime__ptr_gcControllerState_heapGoalInternal(c).goal;
  heapGoal_low4 = y_4a;
  internal_runtime_atomic_Load64();
  v23 = y_4a;
  internal_runtime_atomic_Load64();
  lastHeapScan = c->lastHeapScan;
  lastHeapScan_high = HIDWORD(c->lastHeapScan);
  v22 = y_4a;
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  work_low4 = __PAIR64__(v29, v24) + __PAIR64__(v31, v26) + __PAIR64__(v30, v25);
  v5 = work_low4;
  v6 = __PAIR64__(lastHeapScan_high, lastHeapScan) + y_4a + y_4a;
  maxScanWork_low4 = y_4a + y_4a + __PAIR64__(v32, scan_low4);
  if ( (unsigned int)v6 < (unsigned int)work_low4 && HIDWORD(v6) == HIDWORD(work_low4)
    || SHIDWORD(v6) < SHIDWORD(work_low4) )
  {
    v41 = runtime_int64tofloat64(y_4a - c->triggered);
    v40 = runtime_int64tofloat64(
            __PAIR64__(lastHeapScan_high, lastHeapScan)
          + __PAIR64__(HIDWORD(y_4a), v23)
          + __PAIR64__(HIDWORD(y_4a), v22));
    v9 = runtime_int64tofloat64(maxScanWork_low4);
    v10 = runtime_float64toint64(v41 / v40 * v9);
    triggered = c->triggered;
    triggered_high = HIDWORD(c->triggered);
    v20 = runtime_int64tofloat64(heapGoal_low4);
    v11 = runtime_float64toint64(((double)gcPercent / 100.0 + 1.0) * v20);
    if ( !(((unsigned int)v10 + triggered > (unsigned int)v11)
         & (HIDWORD(v11) == (v10 + __PAIR64__(triggered_high, triggered)) >> 32)
         | (SHIDWORD(v11) < (int)((v10 + __PAIR64__(triggered_high, triggered)) >> 32))) )
    {
      v11 = v10 + __PAIR64__(triggered_high, triggered);
    }

    v5 = work_low4;
    v7 = HIDWORD(v11);
    v8 = v11;
    v6 = maxScanWork_low4;
  }
  else
  {
    v7 = HIDWORD(y_4a);
    v8 = y_4a;
  }

  v12 = v33;
  v13 = live_low4;
  if ( v8 < live_low4 && v7 == v33 || v7 < v33 )
  {
    v21 = runtime_int64tofloat64(__SPAIR64__(v7, v8));
    v14 = runtime_float64toint64(1.1 * v21);
    v7 = HIDWORD(v14);
    v8 = v14;
    v5 = work_low4;
    v12 = v33;
    v13 = live_low4;
    v6 = maxScanWork_low4;
  }

  y = v6 - v5;
  if ( (unsigned int)(v6 - v5) < 1000 && (v6 - v5) >> 32 == 0 || (((v6 - v5) >> 32) & 2147483648) != 0LL )
  {
    y = 1000;
  }

  v16 = __PAIR64__(v7, v8) - __PAIR64__(v12, v13);
  if ( ((__PAIR64__(v7, v8) - __PAIR64__(v12, v13)) >> 32 == 0 && v8 == v13)
     | ((((__PAIR64__(v7, v8) - __PAIR64__(v12, v13)) >> 32) & 2147483648) != 0LL) )
  {
    v16 = 1;
  }

  v35 = y;
  v37 = v16;
  runtime_int64tofloat64(y);
  runtime_int64tofloat64(v37);
  runtime_int64tofloat64(v37);
  runtime_int64tofloat64(v35);
  internal_runtime_atomic_Store64();
  internal_runtime_atomic_Store64();
}
