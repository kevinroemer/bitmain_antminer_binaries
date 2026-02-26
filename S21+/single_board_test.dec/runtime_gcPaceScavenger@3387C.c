// runtime.gcPaceScavenger
void __gostk runtime_gcPaceScavenger(int64 memoryLimit, uint64 heapGoal, uint64 lastHeapGoal)
{
  int v3; // r10
  int v4; // r1
  float64 v5; // [sp+Ch] [bp-40h]
  float64 v6; // [sp+Ch] [bp-40h]
  float64 goalRatio; // [sp+1Ch] [bp-30h]
  double v8; // [sp+44h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = runtime_int64tofloat64(memoryLimit);
  runtime_float64touint64(0.95 * v5);
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Store64();
  if ( HIDWORD(lastHeapGoal) != 0 || (_DWORD)lastHeapGoal != 0 )
  {
    v8 = runtime_uint64tofloat64(heapGoal);
    goalRatio = v8 / runtime_uint64tofloat64(lastHeapGoal);
    v6 = runtime_uint64tofloat64(runtime_memstats.lastHeapInUse);
    runtime_float64touint64(v6 * goalRatio);
    runtime_heapRetained();
  }

  internal_runtime_atomic_Store64();
}
