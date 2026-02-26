// runtime.initMetrics.func56
void __gostk runtime_initMetrics_func56(runtime_statAggregate *_p0, runtime_metricValue *out)
{
  int v2; // r10
  int v3; // r1
  int64 v4; // [sp+4h] [bp-18h]

  v3 = *(_DWORD *)(v2 + 8);
  out->kind = 2;
  v4 = runtime_totalMutexWaitTimeNanos();
  *(float64 *)&out->scalar = runtime_int64tofloat64(v4) / 1000000000.0;
}
