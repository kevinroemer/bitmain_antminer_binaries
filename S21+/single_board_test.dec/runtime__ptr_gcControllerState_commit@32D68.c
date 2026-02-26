// runtime.(*gcControllerState).commit
void __gostk runtime__ptr_gcControllerState_commit(runtime_gcControllerState *c, bool isSweepDone)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  int v5; // r0
  runtime_gcControllerState *v6; // r0
  uint64 v7; // kr30_8
  int heapMarked; // r1
  unsigned int v9; // r3
  __int64 v10; // r4
  unsigned int heapMinimum; // r3
  unsigned int heapMinimum_high; // r4
  _BYTE y[12]; // [sp+4h] [bp-3Ch]
  uint64 y_4; // [sp+8h] [bp-38h]
  uint64 y_4a; // [sp+8h] [bp-38h]
  float64 v16; // [sp+Ch] [bp-34h]
  double v17; // [sp+28h] [bp-18h]

  v3 = *(_DWORD *)(v2 + 8);
  value_low = SLOBYTE(c->gcPercent.value);
  if ( isSweepDone )
  {
    *(_QWORD *)y = (unsigned int)&c->sweepDistMinTrigger;
    *(_DWORD *)&y[8] = 0;
  }
  else
  {
    internal_runtime_atomic_Load64();
    v5 = (y_4 + 1048576) >> 32;
    *(_DWORD *)&y[4] = y_4 + 1048576;
    *(_DWORD *)&y[8] = v5;
  }

  internal_runtime_atomic_Store64();
  internal_runtime_atomic_Loadint32();
  if ( *(int *)&y[4] >= 0 )
  {
    internal_runtime_atomic_Load64();
    internal_runtime_atomic_Load64();
    v6 = c;
    heapMarked = c->heapMarked;
    v9 = ((c->heapMarked + *(_QWORD *)&y[4] + *(_QWORD *)&y[4]) * *(int *)&y[4]) >> 32;
    LODWORD(v10) = (heapMarked + *(_DWORD *)&y[4] + *(_DWORD *)&y[4]) * *(_DWORD *)&y[4] / 100u;
    HIDWORD(v10) = (__PAIR64__(v9 / 100, heapMarked + *(_DWORD *)&y[4]) + *(unsigned int *)&y[4]) >> 32;
    v7 = c->heapMarked + v10 + 42949672LL * (v9 % 100) + (heapMarked + *(_DWORD *)&y[4] + *(_DWORD *)&y[4]) / 100u;
  }
  else
  {
    v6 = c;
    v7 = -1;
  }

  heapMinimum = v6->heapMinimum;
  heapMinimum_high = HIDWORD(v6->heapMinimum);
  if ( HIDWORD(v7) >= heapMinimum_high && (HIDWORD(v7) != heapMinimum_high || (unsigned int)v7 >= heapMinimum) )
  {
    heapMinimum_high = HIDWORD(v7);
    heapMinimum = v7;
  }

  y_4a = __PAIR64__(heapMinimum_high, heapMinimum);
  internal_runtime_atomic_Store64();
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  v17 = 4.0 * (0.75 * c->consMark);
  v16 = runtime_uint64tofloat64(c->lastHeapScan + __PAIR64__(heapMinimum_high, y_4a) + y_4a);
  runtime_float64touint64(v16 * v17);
  internal_runtime_atomic_Store64();
}
