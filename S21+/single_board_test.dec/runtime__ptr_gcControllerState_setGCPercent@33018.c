// runtime.(*gcControllerState).setGCPercent
int32 __gostk runtime__ptr_gcControllerState_setGCPercent(runtime_gcControllerState *c, int32 in)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  int32 v5; // r0
  __int64 v6; // kr08_8
  __int64 v7; // r2
  unsigned int v8; // kr04_4
  __int64 v9; // r2
  int32 v10; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  value_low = SLOBYTE(c->gcPercent.value);
  internal_runtime_atomic_Loadint32();
  v5 = in;
  if ( in < 0 )
  {
    v5 = -1;
  }

  v6 = (__int64)v5 << 22;
  LODWORD(v7) = (v5 << 22) / 100u;
  v8 = (v5 << 22) % 100u + 96 * (HIDWORD(v6) % 100);
  HIDWORD(v7) = HIDWORD(v6) / 100 + 1;
  v9 = 42949672LL * (HIDWORD(v6) % 100) + v7;
  LODWORD(c->heapMinimum) = v9 + v8 / 100;
  HIDWORD(c->heapMinimum) = __CFADD__((_DWORD)v9, v8 / 100) + HIDWORD(v9);
  internal_runtime_atomic_Storeint32();
  return v10;
}
